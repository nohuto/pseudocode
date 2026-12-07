/*
 * XREFs of PspReturnQuota
 * Callers:
 *     ObInsertObjectEx
 *     ObpFreeObject
 *     ObpIncrementHandleCountEx
 *     ObSetSecurityDescriptorInfo
 *     PsChargeSharedPoolQuota
 *     PsReturnProcessPageFileQuota
 *     PsReturnProcessQuota
 *     PsReturnSharedPoolQuota
 *     SeDefaultObjectMethod
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     PspUnlockQuotaExpansion
 */

signed __int64 __fastcall PspReturnQuota(__int64 *a1, ULONG_PTR a2, int a3, ULONG_PTR a4)
{
  __int64 v4; // r12
  __int64 v6; // r15
  __int64 *v8; // r13
  ULONG_PTR v9; // r14
  volatile signed __int64 *v10; // rdi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r8
  ULONG_PTR BugCheckParameter4; // rcx
  unsigned __int64 v16; // r9
  signed __int64 v17; // r8
  bool v18; // zf
  signed __int64 result; // rax
  KSPIN_LOCK *v20; // rcx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v22; // rax
  AutoBoost *v23; // rdx
  unsigned __int64 *v24; // [rsp+30h] [rbp-68h]
  AutoBoost *v25; // [rsp+38h] [rbp-60h]
  __int64 v26; // [rsp+40h] [rbp-58h]
  int *v27; // [rsp+50h] [rbp-48h]
  char v28; // [rsp+A0h] [rbp+8h]
  KIRQL v29; // [rsp+B0h] [rbp+18h]

  v4 = a3;
  v6 = (__int64)a3 << 7;
  v8 = a1;
  v9 = a3;
  v28 = PspResourceFlags[8 * a3];
  v10 = (__int64 *)((char *)a1 + v6);
  _m_prefetchw((char *)a1 + v6);
  v11 = *(__int64 *)((char *)a1 + v6);
  v12 = *(__int64 *)((char *)a1 + v6 + 64);
  if ( *(__int64 *)((char *)a1 + v6 + 80) )
  {
    if ( v12 > v11 )
    {
      v13 = 56LL * a3;
      v14 = qword_140F0B2E8[v13 / 8];
      if ( v12 - v11 > v14 )
      {
        if ( v14 > a4 )
        {
          v14 = a4;
        }
        if ( v12 == _InterlockedCompareExchange64(v10 + 8, v12 - v14, v12)
          && v14 + _InterlockedExchangeAdd64((__int64 *)((char *)a1 + (v6 | 0x48)), v14) > qword_140F0B2E8[v13 / 8] )
        {
          v26 = _InterlockedExchange64((__int64 *)((char *)a1 + (v6 | 0x48)), 0LL);
          if ( v26 )
          {
            v20 = (KSPIN_LOCK *)&qword_140F0B2F0[v13 / 8];
            v27 = &PspQuotaExpansionDescriptors[v13 / 4];
            v24 = (unsigned __int64 *)&qword_140F0B2F0[v13 / 8];
            if ( PspQuotaExpansionDescriptors[v13 / 4] )
            {
              v29 = KeAcquireSpinLockRaiseToDpc(v20);
            }
            else
            {
              CurrentThread = KeGetCurrentThread();
              v29 = 0;
              --CurrentThread->SpecialApcDisable;
              v22 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v20, 0LL);
              v23 = v22;
              v25 = v22;
              if ( _interlockedbittestandset64((volatile signed __int32 *)v24, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx(v24, v22, (struct _KTHREAD *)v24);
                v23 = v25;
              }
              if ( v23 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v23, v23);
                }
                else
                {
                  *((_BYTE *)v23 + 10) = 1;
                }
              }
            }
            guard_dispatch_icall_no_overrides((unsigned int)v4, v26);
            PspUnlockQuotaExpansion((__int64)v27, v29);
          }
        }
      }
    }
  }
  BugCheckParameter4 = a4;
  while ( 1 )
  {
    do
    {
      v16 = v11;
      if ( BugCheckParameter4 < v11 )
      {
        v16 = BugCheckParameter4;
      }
      v17 = 0LL;
      if ( BugCheckParameter4 < v11 )
      {
        v17 = v11 - BugCheckParameter4;
      }
      result = _InterlockedCompareExchange64(v10, v17, v11);
      v18 = v11 == result;
      v11 = result;
    }
    while ( !v18 );
    BugCheckParameter4 -= v16;
    if ( !BugCheckParameter4 )
    {
      break;
    }
    if ( v8 == &PspSystemQuotaBlock )
    {
      KeBugCheckEx(0x21u, a2, v9, a4, BugCheckParameter4);
    }
    v8 = &PspSystemQuotaBlock;
    v10 = (__int64 *)((char *)&PspSystemQuotaBlock + v6);
    _m_prefetchw((char *)&PspSystemQuotaBlock + v6);
    v11 = *(__int64 *)((char *)&PspSystemQuotaBlock + v6);
  }
  if ( a2 )
  {
    if ( (v28 & 4) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a2 + 8 * v4 + 512), -(__int64)a4);
    }
  }
  return result;
}
