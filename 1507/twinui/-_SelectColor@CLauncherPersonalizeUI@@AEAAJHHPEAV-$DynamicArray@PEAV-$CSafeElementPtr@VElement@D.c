/*
 * XREFs of ?_SelectColor@CLauncherPersonalizeUI@@AEAAJHHPEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@PEBUHueSwatchColors@@@Z @ 0x1804588D8
 * Callers:
 *     ?OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804550C0 (-OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 * Callees:
 *     ?_PostColorEvent@CLauncherPersonalizeUI@@AEAAJXZ @ 0x180458244 (-_PostColorEvent@CLauncherPersonalizeUI@@AEAAJXZ.c)
 */

int __fastcall CLauncherPersonalizeUI::_SelectColor(
        CLauncherPersonalizeUI *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _DWORD *a5)
{
  int result; // eax
  __int64 v8; // rbx
  __int64 v9; // rcx

  result = 0;
  if ( *((_BYTE *)a1 + 44)
    || (*((_BYTE *)a1 + 47) = 1, result = CLauncherPersonalizeUI::_PostColorEvent(a1), result >= 0) )
  {
    v8 = 0LL;
    do
    {
      if ( (unsigned int)v8 >= *a5 )
        break;
      v9 = (*(_DWORD *)a4 & 0x10000000) != 0 ? *(_QWORD *)(a4 + 8) : a4 + 8;
      result = DirectUI::Element::SetVisible(*(DirectUI::Element **)(*(_QWORD *)(v9 + 8 * v8) + 8LL), (_DWORD)v8 == a3);
      v8 = (unsigned int)(v8 + 1);
    }
    while ( result >= 0 );
  }
  return result;
}
