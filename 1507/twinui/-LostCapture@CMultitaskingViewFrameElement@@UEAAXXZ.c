/*
 * XREFs of ?LostCapture@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180098070
 * Callers:
 *     ?DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ @ 0x180098E40 (-DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ.c)
 * Callees:
 *     ?LostCapture@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180082FF0 (-LostCapture@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewFrameElement::LostCapture(CMultitaskingViewFrameElement *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)*((_QWORD *)this + 61);
  if ( v1 )
  {
    v2 = *v1;
    v3 = *((_QWORD *)this + 61);
    (*(void (__fastcall **)(__int64 *))(v2 + 8))(v1);
    (*(void (__fastcall **)(__int64 *))(*v1 + 72))(v1);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v3);
  }
  else
  {
    CMultitaskingViewElementBase::LostCapture(this);
  }
}
