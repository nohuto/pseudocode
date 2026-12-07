/*
 * XREFs of PsChargeProcessNonPagedPoolQuota
 * Callers:
 *     ExEnableHandleTracing
 *     MiBuildNewCloneDescriptor
 *     MiCreateAweInfoBitMap
 *     MiCreateCloneChain
 *     MiCreatePlaceholderStorage
 *     MiCreateVadEvent
 *     MiFreeVadRange
 *     MiInsertVadCharges
 *     MiSetCloneParentForkInProgress
 *     NtSetInformationProcess
 *     ViIrpAllocateLockedPacket
 * Callees:
 *     PspExpandQuota
 */

__int64 __fastcall PsChargeProcessNonPagedPoolQuota(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 *v5; // rsi
  char v6; // bp
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  bool v10; // zf
  signed __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  signed __int32 v18[8]; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 i; // [rsp+50h] [rbp+8h] BYREF

  if ( (PEPROCESS)a1 == PsInitialSystemProcess )
  {
    return 0LL;
  }
  v5 = *(unsigned __int64 **)(a1 + 760);
  v6 = PspResourceFlags[0];
  _m_prefetchw(v5);
  v7 = *v5;
  _InterlockedOr(v18, 0);
  while ( 2 )
  {
    v8 = v5[8];
LABEL_5:
    for ( i = v8; ; v8 = i )
    {
      v9 = v7 + a2;
      if ( v7 + a2 < v7 )
      {
        return (unsigned int)dword_140FC245C[0];
      }
      if ( v9 <= v8 )
      {
        break;
      }
      if ( (v6 & 1) == 0 || !v5[10] )
      {
        return (unsigned int)dword_140FC245C[0];
      }
      v17 = _InterlockedExchange64((volatile __int64 *)v5 + 9, 0LL);
      if ( v17 )
      {
        v8 = v17 + _InterlockedExchangeAdd64((volatile signed __int64 *)v5 + 8, v17);
        goto LABEL_5;
      }
      if ( !PspExpandQuota(0, (__int64)v5, v7, a2, &i) )
      {
        return (unsigned int)dword_140FC245C[0];
      }
    }
    v11 = _InterlockedCompareExchange64((volatile signed __int64 *)v5, v9, v7);
    v10 = v7 == v11;
    v7 = v11;
    if ( !v10 )
    {
      continue;
    }
    break;
  }
  _m_prefetchw(v5 + 1);
  v12 = v5[1];
  do
  {
    if ( v9 <= v12 )
    {
      break;
    }
    v13 = v12;
    v12 = _InterlockedCompareExchange64((volatile signed __int64 *)v5 + 1, v9, v12);
  }
  while ( v12 != v13 );
  if ( (v6 & 4) != 0 )
  {
    v14 = a2 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 512), a2);
    _m_prefetchw((const void *)(a1 + 528));
    v15 = *(_QWORD *)(a1 + 528);
    do
    {
      if ( v14 <= v15 )
      {
        break;
      }
      v16 = v15;
      v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 528), v14, v15);
    }
    while ( v15 != v16 );
  }
  return 0LL;
}
