/*
 * XREFs of ?InvokeAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180384E40
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CAllUpViewHost::InvokeAnimationFinished(CAllUpViewHost *this, struct IUnknown *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi

  v3 = *((_QWORD *)this + 11);
  v4 = v3 + 32LL * *((_QWORD *)this + 12);
  while ( v3 != v4 )
  {
    if ( (unsigned int)SHIsSameObject((CMultitaskingViewElementBase *)a2, *(CMultitaskingViewElementBase **)(v3 + 24)) )
    {
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(v3 + 24));
      return;
    }
    v3 += 32LL;
  }
}
