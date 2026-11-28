/*
 * XREFs of ?_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ @ 0x1802B3098
 * Callers:
 *     ?Next@CAppSuggestedLocationsFolderEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1802B2790 (-Next@CAppSuggestedLocationsFolderEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z @ 0x1802B2990 (-_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::_Init(CAppSuggestedLocationsFolderEnum *this)
{
  unsigned int v1; // r14d
  HDSA v3; // rax
  int v4; // esi
  __int64 v6; // [rsp+20h] [rbp-30h] BYREF
  struct IEnumUnknown *v7; // [rsp+28h] [rbp-28h] BYREF
  struct IEnumUnknown *v8; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*((_DWORD *)this + 10) )
  {
    *((_DWORD *)this + 10) = 1;
    v3 = g_pfn_DSA_Create(16, 6);
    *((_QWORD *)this + 4) = v3;
    if ( v3 )
    {
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 2),
             &IID_IFileDialogPrivate,
             &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
             &ppvOut) >= 0 )
      {
        if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
               ppvOut,
               &GUID_d56a2092_7dbf_4144_a110_c2963a709832,
               &v6) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64, GUID *, struct IEnumUnknown **))(*(_QWORD *)v6 + 72LL))(
                 v6,
                 1LL,
                 &GUID_00000100_0000_0000_c000_000000000046,
                 &v7) >= 0 )
          {
            v4 = CAppSuggestedLocationsFolderEnum::_ConvertAndAddItems(this, v7, (unsigned int *)this + 12);
            ((void (__fastcall *)(struct IEnumUnknown *))v7->lpVtbl->Release)(v7);
            if ( v4 >= 0
              && (*(int (__fastcall **)(__int64, __int64, GUID *, struct IEnumUnknown **))(*(_QWORD *)v6 + 72LL))(
                   v6,
                   2LL,
                   &GUID_00000100_0000_0000_c000_000000000046,
                   &v8) >= 0 )
            {
              CAppSuggestedLocationsFolderEnum::_ConvertAndAddItems(this, v8, (unsigned int *)this + 12);
              ((void (__fastcall *)(struct IEnumUnknown *))v8->lpVtbl->Release)(v8);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v1;
}
