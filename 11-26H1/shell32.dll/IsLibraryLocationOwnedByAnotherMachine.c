/*
 * XREFs of ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z
 * Callers:
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall IsLibraryLocationOwnedByAnotherMachine(struct ILocationDescription *a1)
{
  BOOL v2; // esi
  int (__fastcall *v3)(struct ILocationDescription *, GUID *, __int64 *); // rbx
  unsigned __int16 *v4; // rdx
  __int64 v6; // [rsp+20h] [rbp-50h] BYREF
  GUID pguid; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-38h] BYREF
  struct _GUID v9; // [rsp+50h] [rbp-20h] BYREF

  v2 = 0;
  v6 = 0LL;
  v3 = *(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  if ( v3(a1, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v6) >= 0 )
  {
    memset(&propvar, 0, sizeof(propvar));
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v6 + 24LL))(
           v6,
           L"MachineGUID",
           &propvar) >= 0 )
    {
      if ( propvar.vt )
      {
        pguid = 0LL;
        if ( PropVariantToGUID(&propvar, &pguid) >= 0 && !_(&pguid, &GUID_NULL) )
        {
          v9 = 0LL;
          if ( (int)SHGetMachineGUID(&v9, v4) >= 0 )
          {
            v2 = !_(&pguid, &v9);
          }
        }
        PropVariantClear(&propvar);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return v2;
}
