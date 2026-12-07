/*
 * XREFs of MiHandleForkProtoPte
 * Callers:
 *     MiBuildForkPte
 * Callees:
 *     KeYieldProcessorEx
 *     MiGetPrototypePteDirect
 *     MiIncreaseUsedPtesInPfn
 *     MiIncrementCombinedPte
 *     MiIsPrototypePteVadLookup
 *     MiIsVadLargePrivate
 *     MiMakePerSessionProtoPte
 *     MiReferenceExistingCloneProto
 *     MiWriteUselessChildPte
 */

__int64 __fastcall MiHandleForkProtoPte(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v5; // rbp
  __int64 *v6; // r14
  int v7; // eax
  int v8; // eax
  unsigned __int64 PrototypePteDirect; // rax
  __int64 v10; // r10
  __int64 v11; // r9
  __int64 PerSessionProtoPte; // rax
  __int64 v13; // rsi
  __int64 result; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // r10
  unsigned __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v2 = a2;
  v3 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)a1;
  v6 = *(__int64 **)(a1 + 312);
  LOBYTE(v7) = MiIsPrototypePteVadLookup(a2);
  if ( v7 || (v2 & 0x800) == 0 )
  {
    v17 = 0LL;
    LOBYTE(v8) = MiIsPrototypePteVadLookup(v2);
    if ( !v8 )
    {
      PrototypePteDirect = MiGetPrototypePteDirect(v2);
      if ( !(unsigned int)MiReferenceExistingCloneProto(
                            v10,
                            PrototypePteDirect,
                            *(_DWORD *)(a1 + 248),
                            (_QWORD *)(a1 + 256),
                            &v17) )
      {
        return MiWriteUselessChildPte(a1, v6);
      }
      if ( v17 )
      {
        if ( (*(_BYTE *)(v17 + 16) & 0x1F) != 0x18 )
        {
          v2 |= 8uLL;
        }
      }
      else if ( (*(_DWORD *)(*(_QWORD *)(a1 + 264) + 48LL) & 0x1C) == 8
             && !(unsigned int)MiIsVadLargePrivate(*(_QWORD *)(a1 + 264)) )
      {
        PerSessionProtoPte = MiMakePerSessionProtoPte(v5, v3, *(_QWORD *)(a1 + 304), v11);
        if ( PerSessionProtoPte )
        {
          v2 = PerSessionProtoPte;
        }
      }
    }
  }
  else
  {
    v15 = MiGetPrototypePteDirect(v2);
    if ( !(unsigned int)MiIncrementCombinedPte(v16, v15, 1) )
    {
      return MiWriteUselessChildPte(a1, v6);
    }
  }
  v13 = *(_QWORD *)(a1 + 328);
  LODWORD(v17) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&v17);
    }
    while ( *(__int64 *)(v13 + 24) < 0 );
  }
  *v6 = v2;
  MiIncreaseUsedPtesInPfn(*(_QWORD *)(a1 + 328), 1);
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 328) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
