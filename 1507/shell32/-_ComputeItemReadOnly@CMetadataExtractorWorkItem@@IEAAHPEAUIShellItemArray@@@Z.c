/*
 * XREFs of ?_ComputeItemReadOnly@CMetadataExtractorWorkItem@@IEAAHPEAUIShellItemArray@@@Z @ 0x1803D8D14
 * Callers:
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x1803D93C0 (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CanEditPropertyStore@@YA_NPEAUIShellItem@@@Z @ 0x1803D7398 (-CanEditPropertyStore@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_ComputeItemReadOnly(
        CMetadataExtractorWorkItem *this,
        struct IShellItemArray *a2)
{
  unsigned int v2; // edi
  unsigned int v5; // eax
  unsigned int v6; // ebp
  bool v7; // zf
  BOOL SecuritySet; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItem *v10; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 29) )
  {
    *((_DWORD *)this + 29) = 2;
    if ( ((int (__fastcall *)(struct IShellItemArray *, BOOL *))a2->lpVtbl->GetCount)(a2, &SecuritySet) >= 0 )
    {
      v5 = SecuritySet;
      v6 = 0;
      if ( (unsigned int)SecuritySet >= 0x64 )
        v5 = 100;
      v7 = *((_DWORD *)this + 29) == 2;
      SecuritySet = v5;
      if ( v7 )
      {
        while ( v6 < v5 )
        {
          v10 = 0LL;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v10);
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
                 a2,
                 v6,
                 &v10) >= 0
            && !CanEditPropertyStore(v10) )
          {
            *((_DWORD *)this + 29) = 1;
          }
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v10);
          ++v6;
          if ( *((_DWORD *)this + 29) != 2 )
            break;
          v5 = SecuritySet;
        }
      }
    }
  }
  LOBYTE(v2) = *((_DWORD *)this + 29) == 1;
  return v2;
}
