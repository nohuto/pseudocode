/*
 * XREFs of ?_BindSwitcher@CTransportControlsManager@@AEAAJXZ @ 0x1805111D4
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18050DED0 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x180511900 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?ShowSwitcher@CTransportControlsElement@@QEAAJ_N@Z @ 0x1805097C8 (-ShowSwitcher@CTransportControlsElement@@QEAAJ_N@Z.c)
 *     WPP_SF_i @ 0x180512334 (WPP_SF_i.c)
 */

__int64 __fastcall CTransportControlsManager::_BindSwitcher(CTransportControlsManager *this)
{
  int v1; // ebx
  __int64 v3; // rsi
  __int64 v4; // r8
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 192) )
  {
    v3 = *((_QWORD *)this + 4);
    if ( v3 )
    {
      v1 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(*(_QWORD *)v3 + 24LL))(*((_QWORD *)this + 4), &v6);
      if ( v1 < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x32u,
            (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
            v1);
        }
      }
      else
      {
        CTransportControlsElement::ShowSwitcher(*((DirectUI::Element ***)this + 2), v6 > 1);
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, v4, v6);
        }
      }
    }
  }
  return (unsigned int)v1;
}
