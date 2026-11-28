/*
 * XREFs of ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x18001AC48
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18001ACC0 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     SHGetAssocKeys @ 0x18001BC50 (SHGetAssocKeys.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     DCA_IsItemPresent @ 0x180062FA8 (DCA_IsItemPresent.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x1800AB308 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        bool *a3)
{
  int v4; // ebx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  struct _DSA *v7; // rsi
  DWORD v8; // eax
  HKEY *v9; // r14
  __int64 v10; // rbp
  IQueryAssociations *pqa[2]; // [rsp+40h] [rbp-248h] BYREF
  HKEY rgKeys[64]; // [rsp+50h] [rbp-238h] BYREF

  v4 = 0;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    pqa[0] = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, IQueryAssociations **))lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
           pqa);
    if ( v4 >= 0 )
    {
      v7 = g_pfn_DSA_Create(16, 4);
      if ( v7 )
      {
        v4 = 0;
        v8 = SHGetAssocKeys(pqa[0], rgKeys, 0x40u);
        if ( v8 )
        {
          v9 = rgKeys;
          v10 = v8;
          do
          {
            _AddItemsFromKey(v7, *v9, L"shellex\\ContextMenuHandlers", 0LL, 0, 0LL, 0LL, 0);
            RegCloseKey(*v9++);
            --v10;
          }
          while ( v10 );
        }
        *a3 = (unsigned int)DCA_IsItemPresent(v7) != 0;
        DSA_Destroy(v7);
      }
      else
      {
        v4 = -2147024882;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(pqa);
  }
  else
  {
    *a3 = 0;
  }
  return (unsigned int)v4;
}
