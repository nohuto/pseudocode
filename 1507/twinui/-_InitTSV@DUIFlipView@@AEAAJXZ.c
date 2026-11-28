/*
 * XREFs of ?_InitTSV@DUIFlipView@@AEAAJXZ @ 0x1804E9D7C
 * Callers:
 *     ?Initialize@DUIFlipView@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x1804E9404 (-Initialize@DUIFlipView@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1BehaviorEngineHelper@@QEAA@XZ @ 0x180109564 (--1BehaviorEngineHelper@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z @ 0x180486DB0 (-CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z.c)
 */

__int64 __fastcall DUIFlipView::_InitTSV(DUIFlipView *this)
{
  DirectUI::BaseScrollViewer **v1; // rsi
  int v2; // ebx
  DirectUI::Element *v3; // rcx
  struct DirectUI::Value *Null; // rax
  DirectUI::Element *v6; // [rsp+30h] [rbp-10h]
  unsigned int v7; // [rsp+38h] [rbp-8h] BYREF
  struct IDuiBehavior *v8; // [rsp+60h] [rbp+20h] BYREF
  void *v9; // [rsp+68h] [rbp+28h] BYREF

  v1 = (DirectUI::BaseScrollViewer **)((char *)this + 256);
  *((_QWORD *)this + 32) = 0LL;
  v2 = DirectUI::TouchScrollViewer::Create(this, 0LL, (struct DirectUI::Element **)this + 32);
  if ( v2 < 0 )
    goto LABEL_13;
  v3 = *v1;
  v7 = 0;
  v6 = v3;
  DirectUI::Element::StartDefer(v3, &v7);
  v2 = DirectUI::BaseScrollViewer::SetYScrollable(*v1, 0);
  if ( v2 >= 0 )
  {
    v2 = DirectUI::Element::SetLayoutPos(*v1, -2);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::BaseScrollViewer::SetXBarVisibility(*v1, 1);
      if ( v2 >= 0 )
      {
        v2 = DirectUI::BaseScrollViewer::SetYBarVisibility(*v1, 1);
        if ( v2 >= 0 )
        {
          v2 = DirectUI::TouchScrollViewer::SetInteractionMode(*v1, 17);
          if ( v2 >= 0 )
          {
            DirectUI::TouchScrollViewer::SetSnapMode(*v1, 4);
            DirectUI::Element::SetActive(*v1, 8);
            v8 = 0LL;
            v9 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
            Null = (struct DirectUI::Value *)DirectUI::Value::GetNull();
            v2 = BehaviorEngineHelper::CreateBehavior(&v9, L"DUI70", L"TSVEnableVirtualization", Null, &v8);
            if ( v2 >= 0 )
              v2 = (*(__int64 (__fastcall **)(DirectUI::BaseScrollViewer *, struct IDuiBehavior *))(*(_QWORD *)*v1
                                                                                                  + 176LL))(
                     *v1,
                     v8);
            BehaviorEngineHelper::~BehaviorEngineHelper((BehaviorEngineHelper *)&v9);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
          }
        }
      }
    }
  }
  if ( v7 )
    DirectUI::Element::EndDefer(v6, v7);
  if ( v2 < 0 )
  {
LABEL_13:
    DirectUI::Element::Destroy(*v1, 0);
    *v1 = 0LL;
  }
  return (unsigned int)v2;
}
