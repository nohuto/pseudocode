/*
 * XREFs of MiHandleForkValidProtoPte
 * Callers:
 *     MiBuildForkPte
 * Callees:
 *     KeYieldProcessorEx
 *     MiGetWsleContents
 *     MiGetWsleProtection
 *     MiIncreaseUsedPtesInPfn
 *     MiIncrementCombinedPte
 *     MiIsPrototypePteVadLookup
 *     MiIsVadLargePrivate
 *     MiMakePerSessionProtoPte
 *     MiMakePrototypePteDirect
 *     MiMakePrototypePteVadLookup
 *     MiReferenceExistingCloneProto
 *     MiWriteUselessChildPte
 */

__int64 __fastcall MiHandleForkValidProtoPte(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // r13
  __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  __int64 v6; // r12
  unsigned __int8 WsleContents; // al
  __int64 *v8; // r15
  unsigned __int64 v9; // r9
  int WsleProtection; // eax
  unsigned __int64 v11; // r11
  __int64 PrototypePteDirect; // rax
  unsigned __int64 v13; // r11
  __int64 PrototypePteVadLookup; // rbx
  __int64 v15; // r10
  __int64 result; // rax
  __int64 v17; // r10
  int v18; // eax
  __int64 PerSessionProtoPte; // rax
  __int64 v20; // rsi
  _KSCHEDULING_GROUP_POLICY v21; // [rsp+70h] [rbp+8h] BYREF
  __int64 v22; // [rsp+78h] [rbp+10h]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 264);
  v22 = *(_QWORD *)a1;
  v21 = 0LL;
  v5 = 6 * ((a2 >> 12) & 0xFFFFFFFFFFLL);
  v6 = *(_QWORD *)(a1 + 304);
  WsleContents = MiGetWsleContents(a1, v6 << 25 >> 16);
  v8 = *(__int64 **)(a1 + 312);
  WsleProtection = MiGetWsleProtection(v9, WsleContents);
  if ( !WsleProtection )
  {
    PrototypePteDirect = MiMakePrototypePteDirect(v11);
    PrototypePteVadLookup = PrototypePteDirect;
    if ( v15 )
    {
      PrototypePteVadLookup = PrototypePteDirect | 0x800;
      goto LABEL_4;
    }
LABEL_7:
    if ( !(unsigned int)MiReferenceExistingCloneProto(
                          v3 + 1024,
                          v13,
                          *(_DWORD *)(a1 + 248),
                          (_QWORD *)(a1 + 256),
                          (unsigned __int64 *)&v21) )
    {
      return MiWriteUselessChildPte(a1, v8);
    }
    if ( v21 )
    {
      PrototypePteVadLookup |= 8uLL;
    }
    else
    {
      LOBYTE(v18) = MiIsPrototypePteVadLookup(*(_QWORD *)(8 * v5 - 0x220000000000LL + 16));
      if ( !v18 && (*(_BYTE *)(v4 + 48) & 0x1C) == 8 && !(unsigned int)MiIsVadLargePrivate(v4) )
      {
        PerSessionProtoPte = MiMakePerSessionProtoPte(v22, v3, v6, v4);
        if ( PerSessionProtoPte )
        {
          PrototypePteVadLookup = PerSessionProtoPte;
        }
      }
    }
    goto LABEL_14;
  }
  PrototypePteVadLookup = MiMakePrototypePteVadLookup(WsleProtection);
  if ( !v17 )
  {
    goto LABEL_7;
  }
LABEL_4:
  if ( !(unsigned int)MiIncrementCombinedPte(v3 + 1024, v13, 1) )
  {
    return MiWriteUselessChildPte(a1, v8);
  }
LABEL_14:
  v21.Value = 0;
  v20 = *(_QWORD *)(a1 + 328);
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v21);
    }
    while ( *(__int64 *)(v20 + 24) < 0 );
  }
  *v8 = PrototypePteVadLookup;
  MiIncreaseUsedPtesInPfn(*(_QWORD *)(a1 + 328), 1);
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 328) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
