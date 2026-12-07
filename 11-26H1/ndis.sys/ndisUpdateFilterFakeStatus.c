/*
 * XREFs of ?ndisUpdateFilterFakeStatus@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 * Callers:
 *     ?ndisFilterXStateClearFlag@@YAEPEAU_NDIS_FILTER_BLOCK@@E@Z
 *     ?ndisFilterXStateSetFlag@@YAXPEAU_NDIS_FILTER_BLOCK@@E@Z
 *     ?ndisIndicateInitialStateToFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisMSwapFilterHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSwapFilterHandlersForMediaDisconnect@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@1@Z
 * Callees:
 *     WPP_RECORDER_SF_qLL
 */

void __fastcall ndisUpdateFilterFakeStatus(struct _NDIS_FILTER_BLOCK *a1)
{
  int v2; // eax
  int XState; // ecx
  char v4[4]; // [rsp+30h] [rbp-18h]
  char v5[4]; // [rsp+38h] [rbp-10h]

  v2 = -1073741823;
  XState = a1->XState;
  if ( (XState & 1) != 0 )
  {
    v2 = -1071448033;
  }
  else if ( (XState & 2) != 0 )
  {
    v2 = -1073741285;
  }
  a1->FakeStatus = v2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v5 = v2;
    *(_DWORD *)v4 = XState;
    WPP_RECORDER_SF_qLL(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a1,
      0xDu,
      0x4Du,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1,
      *(_DWORD *)v4,
      *(_DWORD *)v5);
  }
}
