/*
 * XREFs of ?SHSetLocalizedNameOnItem@@YAJPEAUIShellItem@@PEBGH@Z @ 0x18024BA04
 * Callers:
 *     SHSetLocalizedName @ 0x18024D6E0 (SHSetLocalizedName.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WriteSetupErrorLogEntry @ 0x18020FA7C (WriteSetupErrorLogEntry.c)
 */

__int64 __fastcall SHSetLocalizedNameOnItem(struct IShellItem *a1, const unsigned __int16 *a2, unsigned int a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v6; // ebx
  int v7; // eax
  BOOL v9[2]; // [rsp+30h] [rbp-28h] BYREF

  lpVtbl = a1->lpVtbl;
  *(_QWORD *)v9 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, void *, GUID *, BOOL *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_LocalizableItem,
         &GUID_62a940a4_48ba_42e4_9466_2387e736fa70,
         v9);
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD))(**(_QWORD **)v9 + 32LL))(
           *(_QWORD *)v9,
           a2,
           a3);
    v6 = v7;
    if ( v7 < 0 )
      WriteSetupErrorLogEntry(L"SHSetLocalizedNameOnItem - SetResourceDisplayName failed: 0x%08x\n", (unsigned int)v7);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v9);
  return (unsigned int)v6;
}
