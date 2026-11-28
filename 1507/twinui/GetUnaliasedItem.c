/*
 * XREFs of GetUnaliasedItem @ 0x1805185F8
 * Callers:
 *     ?CanAddFolderToTargetLibrary@@YAJPEAUIShellItem@@0@Z @ 0x180413A58 (-CanAddFolderToTargetLibrary@@YAJPEAUIShellItem@@0@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     GetParsingBindCtxFromItem @ 0x18051B448 (GetParsingBindCtxFromItem.c)
 */

__int64 __fastcall GetUnaliasedItem(__int64 a1, void *a2, __int64 a3, _QWORD *a4)
{
  HRESULT ParsingBindCtxFromItem; // esi
  PCWSTR pszPath[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+80h] [rbp+38h] BYREF
  void *ppv; // [rsp+88h] [rbp+40h] BYREF
  __int64 v11; // [rsp+90h] [rbp+48h] BYREF
  IBindCtx *pbc; // [rsp+98h] [rbp+50h] BYREF

  v11 = a3;
  ppv = a2;
  *a4 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         &v9) < 0 )
    goto LABEL_18;
  ParsingBindCtxFromItem = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v11);
  if ( ParsingBindCtxFromItem >= 0 )
  {
    ParsingBindCtxFromItem = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v11)(
                               v11,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( ParsingBindCtxFromItem < 0 )
  {
LABEL_18:
    if ( (*(int (__fastcall **)(__int64, __int64, PCWSTR *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, pszPath) < 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))a1)(
                             a1,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             a4);
    ParsingBindCtxFromItem = GetParsingBindCtxFromItem(a1, 1LL, &pbc);
    if ( ParsingBindCtxFromItem >= 0 )
    {
      ParsingBindCtxFromItem = SHCreateItemFromParsingName(
                                 pszPath[0],
                                 pbc,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &ppv);
      if ( ParsingBindCtxFromItem >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(void *, __int64, __int64, __int64 *))(*(_QWORD *)ppv + 56LL))(
               ppv,
               a1,
               0x10000000LL,
               &v11) )
        {
          ParsingBindCtxFromItem = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))ppv)(
                                     ppv,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     a4);
        }
        else
        {
          ParsingBindCtxFromItem = -2147467259;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IBindCtx *))pbc->Release)(pbc);
    }
    CoTaskMemFree_0((LPVOID)pszPath[0]);
    if ( ParsingBindCtxFromItem < 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))a1)(
                             a1,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             a4);
  }
  return (unsigned int)ParsingBindCtxFromItem;
}
