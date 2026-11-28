/*
 * XREFs of ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x180511F74
 * Callers:
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x18050E02C (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18050E2D0 (-OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18050E36C (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x18050E60C (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     WPP_SF_dd @ 0x18050CE28 (WPP_SF_dd_ea_18050CE28.c)
 *     ?_GetShowReasonBucket@CTransportControlsManager@@AEAAKXZ @ 0x180511890 (-_GetShowReasonBucket@CTransportControlsManager@@AEAAKXZ.c)
 *     WPP_SF_dldl @ 0x1805122C8 (WPP_SF_dldl.c)
 */

__int64 __fastcall CTransportControlsManager::_SendAppCommand(__int64 a1, unsigned int a2)
{
  __int64 v3; // rsi
  __int64 v5; // rsi
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  bool v9; // zf
  int LayoutPos; // eax
  PVOID *v11; // rcx
  int v12; // eax
  __int64 v13; // r8
  __int64 v15; // [rsp+20h] [rbp-59h]
  _DWORD v16[4]; // [rsp+40h] [rbp-39h] BYREF
  _DWORD v17[20]; // [rsp+50h] [rbp-29h] BYREF

  v16[0] = 0;
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)v3 + 24LL))(*(_QWORD *)(a1 + 40), v16);
  v5 = *(_QWORD *)(a1 + 48);
  if ( v5 )
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 32LL))(*(_QWORD *)(a1 + 48), a2);
  else
    v6 = -2147467261;
  if ( !(unsigned int)WinSqmIsOptedIn(a1) )
    goto LABEL_21;
  memset_0(v17, 0, sizeof(v17));
  v17[2] = CTransportControlsManager::_GetShowReasonBucket((CTransportControlsManager *)a1);
  v17[0] = 1;
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1u:
        v7 = 2;
        break;
      case 6u:
        v7 = 4;
        break;
      case 7u:
        v7 = 0;
        break;
      default:
        v7 = 3;
        if ( a2 != 10 )
          v7 = -1;
        break;
    }
  }
  else
  {
    v7 = 1;
  }
  v8 = *(_QWORD *)(a1 + 16);
  v17[6] = v7;
  v9 = *(_BYTE *)(a1 + 8) == 0;
  v17[4] = 1;
  v17[8] = 1;
  v17[10] = !v9;
  v17[12] = 1;
  v17[14] = v16[0] == 1;
  LayoutPos = DirectUI::Element::GetLayoutPos(*(DirectUI::Element **)(v8 + 64));
  v17[16] = 1;
  v17[18] = LayoutPos != -3;
  WinSqmAddToStream(0LL, 10723LL, 5LL, v17);
  v11 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v12 = DirectUI::Element::GetLayoutPos(*(DirectUI::Element **)(*(_QWORD *)(a1 + 16) + 64LL));
    WPP_SF_dldl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v12 != -3,
      v13,
      a2,
      *(unsigned __int8 *)(a1 + 8),
      v16[0],
      v12 != -3);
LABEL_21:
    v11 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 < 0 && v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) >= 2u )
  {
    LODWORD(v15) = v6;
    WPP_SF_dd((TRACEHANDLE)v11[2], 0x2Du, &WPP_823e46da9713810f9a796acc73656cb7_Traceguids, a2, v15);
  }
  return (unsigned int)v6;
}
