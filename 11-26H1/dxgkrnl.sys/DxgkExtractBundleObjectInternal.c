/*
 * XREFs of DxgkExtractBundleObjectInternal
 * Callers:
 *     ?ExtractBundleObject@DXG_HOST_REMOTEOBJECTCHANNEL@@QEAAJIKPEAPEAXPEAU_EPROCESS@@@Z
 *     DxgkExtractBundleObject
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_1925082424__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkExtractBundleObjectInternal(__int64 a1, KPROCESSOR_MODE a2, _KPROCESS *a3, _OWORD *a4)
{
  char v6; // r12
  int v7; // esi
  char v8; // r15
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  __int128 *v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  char v19; // r12
  unsigned int *v20; // r13
  __int64 v21; // rcx
  unsigned int v22; // eax
  _KPROCESS *CurrentProcess; // rax
  unsigned int v24; // ecx
  __int64 v25; // rsi
  ACCESS_MASK v26; // r9d
  int v27; // eax
  __int64 ObjectType; // rax
  void *v29; // rcx
  NTSTATUS inserted; // eax
  _OWORD *v31; // rsi
  unsigned int v32; // r15d
  HANDLE v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  char v36; // [rsp+51h] [rbp-1D7h]
  int v37; // [rsp+58h] [rbp-1D0h] BYREF
  __int64 v38; // [rsp+60h] [rbp-1C8h]
  char v39; // [rsp+68h] [rbp-1C0h]
  ACCESS_MASK AccessMask; // [rsp+70h] [rbp-1B8h] BYREF
  unsigned int v41; // [rsp+74h] [rbp-1B4h]
  PRKPROCESS PROCESS; // [rsp+78h] [rbp-1B0h]
  HANDLE Handle[2]; // [rsp+80h] [rbp-1A8h] BYREF
  void *Src[2]; // [rsp+90h] [rbp-198h]
  __int128 v45; // [rsp+A0h] [rbp-188h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-178h]
  PVOID Object; // [rsp+B8h] [rbp-170h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+C0h] [rbp-168h] BYREF
  _OWORD *v49; // [rsp+C8h] [rbp-160h]
  unsigned int *v50; // [rsp+D0h] [rbp-158h]
  PULONG_PTR PushLock; // [rsp+D8h] [rbp-150h]
  HANDLE *v52; // [rsp+E0h] [rbp-148h]
  PVOID v53; // [rsp+E8h] [rbp-140h]
  _KPROCESS *v54; // [rsp+F0h] [rbp-138h]
  char *v55; // [rsp+F8h] [rbp-130h]
  _KAPC_STATE ApcState; // [rsp+100h] [rbp-128h] BYREF
  _DWORD Destination[16]; // [rsp+130h] [rbp-F8h] BYREF
  HANDLE Source[16]; // [rsp+170h] [rbp-B8h] BYREF

  v49 = a4;
  PROCESS = a3;
  v6 = a1;
  v36 = a1;
  v54 = a3;
  v37 = -1;
  v38 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v39 = 1;
    v37 = 2158;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 2158);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v37, 2158);
  *(_OWORD *)Handle = 0LL;
  *(_OWORD *)Src = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  if ( v6 == 1 )
  {
    RtlCopyFromUser(Handle, a4, 0x38uLL);
  }
  else
  {
    *(_OWORD *)Handle = *a4;
    *(_OWORD *)Src = a4[1];
    v45 = a4[2];
    v46 = *((_QWORD *)a4 + 6);
  }
  if ( LODWORD(Handle[1]) > 0x10 )
  {
    v7 = -1073741811;
    WdLogSingleEntry2(2LL, LODWORD(Handle[1]), -1073741811LL);
    WdLogGlobalForLineNumber = 2655;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Input handle count (0x%I64x) is out of range. Returning 0x%I64x",
      LODWORD(Handle[1]),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_27;
  }
  v8 = 0;
  if ( !LODWORD(Handle[1]) )
  {
    if ( Src[0] || Src[1] )
    {
      v7 = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)Src[0], (__int64)Src[1], -1073741811LL);
      WdLogGlobalForLineNumber = 2669;
      goto LABEL_27;
    }
    v8 = 1;
  }
  memset(Destination, 0, sizeof(Destination));
  if ( !v8 && Src[0] )
  {
    if ( v6 == 1 )
    {
      RtlCopyFromUser(Destination, Src[0], 4LL * LODWORD(Handle[1]));
    }
    else
    {
      memmove(Destination, Src[0], 4LL * LODWORD(Handle[1]));
    }
  }
  memset(Source, 0, sizeof(Source));
  HandleInformation = 0LL;
  Object = 0LL;
  v9 = ObReferenceObjectByHandle(Handle[0], 0x20000u, g_pDxgkSharedBundleObjectType, a2, &Object, &HandleInformation);
  v7 = v9;
  if ( v9 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, (__int64)Handle[0], -1073741788LL);
    WdLogGlobalForLineNumber = 2721;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v37);
    }
    return 3221225508LL;
  }
  if ( v9 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)Handle[0], v9);
    WdLogGlobalForLineNumber = 2728;
LABEL_27:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v37);
      }
    }
    return (unsigned int)v7;
  }
  v15 = (__int128 *)Object;
  v53 = Object;
  if ( !*((_BYTE *)Object + 243) )
  {
    WdLogSingleEntry1(3LL, (__int64)Handle[0]);
    WdLogGlobalForLineNumber = 2735;
    ObfDereferenceObject(v15);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v37);
    }
    return (unsigned int)-1073741811;
  }
  PushLock = (PULONG_PTR)((char *)Object + 232);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)Object + 29, 0);
  memset(&ApcState, 0, sizeof(ApcState));
  v19 = 0;
  v20 = (unsigned int *)v15 + 6;
  v55 = (char *)v15 + 24;
  v50 = (unsigned int *)v15 + 6;
  v21 = *((unsigned int *)v15 + 6);
  if ( v8 )
  {
    v22 = *((_DWORD *)v15 + 6);
    LODWORD(Handle[1]) = v22;
  }
  else
  {
    v22 = (unsigned int)Handle[1];
    if ( LODWORD(Handle[1]) != (_DWORD)v21 )
    {
      v7 = -1073741811;
      WdLogSingleEntry4(3LL, LODWORD(Handle[1]), *((unsigned int *)v15 + 6), (__int64)Handle[0], -1073741811LL);
      WdLogGlobalForLineNumber = 2763;
      goto LABEL_77;
    }
  }
  if ( !v8 )
  {
    if ( *((_BYTE *)v15 + 241) && !*((_BYTE *)v15 + 240) )
    {
      v7 = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)Handle[0], -1073741811LL);
      WdLogGlobalForLineNumber = 2776;
LABEL_77:
      if ( Source[0] )
      {
        if ( v19 )
        {
          KeStackAttachProcess(PROCESS, &ApcState);
        }
        v32 = 0;
        if ( *v20 )
        {
          do
          {
            v33 = Source[v32];
            if ( !v33 )
            {
              break;
            }
            ObCloseHandle(v33, 1);
            Source[v32++] = 0LL;
          }
          while ( v32 < *v50 );
        }
        if ( v19 )
        {
          KeUnstackDetachProcess(&ApcState);
        }
      }
      ExReleasePushLockExclusiveEx(PushLock, 0);
      ObfDereferenceObject(v15);
      goto LABEL_27;
    }
    if ( !Src[0] )
    {
      memmove(Destination, v15 + 10, 4LL * *v20);
    }
    if ( PROCESS )
    {
      CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v21, v18);
      if ( PROCESS != CurrentProcess )
      {
        KeStackAttachProcess(PROCESS, &ApcState);
        v19 = 1;
      }
    }
    if ( (unsigned int)Feature_1925082424__private_IsEnabledDeviceUsageNoInline() && !*((_BYTE *)v15 + 242) )
    {
      *((_BYTE *)v15 + 241) = 1;
    }
    v24 = 0;
    v41 = 0;
    if ( *v20 )
    {
      while ( 1 )
      {
        v25 = v24;
        v26 = Destination[v24];
        AccessMask = v26;
        v27 = *((_DWORD *)v15 + 5);
        if ( _bittest(&v27, v24) )
        {
          if ( (v26 & 0xF0000000) != 0 )
          {
            ObjectType = ObGetObjectType(*((_QWORD *)v15 + v24 + 4));
            RtlMapGenericMask(&AccessMask, (PGENERIC_MAPPING)(ObjectType + 76));
            v26 = AccessMask;
          }
          v26 &= HandleInformation.GrantedAccess;
          AccessMask = v26;
        }
        v52 = &Source[v25];
        v29 = (void *)*((_QWORD *)v15 + v25 + 4);
        if ( *((_BYTE *)v15 + 242) )
        {
          inserted = ObOpenObjectByPointer(v29, 0, 0LL, v26, 0LL, 0, &Source[v25]);
        }
        else
        {
          ObfReferenceObject(v29);
          inserted = ObInsertObject(*((PVOID *)v15 + v25 + 4), 0LL, AccessMask, 0, 0LL, &Source[v25]);
        }
        v7 = inserted;
        if ( inserted < 0 )
        {
          break;
        }
        if ( ObIsKernelHandle(*v52) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2882;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"false == ObIsKernelHandle(hNtHandles[i])",
            2882LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v24 = v41 + 1;
        v41 = v24;
        if ( v24 >= *v20 )
        {
          goto LABEL_67;
        }
      }
      WdLogSingleEntry3(3LL, *((_QWORD *)v15 + v41 + 4), *((unsigned __int8 *)v15 + 242), inserted);
      WdLogGlobalForLineNumber = 2876;
    }
LABEL_67:
    if ( v19 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( v7 < 0 )
    {
      WdLogSingleEntry1(3LL, v7);
      WdLogGlobalForLineNumber = 2894;
      goto LABEL_77;
    }
    *(_WORD *)((char *)v15 + 241) = 257;
    v22 = (unsigned int)Handle[1];
  }
  v45 = *v15;
  v46 = *((_QWORD *)v15 + 2);
  if ( v36 == 1 )
  {
    if ( v8 )
    {
      v31 = v49;
      RtlWriteULongToUser((_DWORD *)v49 + 2, v22);
    }
    else
    {
      RtlCopyToUser(Src[1], Source, 8LL * v22);
      v31 = v49;
    }
    RtlCopyToUser(v31 + 2, &v45, 0x18uLL);
  }
  else if ( !v8 )
  {
    memmove(Src[1], Source, 8LL * v22);
  }
  ExReleasePushLockExclusiveEx(PushLock, 0);
  ObfDereferenceObject(v15);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
  if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v37);
  }
  return 0LL;
}
