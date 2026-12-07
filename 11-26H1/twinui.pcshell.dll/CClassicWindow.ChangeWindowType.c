/*
 * XREFs of ?ChangeWindowType@CClassicWindow@@UEAA?AW4WindowChangeFlags@@W42@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetOwner@CClassicWindow@@UEAAXPEAUIClassicWindow@@@Z
 */

__int64 __fastcall CClassicWindow::ChangeWindowType(CClassicWindow *a1, __int16 a2, char a3)
{
  int v3; // r14d
  char v6; // r8
  int v7; // ebp
  unsigned int v8; // edi
  char v9; // cl
  char v10; // r8
  char v11; // si
  bool v12; // zf
  unsigned __int8 v13; // bp
  char v14; // r8
  char v15; // al
  int v16; // ebx
  char v17; // r8
  unsigned __int8 v18; // bl

  v3 = *((_DWORD *)a1 + 18);
  if ( (a2 & 1) != 0 )
  {
    *((_DWORD *)a1 + 18) = v3 | 4;
  }
  else if ( (a2 & 2) != 0 )
  {
    *((_DWORD *)a1 + 18) = v3 & 0xFFFFFFFB;
    CClassicWindow::SetOwner(a1, 0LL, a3);
  }
  if ( (a2 & 4) != 0 )
  {
    *((_DWORD *)a1 + 18) = *((_DWORD *)a1 + 18) & 0xFFFFFFFC | 1;
  }
  else if ( (a2 & 8) != 0 )
  {
    *((_DWORD *)a1 + 18) &= ~1u;
  }
  if ( (a2 & 0x20) != 0 )
  {
    *((_DWORD *)a1 + 18) |= 2u;
  }
  else if ( (a2 & 0x40) != 0 )
  {
    *((_DWORD *)a1 + 18) &= ~2u;
  }
  if ( (a2 & 0x200) != 0 )
  {
    *((_DWORD *)a1 + 18) |= 8u;
  }
  else if ( (a2 & 0x400) != 0 )
  {
    *((_DWORD *)a1 + 18) &= ~8u;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    a3);
  if ( (a2 & 0x2000) != 0 )
  {
    *((_DWORD *)a1 + 18) |= 0x10u;
  }
  else if ( (a2 & 0x4000) != 0 )
  {
    *((_DWORD *)a1 + 18) &= ~0x10u;
  }
  v7 = *((_DWORD *)a1 + 18);
  v8 = a2 & 0x10;
  v9 = v3 ^ v7;
  if ( (((unsigned __int8)v3 ^ *((_BYTE *)a1 + 72)) & 4) != 0 )
  {
    v8 |= 2 - ((v7 & 4) != 0);
  }
  if ( (v9 & 1) != 0 )
  {
    v8 |= 4 * ((v7 & 1) == 0) + 4;
  }
  if ( (v9 & 2) != 0 )
  {
    v8 |= (v7 & 2) != 0 ? 32 : 64;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v6);
  v11 = 0;
  if ( (v7 & 0x13) != 0 && (v7 & 8) == 0 || (v12 = (v7 & 5) == 0, v13 = 0, !v12) )
  {
    v13 = 1;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v10);
  if ( (v3 & 0x13) != 0 && (v3 & 8) == 0 || (v15 = 0, (v3 & 5) != 0) )
  {
    v15 = 1;
  }
  if ( v15 != v13 )
  {
    v8 |= ((v13 ^ 1) << 7) + 128;
  }
  v16 = *((_DWORD *)a1 + 18);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v14);
  if ( (v16 & 0x13) == 0 || (v12 = (v16 & 8) == 0, v18 = 1, !v12) )
  {
    v18 = 0;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v17);
  if ( (v3 & 0x13) != 0 && (v3 & 8) == 0 )
  {
    v11 = 1;
  }
  if ( v11 != v18 )
  {
    v8 |= ((v18 ^ 1) << 11) + 2048;
  }
  return v8;
}
