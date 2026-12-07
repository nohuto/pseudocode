/*
 * XREFs of ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z
 * Callers:
 *     DataObj_SaveToFile
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IUnknown_SupportsInterface
 *     memset_0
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
      || (unsigned int)IUnknown_SupportsInterface(a1, (__int64)&IID_IDataObjectAsyncCapability)
      || (unsigned int)IUnknown_SupportsInterface(a1, (__int64)&IID_IPersist)
      || ((unsigned int (__fastcall *)(struct IStream *, _BYTE *, __int64))a2->lpVtbl->Stat)(a2, v7, 1LL) != -2147467263;
}
