/*
 * XREFs of ?IsFunctional@DMMVIDPN@@QEBAEI@Z
 * Callers:
 *     ?CommitVidPnViaSDC@VIDPN_MGR@@QEAAJPEAVDMMVIDPN@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 *     _BmlGetPathModalityForAdapter
 * Callees:
 *     ?IsFunctional@DMMVIDPNPRESENTPATH@@QEBAEXZ
 */

unsigned __int8 __fastcall DMMVIDPN::IsFunctional(DMMVIDPN *this)
{
  char *v1; // rdi
  DMMVIDPNPRESENTPATH *v2; // rbx
  DMMVIDPN *v3; // rax
  char *v5; // rcx

  v1 = (char *)this + 120;
  v2 = 0LL;
  v3 = (DMMVIDPN *)*((_QWORD *)this + 15);
  if ( v3 != (DMMVIDPN *)((char *)this + 120) )
  {
    v2 = (DMMVIDPN *)((char *)v3 - 8);
  }
  while ( 1 )
  {
    if ( !v2 )
    {
      return 1;
    }
    if ( !DMMVIDPNPRESENTPATH::IsFunctional(v2) )
    {
      break;
    }
    v5 = (char *)*((_QWORD *)v2 + 1);
    v2 = (DMMVIDPNPRESENTPATH *)(v5 - 8);
    if ( v5 == v1 )
    {
      v2 = 0LL;
    }
  }
  return 0;
}
