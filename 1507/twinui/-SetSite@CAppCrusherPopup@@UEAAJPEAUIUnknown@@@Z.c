/*
 * XREFs of ?SetSite@CAppCrusherPopup@@UEAAJPEAUIUnknown@@@Z @ 0x1801CBF20
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::SetSite(CAppCrusherPopup *this, struct IUnknown *a2)
{
  CHostExperienceManager **v2; // rbp
  char v4; // al
  bool v5; // dl
  __int64 *v6; // r14
  __int64 v7; // rdi

  v2 = (CHostExperienceManager **)((char *)this + 8);
  v4 = 1;
  v5 = !*((_QWORD *)this + 1) && a2;
  if ( a2 || !*v2 )
    v4 = 0;
  if ( v5 || v4 )
  {
    if ( v4 )
    {
      v6 = (__int64 *)((char *)this + 32);
      v7 = *((_QWORD *)this + 4);
      if ( v7 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 296LL))(*((_QWORD *)this + 4));
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v6);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, (CHostExperienceManager *)a2);
  }
  return 0LL;
}
