/*
 * XREFs of ?PointerDown@CMultitaskingViewFrameElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180396540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?PointerDown@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180393D00 (-PointerDown@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInp.c)
 */

char __fastcall CMultitaskingViewFrameElement::PointerDown(_QWORD *a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 *v6; // rbx
  __int64 v7; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = a3;
  if ( a1[31] )
  {
    LOBYTE(a3) = 1;
    (*(void (__fastcall **)(_QWORD *, _QWORD, __int64))(*a1 + 72LL))(a1, a1[31], a3);
  }
  v6 = (__int64 *)a1[61];
  if ( !v6 )
    return CMultitaskingViewElementBase::PointerDown((__int64)a1, a2, v3);
  v7 = *v6;
  v9 = a1[61];
  (*(void (__fastcall **)(__int64 *))(v7 + 8))(v6);
  (*(void (__fastcall **)(__int64 *, _QWORD, __int64))(*v6 + 32))(v6, a2, v3);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v9);
  return 0;
}
