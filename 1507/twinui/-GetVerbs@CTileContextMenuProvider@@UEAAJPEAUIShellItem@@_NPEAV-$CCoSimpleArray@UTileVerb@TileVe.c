/*
 * XREFs of ?GetVerbs@CTileContextMenuProvider@@UEAAJPEAUIShellItem@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9560
 * Callers:
 *     <none>
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005B474 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_MergeSort@VVerbComparer@TileVerbs@@@?$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardMergeHelper@UTileVerb@TileVerbs@@@@@@QEAAXAEBVVerbComparer@TileVerbs@@_K1@Z @ 0x1802A8D2C (--$_MergeSort@VVerbComparer@TileVerbs@@@-$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CTPol.c)
 *     ?_AddVerbsFromItemContextMenu@CTileContextMenuProvider@@AEAAJPEAUIShellItem2@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9B1C (-_AddVerbsFromItemContextMenu@CTileContextMenuProvider@@AEAAJPEAUIShellItem2@@_NPEAV-$CCoSimpleA.c)
 */

__int64 __fastcall CTileContextMenuProvider::GetVerbs(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        char a3,
        __int64 a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  LPVOID *v12; // rdi
  __int64 v14[3]; // [rsp+30h] [rbp-18h] BYREF
  char v15; // [rsp+58h] [rbp+10h] BYREF

  v14[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  v8 = (**a2)(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v14);
  if ( v8 >= 0 )
  {
    LOBYTE(v9) = a3;
    v8 = CTileContextMenuProvider::_AddVerbsFromItemContextMenu(v7, v14[0], v9, a4);
    if ( v8 >= 0 )
    {
      v10 = *(_QWORD *)(a4 + 8);
      v8 = 0;
      v15 = 0;
      if ( v10 > 1 )
      {
        v11 = v10 >> 1;
        v12 = (LPVOID *)(a4 + 16);
        *(_QWORD *)(a4 + 16) = 0LL;
        if ( is_mul_ok(v11, 0x20uLL) )
        {
          v8 = CTCoAllocPolicy::Realloc(
                 (IMalloc *)v11,
                 (v11 * (unsigned __int128)0x20u) >> 64,
                 0LL,
                 32 * v11,
                 (void **)(a4 + 16));
          if ( v8 >= 0 )
          {
            CTSimpleArray<TileVerbs::TileVerb,4294967294,CTPolicyCoTaskMem<TileVerbs::TileVerb>,CSimpleArrayStandardCompareHelper<TileVerbs::TileVerb>,CSimpleArrayStandardMergeHelper<TileVerbs::TileVerb>>::_MergeSort<TileVerbs::VerbComparer>(
              a4,
              (__int64)&v15,
              0LL,
              *(_QWORD *)(a4 + 8));
            CoTaskMemFree(*v12);
            *v12 = 0LL;
          }
        }
        else
        {
          v8 = -2147024362;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  return (unsigned int)v8;
}
