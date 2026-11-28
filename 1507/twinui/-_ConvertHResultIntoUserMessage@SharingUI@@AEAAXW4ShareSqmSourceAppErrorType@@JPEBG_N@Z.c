/*
 * XREFs of ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18048F69C
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048EB50 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804908B0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x180490DC8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180490FD8 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x180491A40 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x180490BC4 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 *     WPP_SF_qddS @ 0x180491B88 (WPP_SF_qddS.c)
 */

__int64 __fastcall SharingUI::_ConvertHResultIntoUserMessage(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        char a5)
{
  unsigned int v7; // ebp
  PVOID v9; // rcx
  unsigned int v10; // ebx
  unsigned int *v11; // rcx
  unsigned int v12; // r14d
  int v13; // edx
  __int64 v14; // r14
  const unsigned __int16 *v15; // r8
  __int64 result; // rax
  __int64 v17; // rsi

  v7 = a2;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_qddS(*((_QWORD *)WPP_GLOBAL_Control + 12), a2, a3, a1, a3, *(_DWORD *)(a1 + 320), a4);
  }
  if ( a3 )
  {
    v10 = 0;
    v11 = (unsigned int *)&unk_1806A4374;
    v12 = -1;
    if ( a5 )
      v10 = 4;
    v13 = 0;
    do
    {
      if ( a3 == *(v11 - 1) )
      {
        v10 |= v11[1];
        v12 = *v11;
        if ( v11[2] != 5 )
          v7 = v11[2];
      }
      ++v13;
      v11 += 4;
    }
    while ( (unsigned __int64)v13 < 8 );
    if ( v12 == -1 )
      v12 = 2706;
    if ( !v7 )
      v7 = 5;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &Share_ShowErrorUI_Info, a3);
    SharingUI::_ReportError(a1, v10, v12, a4);
    v14 = *(_QWORD *)(a1 + 208);
    if ( v14 )
    {
      v15 = (const unsigned __int16 *)a4;
      if ( !a4 )
        v15 = L"SharingUI";
      (*(void (__fastcall **)(_QWORD, _QWORD, const unsigned __int16 *))(*(_QWORD *)v14 + 224LL))(
        *(_QWORD *)(a1 + 208),
        a3,
        v15);
    }
  }
  result = WinSqmIsOptedIn(v9);
  if ( (_DWORD)result )
  {
    v17 = *(_QWORD *)(a1 + 504);
    if ( v17 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v17 + 24LL))(
                 *(_QWORD *)(a1 + 504),
                 *(_QWORD *)(a1 + 256));
      if ( v7 )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 504) + 56LL))(*(_QWORD *)(a1 + 504), v7);
    }
  }
  return result;
}
