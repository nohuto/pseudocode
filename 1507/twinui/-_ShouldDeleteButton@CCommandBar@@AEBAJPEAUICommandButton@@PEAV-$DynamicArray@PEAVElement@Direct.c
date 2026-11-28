/*
 * XREFs of ?_ShouldDeleteButton@CCommandBar@@AEBAJPEAUICommandButton@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@HAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEA_N@Z @ 0x1802E4120
 * Callers:
 *     ?_PrepareForAnimations@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3714 (-_PrepareForAnimations@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$element_interface_cast@UICommandButton@@@@YAPEAUICommandButton@@PEAVElement@DirectUI@@@Z @ 0x18010D918 (--$element_interface_cast@UICommandButton@@@@YAPEAUICommandButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetButtonPositionWhenComplete@CCommandBar@@AEBAHPEBGAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@_N@Z @ 0x1802E2D54 (-_GetButtonPositionWhenComplete@CCommandBar@@AEBAHPEBGAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@.c)
 */

__int64 __fastcall CCommandBar::_ShouldDeleteButton(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, bool *a6)
{
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rsi
  __int64 v13; // rcx
  void *v14; // rdi
  __int64 v15; // rcx
  const WCHAR *v17; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h]
  __int64 v19; // [rsp+30h] [rbp-10h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  *a6 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  v11 = (*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)a2 + 8LL))(a2, &v17);
  if ( v11 >= 0 && (int)CCommandBar::_GetButtonPositionWhenComplete(v10, v17, a5, 1) < 0 )
  {
    *a6 = 1;
    if ( a3 )
    {
      v12 = (unsigned int)(a4 + 1);
      do
      {
        if ( *a6 || (unsigned int)v12 >= (*(_DWORD *)a3 & 0xFFFFFFFu) )
          break;
        if ( !*(_BYTE *)(v12 + a1 + 336) )
        {
          if ( (*(_DWORD *)a3 & 0x10000000) != 0 )
            v13 = *(_QWORD *)(a3 + 8);
          else
            v13 = a3 + 8;
          v14 = element_interface_cast<ICommandButton>(*(CCommandButton **)(v13 + 8 * v12));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          v18 = -1LL;
          v19 = -1LL;
          v11 = (*(__int64 (__fastcall **)(void *, const WCHAR **))(*(_QWORD *)v14 + 8LL))(v14, &v17);
          if ( v11 >= 0 )
            *a6 = (unsigned int)CCommandBar::_GetButtonPositionWhenComplete(v15, v17, a5, 1) == a4;
        }
        v12 = (unsigned int)(v12 + 1);
      }
      while ( v11 >= 0 );
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return (unsigned int)v11;
}
