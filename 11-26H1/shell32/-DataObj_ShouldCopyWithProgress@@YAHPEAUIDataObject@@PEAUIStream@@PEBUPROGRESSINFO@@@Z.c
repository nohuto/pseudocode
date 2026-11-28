/*
 * XREFs of ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x180484964
 * Callers:
 *     DataObj_SaveToFile @ 0x180484F1C (DataObj_SaveToFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     IUnknown_SupportsInterface @ 0x18048550C (IUnknown_SupportsInterface.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall DataObj_ShouldCopyWithProgress(
        struct IDataObject *a1,
        struct IStream *a2,
        const struct PROGRESSINFO *a3)
{
  _BYTE v7[80]; // [rsp+20h] [rbp-68h] BYREF

  memset_0(v7, 0, sizeof(v7));
  return *((_QWORD *)a3 + 2)
      || !FindWindowW(L"VslToolTipWindow", 0LL)
      || (unsigned int)IUnknown_SupportsInterface(a1, &IID_IDataObjectAsyncCapability)
      || (unsigned int)IUnknown_SupportsInterface(a1, &IID_IPersist)
      || ((unsigned int (__fastcall *)(struct IStream *, _BYTE *, __int64))a2->lpVtbl->Stat)(a2, v7, 1LL) != -2147467263;
}
