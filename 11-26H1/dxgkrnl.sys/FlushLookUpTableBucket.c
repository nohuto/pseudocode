/*
 * XREFs of FlushLookUpTableBucket
 * Callers:
 *     LookUpTableFlushComplete
 *     LookUpTableFlushPartial
 * Callees:
 *     FlushEventEntryList
 */

__int64 __fastcall FlushLookUpTableBucket(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  KIRQL v5; // bp
  const EVENT_DESCRIPTOR *v6; // rsi
  const EVENT_DESCRIPTOR **p_Keyword; // rdx
  unsigned int v8; // edi
  const EVENT_DESCRIPTOR *v9; // r8
  const EVENT_DESCRIPTOR **i; // rax
  const EVENT_DESCRIPTOR *v11; // [rsp+20h] [rbp-38h] BYREF

  v2 = a2;
  if ( !*(_QWORD *)(a1 + 8LL * a2) )
  {
    return 0LL;
  }
  v5 = 0;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 272), 0);
  if ( !*(_BYTE *)(a1 + 373) )
  {
    v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 280));
  }
  v6 = *(const EVENT_DESCRIPTOR **)(a1 + 8 * v2);
  p_Keyword = &v11;
  *(_QWORD *)(a1 + 8 * v2) = 0LL;
  v8 = 0;
  v11 = v6;
  if ( v6 )
  {
    do
    {
      v9 = *(const EVENT_DESCRIPTOR **)&(*p_Keyword)[2].Id;
      *(_QWORD *)&(*p_Keyword)[2].Id = 0LL;
      p_Keyword = (const EVENT_DESCRIPTOR **)&(*p_Keyword)[1].Keyword;
      for ( i = p_Keyword; *i; i = (const EVENT_DESCRIPTOR **)&(*i)[2] )
      {
        ;
      }
      ++v8;
      *i = v9;
    }
    while ( *p_Keyword );
  }
  *(_DWORD *)(a1 + 256) -= v8;
  if ( !*(_BYTE *)(a1 + 373) )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 280), v5);
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 272), 0);
  FlushEventEntryList(*(_QWORD *)(*(_QWORD *)(a1 + 344) + 32LL), v6);
  return v8;
}
