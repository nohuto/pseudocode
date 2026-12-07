/*
 * XREFs of PspAssignProcessQuotaBlock
 * Callers:
 *     PspAllocateProcess
 *     PspSetQuotaLimits
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     Feature_1854827832__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     PspDereferenceQuota
 *     PspGetQuotaSid
 *     PspInitializeQuotaBlock
 *     PspLockQuotaListShared
 *     PspLookupProcessQuotaBlock
 *     PspReadUserQuotaLimits
 *     PspSafeReferenceQuotaBlock
 *     PspUnlockQuotaListShared
 *     RtlCopySid
 *     SeQueryUserSidToken
 */

__int64 __fastcall PspAssignProcessQuotaBlock(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  _BYTE *v6; // rsi
  ULONG v7; // r14d
  int v8; // r8d
  unsigned __int8 v9; // r15
  __int64 v10; // rbx
  int v11; // edi
  __int64 v12; // r8
  struct _KLOCK_ENTRIES *v13; // r9
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 *v15; // r15
  int *v16; // r12
  _DWORD *Pool2; // rax
  void *QuotaSid; // rax
  __int64 v19; // rdi
  ULONG v21; // [rsp+24h] [rbp-65h] BYREF
  int v22; // [rsp+28h] [rbp-61h] BYREF
  __int64 v23; // [rsp+30h] [rbp-59h]
  _BYTE SourceSid[80]; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v25[4]; // [rsp+90h] [rbp+7h] BYREF

  v23 = a1;
  v22 = 0;
  v5 = a1;
  v21 = 0;
  memset_0(SourceSid, 0, 0x44uLL);
  SeQueryUserSidToken(a3, SourceSid, 0x44u, &v21);
  if ( v5 && (*(_DWORD *)(v5 + 80) & 0x10) != 0 )
  {
    v6 = 0LL;
    v7 = 0;
    v8 = 1;
    v9 = 1;
  }
  else
  {
    v7 = v21;
    v6 = SourceSid;
    v9 = 0;
    v8 = 0;
  }
  v10 = PspLookupProcessQuotaBlock(v6, v7, v8, 0LL);
  if ( !v10 )
  {
    if ( v5 )
    {
      v16 = 0LL;
    }
    else
    {
      v11 = PspReadUserQuotaLimits(SourceSid, &v22, v25);
      if ( v11 < 0 )
      {
        return (unsigned int)v11;
      }
      if ( v22 )
      {
        CurrentThread = KeGetCurrentThread();
        v7 = 0;
        v15 = (unsigned __int64 *)PspQuotaBlockTable;
        PspLockQuotaListShared((__int64)CurrentThread, (volatile signed __int64 *)PspQuotaBlockTable, v12, v13);
        v10 = PspDefaultQuotaBlock;
        if ( PspDefaultQuotaBlock && (unsigned int)PspSafeReferenceQuotaBlock(PspDefaultQuotaBlock) )
        {
          PspUnlockQuotaListShared((__int64)CurrentThread, v15);
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 516));
          goto LABEL_25;
        }
        v6 = 0LL;
        v16 = PspDefaultResourceLimits;
        PspUnlockQuotaListShared((__int64)CurrentThread, v15);
        v9 = 1;
      }
      else
      {
        v16 = (int *)v25;
      }
      v5 = v23;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v7 + 576LL, 'bQsP');
    v10 = (__int64)Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v11 = PspInitializeQuotaBlock(v5, v16, Pool2);
    if ( v11 < 0 )
    {
LABEL_30:
      PspDereferenceQuota(v10);
      return (unsigned int)v11;
    }
    if ( v6 )
    {
      if ( (unsigned int)Feature_1854827832__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)(v10 + 536) |= 1u;
      }
      QuotaSid = (void *)PspGetQuotaSid(v10);
      RtlCopySid(v7, QuotaSid, SourceSid);
    }
    v19 = PspLookupProcessQuotaBlock(v6, v7, v9, v10);
    if ( v19 )
    {
      PspDereferenceQuota(v10);
      v10 = v19;
    }
  }
LABEL_25:
  if ( !*(_QWORD *)(a2 + 760) )
  {
    *(_QWORD *)(a2 + 760) = v10;
    return 0LL;
  }
  if ( (__int64 *)_InterlockedCompareExchange64(
                    (volatile signed __int64 *)(a2 + 760),
                    v10,
                    (signed __int64)&PspSystemQuotaBlock) == &PspSystemQuotaBlock )
  {
    return 0LL;
  }
  v11 = -1073741823;
  if ( v10 )
  {
    goto LABEL_30;
  }
  return (unsigned int)v11;
}
