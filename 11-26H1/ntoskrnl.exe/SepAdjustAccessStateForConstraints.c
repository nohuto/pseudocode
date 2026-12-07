/*
 * XREFs of SepAdjustAccessStateForConstraints
 * Callers:
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpSetAccessStateForBackupRestore
 *     SeAdjustAccessStateForTrustLabel
 * Callees:
 *     RtlSidDominatesForTrust
 *     SeGetTrustLabelAce
 *     SepFilterCheck
 *     SepLocateTokenTrustLevel
 */

int __fastcall SepAdjustAccessStateForConstraints(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 TrustLabelAce; // rax
  int v8; // eax
  int v9; // ebp
  int v10; // r14d
  int v11; // r12d
  int v12; // r13d
  volatile signed __int32 *v13; // r8
  __int64 v14; // r11
  void *v15; // rdi
  _DWORD *TokenTrustLevel; // rax
  int v17; // ecx
  int v18; // ebp
  int v19; // r12d
  __int64 v21; // [rsp+30h] [rbp-38h] BYREF
  BOOLEAN DominatesTrust; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(TrustLabelAce) = *(_DWORD *)(a4 + 12);
  DominatesTrust = 0;
  v21 = 0LL;
  if ( (TrustLabelAce & 6) != 0 )
  {
    v8 = *(_DWORD *)(a1 + 68);
    v9 = -1;
    v10 = -1;
    if ( v8 == 1 )
    {
      v11 = -17957002;
      v12 = -18809111;
    }
    else if ( v8 == 256 )
    {
      v11 = -16908314;
      v12 = -17760263;
    }
    else
    {
      v11 = -1;
      v12 = -1;
    }
    v13 = *(volatile signed __int32 **)(a4 + 32);
    if ( !v13 )
    {
      v13 = *(volatile signed __int32 **)(a4 + 48);
    }
    SepFilterCheck(a2, 0LL, v13, 1, (__int64)&v21);
    if ( BYTE4(v21) && a3 )
    {
      v10 = v21;
    }
    TrustLabelAce = SeGetTrustLabelAce(a2);
    v14 = TrustLabelAce;
    if ( TrustLabelAce
      && ((v15 = (void *)(TrustLabelAce + 8), TrustLabelAce == -8)
       || (TokenTrustLevel = SepLocateTokenTrustLevel((__int64 *)(a4 + 32)),
           LODWORD(TrustLabelAce) = RtlSidDominatesForTrust(TokenTrustLevel, v15, &DominatesTrust),
           !DominatesTrust))
      && (v9 = *(_DWORD *)(v14 + 4), v9 != -1)
      || v10 != -1 )
    {
      v17 = *(_DWORD *)(a4 + 20);
      v18 = v10 & v9;
      LODWORD(TrustLabelAce) = *(_DWORD *)(a4 + 12);
      v19 = v17 & (v18 | v11);
      if ( (TrustLabelAce & 2) != 0 )
      {
        v17 = v19;
      }
      if ( (TrustLabelAce & 4) != 0 )
      {
        v17 &= v12 | v18;
      }
      *(_DWORD *)(a4 + 20) = v17;
    }
  }
  return TrustLabelAce;
}
