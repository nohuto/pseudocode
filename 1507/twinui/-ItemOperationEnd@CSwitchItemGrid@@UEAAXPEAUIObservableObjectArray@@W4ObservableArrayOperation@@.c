/*
 * XREFs of ?ItemOperationEnd@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@W4ObservableArrayOperation@@PEAUIObservableItem@@@Z @ 0x180394D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetRootElement@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@@Z @ 0x1800A47F8 (-GetRootElement@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMu.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSwitchItemGrid::ItemOperationEnd(__int64 a1, __int64 a2, int a3)
{
  CMultitaskingViewElementBase *v3; // rbx
  _QWORD *v4; // rax
  volatile int *v5; // rdx
  CMultitaskingViewElementBase *v6; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7[2]; // [rsp+28h] [rbp-10h] BYREF

  if ( a3 == 1 )
  {
    ElementHelpers::GetRootElement((__int64 *)&v6, a1 - 216);
    v3 = v6;
    v4 = (_QWORD *)(*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, __int64 *))(*(_QWORD *)v6 + 376LL))(
                     v6,
                     v7);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 72LL))(*v4);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v7);
    (*(void (__fastcall **)(CMultitaskingViewElementBase *, _QWORD))(*(_QWORD *)v3 + 384LL))(v3, 0LL);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v6, v5);
  }
}
