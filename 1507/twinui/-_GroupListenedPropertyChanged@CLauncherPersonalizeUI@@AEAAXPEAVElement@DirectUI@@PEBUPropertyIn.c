/*
 * XREFs of ?_GroupListenedPropertyChanged@CLauncherPersonalizeUI@@AEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@PEAV?$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@3@_NPEAI5@Z @ 0x180455D2C
 * Callers:
 *     ?OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804550C0 (-OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsElementInList@@YA_NPEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@PEAVElement@2@PEAI@Z @ 0x18045440C (-IsElementInList@@YA_NPEAV-$DynamicArray@PEAV-$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectU.c)
 */

char CLauncherPersonalizeUI::_GroupListenedPropertyChanged(
        __int64 a1,
        __int64 a2,
        const struct DirectUI::PropertyInfo *a3,
        ...)
{
  const struct DirectUI::PropertyInfo *v6; // rax
  __int64 v7; // rdx
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  __int64 v11; // [rsp+50h] [rbp+28h]
  __int64 v12; // [rsp+58h] [rbp+30h]
  _DWORD *v13; // [rsp+60h] [rbp+38h]
  const struct DirectUI::PropertyInfo *v14; // [rsp+68h] [rbp+40h]
  va_list va1; // [rsp+70h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, _QWORD);
  v12 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, _DWORD *);
  v14 = va_arg(va1, const struct DirectUI::PropertyInfo *);
  v6 = DirectUI::TouchButton::ShowKeyFocusProp();
  if ( a3 == v6 )
  {
    if ( *(_BYTE *)(a1 + 45) )
    {
      if ( !*(_BYTE *)(a1 + 46) )
      {
        if ( (*(_DWORD *)v11 & 0x10000000) != 0 )
          v7 = *(_QWORD *)(v11 + 8);
        else
          v7 = v11 + 8;
        LOBYTE(v6) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(v7 + 8LL * (unsigned int)*v13) + 8LL)
                                                       + 168LL))(*(_QWORD *)(*(_QWORD *)(v7 + 8LL * (unsigned int)*v13)
                                                                           + 8LL));
      }
      *(_BYTE *)(a1 + 45) = 0;
    }
  }
  else
  {
    if ( a3 == DirectUI::TouchButton::PressedProp() )
    {
      *(_BYTE *)(a1 + 46) = v12;
    }
    else
    {
      v6 = DirectUI::Element::KeyFocusedProp();
      if ( a3 != v6 )
        return (char)v6;
      v6 = v14;
      if ( !(_BYTE)v12 )
      {
        --*(_DWORD *)v14;
        return (char)v6;
      }
      ++*(_DWORD *)v14;
      if ( *(_DWORD *)v6 == 1 )
      {
        *(_BYTE *)(a1 + 45) = 1;
        return (char)v6;
      }
      if ( *(_BYTE *)(a1 + 45) )
        return (char)v6;
    }
    LOBYTE(v6) = IsElementInList((_DWORD *)v11, a2, (__int64 *)va);
    if ( (_BYTE)v6 )
    {
      LOBYTE(v6) = v9;
      *v13 = v9;
    }
  }
  return (char)v6;
}
