/*
 * XREFs of ?Initialize@CFilePlaceholderThumbnailHandler@@UEAAJPEAUIShellItem@@K@Z @ 0x1803C4360
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilePlaceholderThumbnailHandler::Initialize(
        CFilePlaceholderThumbnailHandler *this,
        struct IShellItem *a2)
{
  __int64 *v2; // rbp
  __int64 result; // rax
  char *v5; // rdi

  v2 = (__int64 *)((char *)this + 16);
  result = 2147549183LL;
  if ( !*((_QWORD *)this + 2) )
  {
    v5 = (char *)this + 24;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
    *((_QWORD *)v5 + 1) = -1LL;
    *((_QWORD *)v5 + 2) = -1LL;
    result = ((__int64 (__fastcall *)(struct IShellItem *, __int64, char *))a2->lpVtbl->GetDisplayName)(
               a2,
               2147647488LL,
               v5);
    if ( (int)result >= 0 )
    {
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v2);
      return ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               v2);
    }
  }
  return result;
}
