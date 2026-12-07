/*
 * XREFs of ?Initialize@CPropertyThumbnailHandler@@UEAAJPEAUIShellItem@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPropertyThumbnailHandler::Initialize(CPropertyThumbnailHandler *this, struct IShellItem *a2)
{
  __int64 *v2; // rbp
  __int64 result; // rax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rdi
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx

  v2 = (__int64 *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    return 2147549183LL;
  }
  result = 2147942487LL;
  if ( a2 )
  {
    GetDisplayName = a2->lpVtbl->GetDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 8);
    *((_QWORD *)this + 9) = -1LL;
    *((_QWORD *)this + 10) = -1LL;
    result = ((__int64 (__fastcall *)(struct IShellItem *, __int64, char *))GetDisplayName)(
               a2,
               2147647488LL,
               (char *)this + 64);
    if ( (int)result >= 0 )
    {
      QueryInterface = a2->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
      return ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
               a2,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               v2);
    }
  }
  return result;
}
