/*
 * XREFs of ?ndisUpdateMiniportFakeStatus@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMiniportXStateClearFlag@@YAEPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisMSwapOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSwapFilterHandlersForMediaDisconnect@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@1@Z
 * Callees:
 *     WPP_RECORDER_SF_qLL
 */

void __fastcall ndisUpdateMiniportFakeStatus(struct _NDIS_MINIPORT_BLOCK *a1)
{
  int XState; // eax
  __int64 v2; // rdx
  char v3[4]; // [rsp+30h] [rbp-18h]
  char v4[4]; // [rsp+38h] [rbp-10h]

  XState = a1->XState;
  v2 = 3221225473LL;
  if ( (XState & 4) != 0 )
  {
    v2 = 3223519279LL;
  }
  else if ( (XState & 2) != 0 )
  {
    v2 = 3223519263LL;
  }
  else if ( (XState & 1) != 0 )
  {
    v2 = 3221291021LL;
  }
  else if ( (XState & 8) != 0 )
  {
    v2 = 3221226011LL;
  }
  a1->FakeStatus = v2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v4 = v2;
    *(_DWORD *)v3 = XState;
    WPP_RECORDER_SF_qLL(
      WPP_GLOBAL_Control->AutoLogContext,
      v2,
      0xDu,
      0x4Eu,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1,
      *(_DWORD *)v3,
      *(_DWORD *)v4);
  }
}
