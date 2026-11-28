/*
 * XREFs of ?_EnsureComputerInfo@CHomeGroupMachineImage@@AEAAJXZ @ 0x18048362C
 * Callers:
 *     ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180481D90 (-Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x18035F32C (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x180361618 (-GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z.c)
 */

__int64 __fastcall CHomeGroupMachineImage::_EnsureComputerInfo(CHomeGroupMachineImage *this)
{
  unsigned __int16 **v1; // rbx
  int NamedPropertyStoreForComputer; // ebp
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-38h]
  struct INamedPropertyStore *v8; // [rsp+30h] [rbp-28h] BYREF

  v1 = (unsigned __int16 **)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    return 0;
  }
  else
  {
    v8 = 0LL;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
    NamedPropertyStoreForComputer = GetNamedPropertyStoreForComputer(*((LPCWCH *)this + 5), &v8);
    if ( NamedPropertyStoreForComputer >= 0 )
    {
      NamedPropertyStoreForComputer = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                                        &v8,
                                        (__int64)L"Type",
                                        v1);
      if ( NamedPropertyStoreForComputer >= 0 )
      {
        PropVariantClear((PROPVARIANT *)((char *)this + 56));
        ((void (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, char *))v8->lpVtbl->GetNamedValue)(
          v8,
          L"SmallIcon",
          (char *)this + 56);
        PropVariantClear((PROPVARIANT *)((char *)this + 80));
        ((void (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, char *))v8->lpVtbl->GetNamedValue)(
          v8,
          L"LargeIcon",
          (char *)this + 80);
      }
      else
      {
        NamedPropertyStoreForComputer = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, L"Computer", 8uLL, v7, (char **)v1);
      }
    }
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  }
  return (unsigned int)NamedPropertyStoreForComputer;
}
