/*
 * XREFs of ?_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1804175D0
 * Callers:
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x180418694 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x18004B988 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IPropertyStore_GetBytes @ 0x1804F2BF4 (IPropertyStore_GetBytes.c)
 *     IShellItem_GetFindData @ 0x1804FD1F8 (IShellItem_GetFindData.c)
 */

__int64 __fastcall CFSTransfer::_GetFindDataForTransfer(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct _WIN32_FIND_DATAW *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 v6; // rdx
  int Bytes; // ebx
  volatile signed __int32 *v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  lpVtbl = a2->lpVtbl;
  v10 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v10) < 0 )
    goto LABEL_5;
  v9 = 0LL;
  Bytes = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, volatile signed __int32 **))(*(_QWORD *)v10 + 64LL))(
            v10,
            4LL,
            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
            &v9);
  if ( Bytes >= 0 )
    Bytes = IPropertyStore_GetBytes(v9, v6, a3);
  ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>(&v9);
  if ( Bytes < 0 )
LABEL_5:
    Bytes = IShellItem_GetFindData(a2, a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)Bytes;
}
