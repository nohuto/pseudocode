/*
 * XREFs of ?IsCrossAdapterView@SESSION_VIEW@@QEBAEXZ
 * Callers:
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 * Callees:
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 */

unsigned __int8 __fastcall SESSION_VIEW::IsCrossAdapterView(SESSION_VIEW *this)
{
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // rax
  __int64 v2; // r8
  struct DISPLAY_SOURCE *v3; // r9
  __int64 v4; // rdx
  __int64 v5; // r10
  __int64 v6; // r8
  bool v7; // zf
  __int64 i; // rcx
  __int64 v9; // rax

  PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource(this);
  v3 = PrimaryDisplaySource;
  if ( PrimaryDisplaySource )
  {
    v4 = *((_QWORD *)PrimaryDisplaySource + 7);
    v5 = v2 + 48;
    v6 = 0LL;
    v7 = v4 == v5;
    for ( i = v4 - 56; ; i = v9 - 56 )
    {
      if ( !v7 )
      {
        v6 = i;
      }
      if ( !v6 )
      {
        break;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v6 + 8) + 16LL) != *(_QWORD *)(*((_QWORD *)v3 + 1) + 16LL) )
      {
        return 1;
      }
      v9 = *(_QWORD *)(v6 + 56);
      v6 = 0LL;
      v7 = v9 == v5;
    }
  }
  return 0;
}
