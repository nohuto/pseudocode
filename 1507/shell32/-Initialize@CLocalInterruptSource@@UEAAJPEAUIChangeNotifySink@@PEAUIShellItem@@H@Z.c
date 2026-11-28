/*
 * XREFs of ?Initialize@CLocalInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x1800CC930
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x1800CFD54 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180047988 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180088B80 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CLocalInterruptSource::Initialize(
        CLocalInterruptSource *this,
        struct IChangeNotifySink *a2,
        struct IUnknown *a3,
        int a4)
{
  int IDListFromObjectWorker; // esi
  HDSA v9; // rax
  void *v11; // [rsp+30h] [rbp-38h] BYREF

  *((_QWORD *)this + 4) = a3;
  ((void (__fastcall *)(struct IUnknown *))a3->lpVtbl->AddRef)(a3);
  (*(void (__fastcall **)(struct IChangeNotifySink *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 11) = a2;
  *((_DWORD *)this + 13) = a4;
  *((_QWORD *)this + 3) = 0LL;
  IDListFromObjectWorker = _GetIDListFromObjectWorker(a3, (struct _ITEMIDLIST_ABSOLUTE **)this + 3);
  if ( IDListFromObjectWorker < 0 )
  {
    IDListFromObjectWorker = _GetItemFromObjectWorker(a3, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v11);
    if ( IDListFromObjectWorker >= 0 )
    {
      IDListFromObjectWorker = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v11 + 40LL))(
                                 v11,
                                 (char *)this + 24);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  if ( IDListFromObjectWorker >= 0 )
  {
    IDListFromObjectWorker = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *, char *))a3->lpVtbl[1].QueryInterface)(
                               a3,
                               0LL,
                               &BHID_SFObject,
                               &GUID_000214e6_0000_0000_c000_000000000046,
                               (char *)this + 2256);
    if ( IDListFromObjectWorker >= 0 )
    {
      v9 = g_pfn_DSA_Create(536, 10);
      *((_QWORD *)this + 277) = v9;
      if ( !v9 )
        return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)IDListFromObjectWorker;
}
