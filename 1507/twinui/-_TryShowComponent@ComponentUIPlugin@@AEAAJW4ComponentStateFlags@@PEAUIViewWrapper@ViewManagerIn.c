/*
 * XREFs of ?_TryShowComponent@ComponentUIPlugin@@AEAAJW4ComponentStateFlags@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1805020C4
 * Callers:
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180501260 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x1805019E0 (-_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewM.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ComponentUIPlugin::_TryShowComponent(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( (a2 & 3) == 3 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 120LL))(a3, 4LL);
  return result;
}
