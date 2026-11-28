/*
 * XREFs of ?IsNoOpenWith@@YAHPEBG@Z @ 0x1802C0904
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180269918 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180196B60 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall IsNoOpenWith(const unsigned __int16 *a1)
{
  BOOL v1; // ebx
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  void *v5; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  v5 = 0LL;
  if ( (int)SHSimpleItemFromAttributes(a1, 0, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v5) >= 0 )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           0LL,
           &BHID_AssociationArray,
           &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           &v4) >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *))(*(_QWORD *)v4 + 48LL))(
             v4,
             17760256LL,
             L"NoOpenWith");
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      v1 = v2 >= 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v1;
}
