/*
 * XREFs of RtlpFlsFree
 * Callers:
 *     PsTlsFree
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ?SlotFree@?$RTL_BINARY_ARRAY@URTLP_FLS_CALLBACK_ENTRY@@$03$03@@SAXPEAU1@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall RtlpFlsFree(__int64 a1, int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v4; // ecx
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // r15
  unsigned __int64 *v8; // rdi
  __int64 v9; // r12
  __int64 v10; // rsi
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rbx
  __int64 **v14; // r13
  __int64 *v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 *v18; // r9
  __int64 v19; // r10
  __int64 v20; // rcx
  __int64 **v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rcx
  struct _KLOCK_ENTRIES *v24; // r9
  AutoBoost *v25; // rax
  void *v26; // rdx
  signed __int8 v27; // cf
  AutoBoost *v28; // rbx
  unsigned int v30; // [rsp+20h] [rbp-1E8h]
  __int64 v31; // [rsp+28h] [rbp-1E0h]
  _QWORD v32[48]; // [rsp+30h] [rbp-1D8h]

  if ( (unsigned int)(a2 - 1) > 0xEE )
  {
    return 3221225485LL;
  }
  _BitScanReverse((unsigned int *)&v4, a2 + 16);
  v30 = a2 + 16;
  v5 = *(&PspTlsContext + (unsigned int)(v4 - 4) + 1);
  if ( !v5 )
  {
    return 3221225485LL;
  }
  v6 = (a2 + 16) ^ (unsigned int)(1 << v4);
  v7 = 5 * v6;
  v8 = (unsigned __int64 *)(v5 + 8 + 40 * v6);
  if ( !v8 )
  {
    return 3221225485LL;
  }
  v9 = *(_QWORD *)(v5 + 40 * v6 + 16);
  if ( !v9 )
  {
    return 3221225485LL;
  }
  v10 = *(_QWORD *)(v5 + 40 * v6 + 24);
  v31 = v10;
  if ( v9 == -1 )
  {
    v9 = 0LL;
  }
  v11 = (AutoBoost *)KeAbPreAcquire((__int64)v8, 0LL, 0LL, a4);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v8, v11, (struct _KTHREAD *)v8);
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v12);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  v14 = (__int64 **)(v5 + 32 + 8 * v7);
LABEL_14:
  v15 = *v14;
  v16 = 0LL;
  if ( *v14 != (__int64 *)v14 )
  {
    while ( 1 )
    {
      if ( (unsigned int)v16 >= 0x10 )
      {
LABEL_25:
        if ( (_DWORD)v16 )
        {
          v22 = 0LL;
          do
          {
            v23 = v32[3 * v22 + 1];
            if ( v23 )
            {
              guard_dispatch_icall_no_overrides(v23, v32[3 * v22 + 2]);
            }
            else
            {
              guard_dispatch_icall_no_overrides(v32[3 * v22 + 2]);
            }
            v22 = (unsigned int)(v22 + 1);
          }
          while ( (unsigned int)v22 < (unsigned int)v16 );
          v10 = v31;
          goto LABEL_14;
        }
        break;
      }
      v17 = *v15;
      v18 = v15 - 1;
      if ( v9 )
      {
        if ( v15 != (__int64 *)8 )
        {
          v19 = *v18;
          if ( *v18 )
          {
            v20 = 3 * v16;
            v16 = (unsigned int)(v16 + 1);
            v32[v20] = v9;
            v32[v20 + 1] = v10;
            v32[v20 + 2] = v19;
LABEL_21:
            *v18 = 0LL;
            if ( *(__int64 **)(v17 + 8) != v15 || (v21 = (__int64 **)v15[1], *v21 != v15) )
            {
              __fastfail(3u);
            }
            *v21 = (__int64 *)v17;
            *(_QWORD *)(v17 + 8) = v21;
            v15[1] = (__int64)v15;
            *v15 = (__int64)v15;
          }
        }
      }
      else if ( v15 != (__int64 *)8 )
      {
        goto LABEL_21;
      }
      v15 = (__int64 *)v17;
      if ( (__int64 **)v17 == v14 )
      {
        goto LABEL_25;
      }
    }
  }
  *(_QWORD *)(v5 + 8 * v7 + 16) = -2LL;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  v25 = (AutoBoost *)KeAbPreAcquire((__int64)&PspTlsContext, 0LL, 0LL, v24);
  v27 = _interlockedbittestandset64((volatile signed __int32 *)&PspTlsContext, 0LL);
  v28 = v25;
  if ( v27 )
  {
    ExfAcquirePushLockExclusiveEx(&PspTlsContext, v25, (struct _KTHREAD *)&PspTlsContext);
  }
  if ( v28 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v28, v26);
    }
    else
    {
      *((_BYTE *)v28 + 10) = 1;
    }
  }
  *(_QWORD *)(v5 + 8 * v7 + 16) = 0LL;
  RTL_BINARY_ARRAY<RTLP_FLS_CALLBACK_ENTRY,4,4>::SlotFree((__int64)(&PspTlsContext + 1), v30);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PspTlsContext, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PspTlsContext);
  }
  KeAbPostRelease((ULONG_PTR)&PspTlsContext);
  return 0LL;
}
