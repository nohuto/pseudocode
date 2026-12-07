/*
 * XREFs of EtwpUpdateSelectedGroupMasks
 * Callers:
 *     EtwpEnableMetaProviderGuid
 *     EtwpUpdateGroupMasks
 *     EtwpUpdateLoggerGroupMasks
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpCCSwapStart
 *     EtwpCCSwapStop
 *     EtwpEventWriteTemplateAdmin
 *     EtwpEventWriteTemplateInvalidGroupMask
 *     EtwpKernelTraceRundown
 *     EtwpLogAlwaysPresentRundown
 *     EtwpLogGroupMask
 *     EtwpUpdateGlobalGroupMasks
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall EtwpUpdateSelectedGroupMasks(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v3; // r12d
  __int64 v4; // r13
  _DWORD *v6; // r15
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // r9
  __int64 j; // r8
  int v15; // ecx
  int v16; // edx
  int v17; // eax
  int v18; // esi
  __int64 v19; // rax
  __int128 v20; // xmm1
  int updated; // r15d
  __int64 i; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r9
  _DWORD *v31; // r8
  int v32; // eax
  int v33; // eax
  unsigned __int8 v34; // [rsp+40h] [rbp-59h]
  __int128 v36; // [rsp+50h] [rbp-49h] BYREF
  __int128 v37; // [rsp+60h] [rbp-39h]
  _OWORD v38[2]; // [rsp+70h] [rbp-29h] BYREF
  _OWORD v39[2]; // [rsp+90h] [rbp-9h] BYREF

  v3 = *(_DWORD *)a1;
  v4 = *(_QWORD *)(a1 + 1360);
  v6 = a2;
  memset(v38, 0, sizeof(v38));
  memset(v39, 0, sizeof(v39));
  v36 = 0LL;
  v37 = 0LL;
  if ( a3 )
  {
    v26 = a3[1];
    if ( (v26 & 1) != 0 || (v26 & 0x10) != 0 )
    {
      *a3 |= 0x200u;
      *a2 |= 0x200u;
    }
  }
  if ( *(_QWORD *)(a1 + 1360) != EtwpHostSiloState )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      if ( (~EtwpSiloAllowedGroupMask[i] & a3[i]) != 0 )
      {
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_INVALID_GROUP_MASK) )
        {
          EtwpEventWriteTemplateInvalidGroupMask(v25, v24, (unsigned __int16 *)(a1 + 136), (__int64)a3);
        }
        return 3221225569LL;
      }
    }
  }
  if ( !a3
    || (a3[1] & 0x402) == 0
    || *(int *)(a1 + 816) < 0
    || SeSinglePrivilegeCheck(SeSystemProfilePrivilege, KeGetCurrentThread()->PreviousMode) )
  {
    v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 688), 0LL);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 688), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 688), v8, (struct _KTHREAD *)(a1 + 688));
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v9);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    v11 = *(unsigned __int8 *)(a1 + 818);
    v34 = *(_BYTE *)(a1 + 818);
    if ( !v6 )
    {
      goto LABEL_10;
    }
    v27 = v6[1];
    if ( (v27 & 4) == 0 && (v27 & 0x100) == 0 )
    {
      goto LABEL_10;
    }
    v28 = *(_QWORD *)(a1 + 1360);
    v29 = 32 * v11;
    v30 = 32 * v11 + v28 + 4556;
    if ( v30 && (v31 = (_DWORD *)(v29 + v28 + 4560), (*v31 & 4) != 0) && (*v31 & 0x100) != 0 )
    {
      if ( !a3 || (v33 = a3[1], (v33 & 4) == 0) || (v33 & 0x100) == 0 )
      {
        EtwpCCSwapStop(*(_DWORD *)(a1 + 200), 1);
        goto LABEL_10;
      }
    }
    else
    {
      v31 = (_DWORD *)(v29 + v28 + 4560);
      if ( !a3 )
      {
        goto LABEL_10;
      }
    }
    v32 = a3[1];
    if ( (v32 & 4) != 0 && (v32 & 0x100) != 0 && (!v30 || (*v31 & 4) == 0 || (*v31 & 0x100) == 0) )
    {
      updated = EtwpCCSwapStart(*(_DWORD *)(a1 + 200));
      if ( updated < 0 )
      {
LABEL_15:
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 688), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 688));
        }
        KeAbPostRelease(a1 + 688);
        return (unsigned int)updated;
      }
      v6 = a2;
    }
LABEL_10:
    v12 = 32 * v11;
    v13 = v12 + *(_QWORD *)(a1 + 1360);
    for ( j = 0LL; j != 8; ++j )
    {
      v15 = a3[j];
      v16 = v6[j] & ~v15 & *(_DWORD *)(v13 + 4 * j + 4556);
      *((_DWORD *)v38 + j) = v16;
      v17 = v15 & ~*(_DWORD *)(v13 + 4 * j + 4556);
      *((_DWORD *)v39 + j) = v17;
      *((_DWORD *)&v36 + j) = ~v16 & (*(_DWORD *)(v13 + 4 * j + 4556) | v17);
    }
    EtwpLogGroupMask(v4, v3, (__int128 *)(v13 + 4556), 32);
    v18 = *(_DWORD *)(a1 + 12) & 0x400;
    if ( EtwpBootPhase && !v18 )
    {
      EtwpKernelTraceRundown((__int64)v38, v4, v3, 0, 0LL, 0);
    }
    v19 = *(_QWORD *)(a1 + 1360);
    v20 = v37;
    *(_OWORD *)(v12 + v19 + 4556) = v36;
    *(_OWORD *)(v12 + v19 + 4572) = v20;
    updated = EtwpUpdateGlobalGroupMasks(v4, v3, v34);
    if ( updated >= 0 )
    {
      EtwpLogGroupMask(v4, v3, &v36, 5);
      if ( EtwpBootPhase )
      {
        if ( !v18 || (*(_DWORD *)(a1 + 816) & 2) != 0 )
        {
          EtwpKernelTraceRundown((__int64)v39, v4, v3, 1u, 0LL, 0);
        }
      }
    }
    EtwpLogAlwaysPresentRundown(v4, v3);
    goto LABEL_15;
  }
  if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LACKS_PROFILING_PRIVILEGE) )
  {
    EtwpEventWriteTemplateAdmin(
      *(unsigned int *)(a1 + 12),
      &ETW_EVENT_LACKS_PROFILING_PRIVILEGE,
      a1 + 152,
      (unsigned __int16 *)(a1 + 136),
      (unsigned __int16 *)(a1 + 152),
      97,
      *(_DWORD *)(a1 + 12));
  }
  return 3221225569LL;
}
