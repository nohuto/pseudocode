/*
 * XREFs of ?RuntimeClassInitialize@DragData@@QEAAJPEAUIUnknown@@W4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x1804DE70C
 * Callers:
 *     ??$MakeAndInitialize@VDragData@@V1@AEAPEAUIUnknown@@AEAW4DragDataFlags@WindowArrangementViewDragData@@@Details@WRL@Microsoft@@YAJPEAPEAVDragData@@AEAPEAUIUnknown@@AEAW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x1804DE21C (--$MakeAndInitialize@VDragData@@V1@AEAPEAUIUnknown@@AEAW4DragDataFlags@WindowArrangementViewDrag.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x1804DE570 (-InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z.c)
 */

__int64 __fastcall DragData::RuntimeClassInitialize(__int64 a1, CHostExperienceManager *a2, char a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  void *v8; // rdi
  int inited; // eax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+20h] BYREF

  Microsoft::WRL::ComPtr<IUnknown>::operator=((CHostExperienceManager **)(a1 + 8), a2);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(
         (IUnknown *)a2,
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v13 = 0LL;
    v8 = ppvOut;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    inited = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, GUID *, __int64 *))(*(_QWORD *)v8 + 72LL))(
               v8,
               0LL,
               &IID_IImmersiveMonitor,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &v13);
    v7 = inited;
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 88LL))(v13, a1 + 32);
      v7 = inited;
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 72LL))(v13, a1 + 48);
        v7 = inited;
        if ( inited >= 0 )
        {
          *(_DWORD *)(a1 + 76) = MulDiv(*(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52), 15, 100);
          *(_DWORD *)(a1 + 80) = MulDiv(*(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52), 10, 100);
          *(_DWORD *)(a1 + 84) = MulDiv(*(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 32), 33, 100);
          inited = DragData::InitDropTargets((__m128i *)a1, a3);
          v7 = inited;
          if ( inited >= 0 )
          {
LABEL_12:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
            goto LABEL_13;
          }
          v10 = 58LL;
        }
        else
        {
          v10 = 52LL;
        }
      }
      else
      {
        v10 = 51LL;
      }
    }
    else
    {
      v10 = 49LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp",
      (const char *)(unsigned int)inited);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x2E,
    (__int64)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp",
    (const char *)(unsigned int)v6);
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return v7;
}
