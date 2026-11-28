/*
 * XREFs of ?IsVerbRegistered@@YA_NPEBG0@Z @ 0x1800F6B48
 * Callers:
 *     ?GetRunFlagsForAppPath@@YAKPEBG@Z @ 0x1800F6A98 (-GetRunFlagsForAppPath@@YAKPEBG@Z.c)
 * Callees:
 *     ?IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1800F6C10 (-IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

bool __fastcall IsVerbRegistered(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  bool v4; // si
  struct IQueryAssociations *v5; // rdi
  struct IQueryAssociations *v7; // [rsp+30h] [rbp-38h] BYREF
  CLSID v8; // [rsp+40h] [rbp-28h] BYREF

  v7 = 0LL;
  v4 = 0;
  v8 = CLSID_QueryAssociations;
  if ( AssocCreate(&v8, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (void **)&v7) >= 0
    && ((int (__fastcall *)(struct IQueryAssociations *, _QWORD, const unsigned __int16 *, _QWORD, _QWORD))v7->lpVtbl->GetData)(
         v7,
         0LL,
         a1,
         0LL,
         0LL) >= 0 )
  {
    v4 = IsVerbRegistered(v7, a2);
  }
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    ((void (__fastcall *)(struct IQueryAssociations *))v5->lpVtbl->GetKey)(v5);
  }
  return v4;
}
