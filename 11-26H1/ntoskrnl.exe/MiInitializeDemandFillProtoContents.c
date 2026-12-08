/*
 * XREFs of MiInitializeDemandFillProtoContents
 * Callers:
 *     MiCompletePrivateZeroFault
 * Callees:
 *     KeYieldProcessorEx
 *     MiGetSubsectionFromPte
 *     MiMapPageInHyperSpaceWorker
 */

__int64 __fastcall MiInitializeDemandFillProtoContents(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rdi
  signed __int64 v5; // rdx
  signed __int64 v6; // rcx
  signed __int64 i; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rdx
  __int64 result; // rax
  _KSCHEDULING_GROUP_POLICY v14; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( MiGetSubsectionFromPte(a2) )
  {
    v4 = 48 * a1 - 0x220000000000LL;
    v14.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v14);
      }
      while ( *(__int64 *)(v4 + 24) < 0 );
    }
    v5 = *(_QWORD *)(v4 + 40);
    v6 = v5;
    for ( i = v5; ; v6 = i )
    {
      i = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v4 + 40),
            v6 & 0x8FFFFFFFFFFFFFFFuLL | 0x4000000000000000LL,
            i);
      if ( v5 == i )
      {
        break;
      }
      v5 = i;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  else if ( (v3 & 0x3E0) != 0 )
  {
    v3 &= ~0x400uLL;
  }
  else
  {
    v3 = 0LL;
  }
  v8 = v3 & 0xFBFFFFFFFFFFFFFFuLL;
  v9 = (unsigned __int64 *)MiMapPageInHyperSpaceWorker(a1, 0LL, 0x80000000);
  v10 = v9;
  v11 = 512LL;
  do
  {
    *v9++ = v8;
    --v11;
  }
  while ( v11 );
  v12 = (_QWORD *)(((((unsigned __int64)v10 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  result = 1LL;
  *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
  do
  {
    *v12++ = 0LL;
    --result;
  }
  while ( result );
  return result;
}
