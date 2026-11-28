/*
 * XREFs of ?IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180592404
 * Callers:
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x1803BDD50 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1800F6C10 (-IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetTargetItem@?A0xc7c578c4@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18059236C (-GetTargetItem@-A0xc7c578c4@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

bool __fastcall IsVerbRegistered(struct IShellItem *this, const unsigned __int16 *a2)
{
  bool v4; // si
  struct IShellItem *v5; // rdx
  void **v6; // r9
  __int64 v7; // rdi
  BOOL v9[2]; // [rsp+30h] [rbp-10h] BYREF
  struct _GUID var8; // [rsp+38h] [rbp-8h] BYREF

  *(_QWORD *)v9 = 0LL;
  v4 = 0;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v9);
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))this->lpVtbl->BindToHandler)(
         this,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         v9) >= 0 )
  {
    v4 = IsVerbRegistered(*(struct IQueryAssociations **)v9, a2);
    if ( !v4 )
    {
      *(_QWORD *)&var8.Data1 = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&var8);
      if ( (int)`anonymous namespace'::GetTargetItem((_anonymous_namespace_ *)this, v5, &var8, v6) >= 0 )
      {
        v7 = *(_QWORD *)&var8.Data1;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v9);
        if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v7 + 24LL))(
               v7,
               0LL,
               &BHID_AssociationArray,
               &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
               v9) >= 0 )
          v4 = IsVerbRegistered(*(struct IQueryAssociations **)v9, a2);
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&var8);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v9);
  return v4;
}
