/*
 * XREFs of ?PopupDismissed@CAppCrusher@@UEAAXH@Z @ 0x180140D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CAppCrusher::PopupDismissed(CAppCrusher *this)
{
  __int64 *v1; // rdi
  IUnknown *v3; // rcx

  v1 = (__int64 *)((char *)this + 248);
  v3 = (IUnknown *)*((_QWORD *)this + 31);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v1);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 27);
    *((_DWORD *)this + 56) = 10;
    *(_QWORD *)((char *)this + 228) = 11LL;
    *((_DWORD *)this + 59) = 0;
    *((_BYTE *)this + 240) = 0;
  }
}
