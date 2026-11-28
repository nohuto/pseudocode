/*
 * XREFs of ?Initialize@CGridTower@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802EAECC
 * Callers:
 *     ?_CreateTowerElement@CGridGroup@@AEAAJIPEAPEAVCGridTower@@@Z @ 0x1802E8EB8 (-_CreateTowerElement@CGridGroup@@AEAAJIPEAPEAVCGridTower@@@Z.c)
 *     ?CreateInstance@?$ClassInfo@VCGridTower@@VElement@DirectUI@@V?$StandardCreator@VCGridTower@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802EACF0 (-CreateInstance@-$ClassInfo@VCGridTower@@VElement@DirectUI@@V-$StandardCreator@VCGridTower@@@3@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC (--4-$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??$Make@VCScaledBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCScaledBehavior@@@12@XZ @ 0x1802E4FB0 (--$Make@VCScaledBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCScaledBehavior@@@12@XZ.c)
 */

__int64 __fastcall CGridTower::Initialize(CGridTower *this, __int64 a2, struct DirectUI::Element *a3, unsigned int *a4)
{
  int v5; // ebx
  int ContentAlign; // eax
  struct HGADGET__ *DisplayNode; // rax
  struct IDuiBehavior **v8; // r14
  char *v9; // rax
  WrlIDuiBehaviorImpl *v10; // rsi
  WrlIDuiBehaviorImpl *v12; // [rsp+20h] [rbp-18h] BYREF

  v5 = DirectUI::Element::Initialize(this, 0, a3, a4);
  if ( v5 >= 0 )
  {
    ContentAlign = DirectUI::Element::GetContentAlign(this);
    DirectUI::Element::SetContentAlign(this, ContentAlign & 0xFFFFFFDF);
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    SetGadgetFlags(DisplayNode, 1025LL, 1025LL);
    v8 = (struct IDuiBehavior **)((char *)this + 344);
    v9 = (char *)Microsoft::WRL::Details::Make<CScaledBehavior>(&v12);
    Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)this + 43, v9);
    v10 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( *v8 )
    {
      v5 = 0;
      DirectUI::Element::AddBehavior(this, *v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}
