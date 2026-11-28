/*
 * XREFs of ?Initialize@CPropertyThumbnailHandler@@UEAAJPEAUIShellItem@@K@Z @ 0x18008C570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPropertyThumbnailHandler::Initialize(CPropertyThumbnailHandler *this, struct IShellItem *a2)
{
  __int64 *v2; // rbp
  __int64 result; // rax
  char *v5; // rdi

  v2 = (__int64 *)((char *)this + 48);
  result = 2147549183LL;
  if ( !*((_QWORD *)this + 6) )
  {
    result = 2147942487LL;
    if ( a2 )
    {
      v5 = (char *)this + 64;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 64);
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
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 v2);
      }
    }
  }
  return result;
}
