/*
 * XREFs of ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z @ 0x1801ED638
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x1801ECDC8 (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x1801ECAD8 (--$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ.c)
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z @ 0x1801F0968 (-_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z.c)
 */

__int64 __fastcall AutoPlayTile::CreateAndInit(
        struct DirectUI::Element *a1,
        struct DirectUI::Element *a2,
        struct IAutoplayHandler *a3,
        const unsigned __int16 *a4,
        int a5,
        DirectUI::TouchButton **a6)
{
  DirectUI::TouchButton **v6; // rsi
  AutoPlayTile *v10; // rax
  DirectUI::TouchButton *v11; // rbx
  int v12; // edi
  int v13; // eax
  struct DirectUI::Element *v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = a1;
  v6 = a6;
  *a6 = 0LL;
  v10 = DirectUI::HNewAndZero<AutoPlayTile>();
  v11 = v10;
  if ( v10 )
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v10 + 47, (__int64)a3);
    v12 = DirectUI::TouchButton::Initialize(v11, 0xBu, a2, 0LL);
    if ( v12 < 0
      || (v12 = CDUIResourceManager::CreateElement(
                  (CDUIResourceManager *)&g_AutoPlayDUILifetimeManager,
                  L"AutoPlayTile",
                  v11,
                  a2,
                  0LL,
                  &v15),
          v12 < 0)
      || (v12 = AutoPlayTile::_Init(v11, a3, a4), v12 < 0) )
    {
      DirectUI::Element::Destroy(v11, 1);
    }
    else
    {
      v13 = a5;
      *((_DWORD *)v11 + 96) = 0;
      *((_DWORD *)v11 + 107) = v13;
      *v6 = v11;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
