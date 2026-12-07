/*
 * XREFs of PspRemoveQuotaBlock
 * Callers:
 *     PspDereferenceQuotaBlock
 *     PsReturnSharedPoolQuota
 * Callees:
 *     Feature_1854827832__private_IsEnabledDeviceUsageNoInline
 *     PspGetQuotaSid
 *     PspHashKeyValue
 *     PspLockQuotaListExclusive
 *     PspUnlockQuotaListExclusive
 *     RtlLengthSid
 */

_QWORD *__fastcall PspRemoveQuotaBlock(__int64 a1)
{
  unsigned __int64 v1; // r14
  __int64 v2; // rbx
  int v4; // ebp
  void *QuotaSid; // rsi
  _QWORD *result; // rax
  struct _KTHREAD *CurrentThread; // r15
  struct _KTHREAD *v8; // rsi
  __int64 v9; // rax
  _QWORD *v10; // rcx

  v1 = 0LL;
  v2 = a1 + 520;
  v4 = 1;
  if ( *(_QWORD *)(a1 + 520) == 1LL )
  {
    QuotaSid = 0LL;
  }
  else
  {
    v4 = 0;
    QuotaSid = (void *)PspGetQuotaSid(a1);
    result = (_QWORD *)Feature_1854827832__private_IsEnabledDeviceUsageNoInline();
    if ( (_DWORD)result )
    {
      if ( !QuotaSid )
      {
        return result;
      }
      v1 = RtlLengthSid(QuotaSid);
    }
  }
  CurrentThread = KeGetCurrentThread();
  v8 = (struct _KTHREAD *)(PspQuotaBlockTable + 24LL * (unsigned int)PspHashKeyValue((__int64)QuotaSid, v1));
  PspLockQuotaListExclusive((__int64)CurrentThread, v8);
  if ( v4 )
  {
    if ( a1 == PspDefaultQuotaBlock )
    {
      PspDefaultQuotaBlock = 0LL;
    }
  }
  else if ( *(_QWORD *)v2 )
  {
    Feature_1854827832__private_IsEnabledDeviceUsageNoInline();
    v9 = *(_QWORD *)v2;
    if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 || (v10 = *(_QWORD **)(a1 + 528), *v10 != v2) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
  }
  return PspUnlockQuotaListExclusive((__int64)CurrentThread, (volatile signed __int64 *)&v8->Header.Lock);
}
