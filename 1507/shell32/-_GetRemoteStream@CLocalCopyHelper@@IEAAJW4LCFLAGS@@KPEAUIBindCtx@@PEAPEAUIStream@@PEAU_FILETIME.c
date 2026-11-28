/*
 * XREFs of ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1802BCE04
 * Callers:
 *     ?BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEAX@Z @ 0x1802BBDD0 (-BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEA.c)
 *     ?BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z @ 0x1802BC0A0 (-BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z.c)
 *     ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z @ 0x1802BCB84 (-_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgres.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetMTime@@YAXPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1802BCD7C (-_GetMTime@@YAXPEAUIStream@@PEAU_FILETIME@@@Z.c)
 *     ?CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x18043EE80 (-CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 *     ?IShellItem_VerifyDownloadedItemType@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAH@Z @ 0x1805000F0 (-IShellItem_VerifyDownloadedItemType@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAH@Z.c)
 */

__int64 __fastcall CLocalCopyHelper::_GetRemoteStream(
        __int64 a1,
        char a2,
        __int64 a3,
        IBindCtx *a4,
        void **a5,
        struct _FILETIME *a6)
{
  HRESULT v8; // esi
  const struct _GUID *v9; // r8
  const struct _GUID *v10; // r9
  int StorageHandlerViaMoniker; // eax
  int v13; // [rsp+30h] [rbp-30h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-28h] BYREF
  int v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+44h] [rbp-1Ch]
  int v17; // [rsp+4Ch] [rbp-14h]

  ppbc = a4;
  *a5 = 0LL;
  if ( a4 )
  {
    ((void (__fastcall *)(IBindCtx *))a4->lpVtbl->AddRef)(a4);
    v8 = 0;
  }
  else
  {
    v8 = CreateBindCtx(0, &ppbc);
  }
  if ( v8 >= 0 )
  {
    v16 = 0LL;
    v17 = 0;
    v15 = 16;
    if ( ((int (__fastcall *)(LPBC, int *))ppbc->lpVtbl->GetBindOptions)(ppbc, &v15) >= 0 )
    {
      HIDWORD(v16) = 0;
      ((void (__fastcall *)(LPBC, int *))ppbc->lpVtbl->SetBindOptions)(ppbc, &v15);
    }
    if ( (a2 & 2) != 0 )
      StorageHandlerViaMoniker = CreateStorageHandlerViaMoniker(
                                   *(struct IShellItem **)(a1 + 32),
                                   (IUnknown *)ppbc,
                                   v9,
                                   v10,
                                   a5);
    else
      StorageHandlerViaMoniker = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, void **))(**(_QWORD **)(a1 + 32) + 24LL))(
                                   *(_QWORD *)(a1 + 32),
                                   ppbc,
                                   &BHID_Storage,
                                   &GUID_0000000c_0000_0000_c000_000000000046,
                                   a5);
    v8 = StorageHandlerViaMoniker;
    if ( StorageHandlerViaMoniker < 0 )
      goto LABEL_18;
    if ( (a2 & 4) != 0 )
    {
      v8 = IShellItem_VerifyDownloadedItemType(*(struct IShellItem **)(a1 + 32), ppbc, &v13);
      if ( v8 >= 0 )
        goto LABEL_17;
      if ( v13 )
      {
        v8 = -2144927680;
LABEL_18:
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        return (unsigned int)v8;
      }
      v8 = -2144927679;
    }
    if ( v8 < 0 )
      goto LABEL_18;
LABEL_17:
    _GetMTime((struct IStream *)*a5, a6);
    goto LABEL_18;
  }
  return (unsigned int)v8;
}
