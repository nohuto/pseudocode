/*
 * XREFs of EtwpUpdateTrace
 * Callers:
 *     EtwWmitraceWorker
 *     NtTraceControl
 * Callees:
 *     EtwEventEnabled
 *     EtwpAcquireLoggerContext
 *     EtwpCaptureString
 *     EtwpCheckForPoolTagFilterExtension
 *     EtwpCheckForStackTracingExtension
 *     EtwpCheckLoggerControlAccess
 *     EtwpCheckSystemTraceAccess
 *     EtwpEventWriteTemplateSession
 *     EtwpGetLoggerInfoFromContext
 *     EtwpGetSecurityDescriptorByGuid
 *     EtwpGetSystemMaximumBufferCount
 *     EtwpQueryUsedProcessorCount
 *     EtwpSendDbgId
 *     EtwpSynchronizeWithLogger
 *     EtwpUpdateLoggerGroupMasks
 *     EtwpUpdateLoggerSecurityDescriptor
 *     EtwpUpdatePerProcessTracing
 *     EtwpValidateFlagExtension
 *     EtwpValidateLoggerInfo
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeLeaveCriticalRegion
 *     KeReleaseMutex
 *     SeCreateClientSecurity
 *     SeDeleteClientSecurity
 */

__int64 __fastcall EtwpUpdateTrace(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int *v5; // rcx
  struct _KTHREAD *CurrentThread; // rax
  int updated; // edi
  unsigned int *v8; // rbx
  unsigned int v9; // r15d
  int v10; // r12d
  PVOID v11; // r15
  int v12; // eax
  __int64 v13; // rcx
  ACCESS_MASK v14; // ecx
  unsigned int v15; // r14d
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r13
  unsigned int v20; // eax
  unsigned int v21; // r9d
  unsigned int v22; // eax
  int UsedProcessorCount; // eax
  int v24; // edx
  __int128 v25; // xmm0
  struct _SECURITY_QUALITY_OF_SERVICE ClientSecurityQos; // [rsp+20h] [rbp-20h] BYREF
  PVOID v27[2]; // [rsp+30h] [rbp-10h] BYREF
  PVOID P; // [rsp+90h] [rbp+50h] BYREF

  P = 0LL;
  *(_WORD *)(&ClientSecurityQos.EffectiveOnly + 1) = 0;
  *(_OWORD *)v27 = 0LL;
  result = EtwpValidateLoggerInfo((_DWORD *)a2);
  if ( (int)result >= 0 )
  {
    result = EtwpValidateFlagExtension(v5);
    if ( (int)result >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      updated = EtwpAcquireLoggerContext(a1, a2, (unsigned int **)&P);
      if ( updated < 0 )
      {
LABEL_19:
        KeLeaveCriticalRegion();
        return (unsigned int)updated;
      }
      v8 = (unsigned int *)P;
      v9 = *((_DWORD *)P + 3);
      if ( (v9 & 0x40) != 0 )
      {
        goto LABEL_6;
      }
      v10 = *(_DWORD *)(a2 + 64);
      if ( (v10 & 3) == 3 || (v10 & 0xC000) == 49152 || (v9 & 2) == 0 && (v10 & 2) != 0 )
      {
        goto LABEL_6;
      }
      if ( (v10 & 2) != 0 && (v10 & 4) != 0 )
      {
        goto LABEL_6;
      }
      if ( (v10 & 0x100) != 0 || (v14 = 128, (v9 & 0x100) != 0) )
      {
        v14 = 160;
      }
      if ( *(_QWORD *)(a2 + 136) && *(_WORD *)(a2 + 128) )
      {
        v14 |= 0x40u;
      }
      updated = EtwpCheckLoggerControlAccess(v14, (__int64)P);
      if ( updated < 0 )
      {
        goto LABEL_16;
      }
      v15 = v9;
      if ( *(_QWORD *)(a2 + 136) && *(_WORD *)(a2 + 128) )
      {
        if ( (v9 & 8) != 0 || (v10 & 8) != 0 || (v9 & 0x400) != 0 )
        {
          goto LABEL_6;
        }
        updated = EtwpCaptureString((unsigned __int16 *)(a2 + 128), (UNICODE_STRING *)v27);
        if ( updated < 0 )
        {
          goto LABEL_16;
        }
        if ( *((_QWORD *)v8 + 90) )
        {
          SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(v8 + 176));
          *((_QWORD *)v8 + 90) = 0LL;
        }
        ClientSecurityQos.Length = 12;
        ClientSecurityQos.ImpersonationLevel = SecurityImpersonation;
        *(_WORD *)&ClientSecurityQos.ContextTrackingMode = 257;
        updated = SeCreateClientSecurity(
                    KeGetCurrentThread(),
                    &ClientSecurityQos,
                    0,
                    (PSECURITY_CLIENT_CONTEXT)(v8 + 176));
        if ( updated < 0 )
        {
          goto LABEL_16;
        }
        v25 = *(_OWORD *)v27;
        v27[1] = 0LL;
        *(_OWORD *)(v8 + 46) = v25;
        EtwpSynchronizeWithLogger((__int64)v8, 4u);
        updated = EtwpSynchronizeWithLogger((__int64)v8, 2u);
        if ( updated < 0 || !v8[80] )
        {
          goto LABEL_18;
        }
      }
      else if ( (v9 & 0x400) != 0 )
      {
        goto LABEL_30;
      }
      if ( (v10 & 0x100) != 0 )
      {
        v15 = v9 | 0x100;
        if ( !v8[52] )
        {
          v8[52] = (v9 & 0x10) != 0 ? 1000 : 1;
        }
LABEL_30:
        v16 = *(_QWORD *)(v8 + 69);
        v17 = *(_QWORD *)&HeapGuid.Data1 - v16;
        if ( *(_QWORD *)&HeapGuid.Data1 == v16 )
        {
          v17 = *(_QWORD *)HeapGuid.Data4 - *(_QWORD *)(v8 + 71);
        }
        if ( v17 )
        {
          v18 = *(_QWORD *)&CritSecGuid.Data1 - v16;
          if ( *(_QWORD *)&CritSecGuid.Data1 == v16 )
          {
            v18 = *(_QWORD *)CritSecGuid.Data4 - *(_QWORD *)(v8 + 71);
          }
          v19 = a1;
          if ( v18 )
          {
            goto LABEL_36;
          }
          v21 = 1;
        }
        else
        {
          v19 = a1;
          v21 = 0;
        }
        EtwpUpdatePerProcessTracing(a2, v19, *v8, v21);
LABEL_36:
        updated = EtwpCheckForStackTracingExtension(a2, (RTL_BITMAP *)v8);
        if ( updated < 0 )
        {
          goto LABEL_16;
        }
        if ( (v8[3] & 0x2000000) != 0 )
        {
          updated = EtwpCheckSystemTraceAccess((__int64)v8, 0x80u);
          if ( updated < 0 )
          {
            goto LABEL_16;
          }
          if ( v19 == EtwpHostSiloState )
          {
            updated = EtwpCheckForPoolTagFilterExtension((__int64)v8, a2, 0);
            if ( updated < 0 )
            {
              goto LABEL_16;
            }
          }
          updated = EtwpUpdateLoggerGroupMasks((__int64)v8, a2);
          if ( updated < 0 )
          {
            goto LABEL_16;
          }
        }
        if ( *(_DWORD *)(a2 + 56) )
        {
          v20 = v8[1] ? EtwpGetSystemMaximumBufferCount(v8) : 0;
          if ( *(_DWORD *)(a2 + 56) > v20 )
          {
            *(_DWORD *)(a2 + 56) = v20;
          }
          else
          {
            v20 = *(_DWORD *)(a2 + 56);
          }
          if ( v20 > v8[59] )
          {
            v8[59] = v20;
          }
        }
        if ( (v15 & 0x400) == 0 )
        {
          v22 = *(_DWORD *)(a2 + 68);
          if ( v22 )
          {
            if ( v22 != v8[52] )
            {
              v8[52] = v22;
              EtwpSynchronizeWithLogger((__int64)v8, 4u);
            }
          }
        }
        if ( (v10 & 0x80000) == 0 )
        {
          if ( (v15 & 0x80000) != 0 )
          {
            v15 &= ~0x80000u;
          }
          goto LABEL_53;
        }
        if ( v8[75] != 1 )
        {
          _InterlockedOr((volatile signed __int32 *)v8 + 206, 0x800u);
          v15 |= 0x80000u;
          if ( !(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent )
          {
            EtwpSendDbgId((__int64)v8);
          }
LABEL_53:
          if ( (v10 & 0x80u) != 0 )
          {
            P = 0LL;
            EtwpGetSecurityDescriptorByGuid(v8 + 69, &P);
            v11 = P;
            updated = EtwpUpdateLoggerSecurityDescriptor((__int64)v8, P);
            if ( v11 && v11 != (PVOID)WmipDefaultAccessSd && v11 != EtwpDefaultTraceSecurityDescriptor )
            {
              ExFreePoolWithTag(v11, 0);
            }
            if ( updated < 0 )
            {
              goto LABEL_16;
            }
          }
          v8[3] = v15;
          if ( *(_DWORD *)(a2 + 76) )
          {
            if ( !v8[52] && (v15 & 0x400) == 0 )
            {
              UsedProcessorCount = EtwpQueryUsedProcessorCount((__int64)v8);
              v12 = v24 + ~UsedProcessorCount;
              if ( *(_DWORD *)(a2 + 76) <= v12 )
              {
                v12 = *(_DWORD *)(a2 + 76);
              }
              else
              {
                *(_DWORD *)(a2 + 76) = v12;
              }
              if ( v12 >= 0 )
              {
                goto LABEL_14;
              }
            }
            *(_DWORD *)(a2 + 76) = 0;
          }
          v12 = 0;
LABEL_14:
          v8[53] = v12;
          updated = EtwpGetLoggerInfoFromContext(a2, (__int64)v8);
          if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_UPDATE_TRACE) )
          {
            EtwpEventWriteTemplateSession(v13, &ETW_EVENT_UPDATE_TRACE, (__int64)v8);
          }
          goto LABEL_16;
        }
        updated = -1073741637;
LABEL_16:
        if ( v27[1] )
        {
          ExFreePool(v27[1]);
        }
LABEL_18:
        KeReleaseMutex((PRKMUTEX)(v8 + 158), 0);
        ExReleaseRundownProtectionCacheAwareEx(
          *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v8 + 170) + 704LL) + 8LL * *v8),
          1u);
        goto LABEL_19;
      }
      if ( (v9 & 0x100) == 0 )
      {
        goto LABEL_30;
      }
      if ( *((_QWORD *)v8 + 100) )
      {
        v15 = v9 & 0xFFFFFEFF;
        EtwpSynchronizeWithLogger((__int64)v8, 8u);
        goto LABEL_30;
      }
LABEL_6:
      updated = -1073741811;
      goto LABEL_16;
    }
  }
  return result;
}
