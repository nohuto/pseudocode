/*
 * XREFs of ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x1800391D4
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180038920 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     DCA_IsItemPresent @ 0x180038BD0 (DCA_IsItemPresent.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180039660 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        bool *a3)
{
  int v5; // esi
  HANDLE ProcessHeap; // rax
  struct _DSA *v8; // rax
  struct _DSA *v9; // rdi
  DWORD v10; // r15d
  __int64 i; // rbp
  IQueryAssociations *pqa; // [rsp+50h] [rbp-248h] BYREF
  HKEY rgKeys[64]; // [rsp+60h] [rbp-238h] BYREF

  if ( a2 )
  {
    pqa = 0LL;
    v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, IQueryAssociations **))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
           &pqa);
    if ( v5 >= 0 )
    {
      ProcessHeap = GetProcessHeap();
      v8 = (struct _DSA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
      v9 = v8;
      if ( v8 )
      {
        *((_DWORD *)v8 + 5) = 16;
        *((_DWORD *)v8 + 6) = 4;
        v5 = 0;
        memset_0(rgKeys, 0, sizeof(rgKeys));
        v10 = SHGetAssocKeys(pqa, rgKeys, 0x40u);
        for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
        {
          _AddItemsFromKey(v9, rgKeys[i], L"shellex\\ContextMenuHandlers", 0LL, 0, 0LL, 0LL, 0, 0LL);
          RegCloseKey(rgKeys[i]);
        }
        *a3 = (unsigned int)DCA_IsItemPresent((__int64)v9, (_QWORD *)this + 11) != 0;
        DSA_Destroy(v9);
      }
      else
      {
        v5 = -2147024882;
      }
    }
    if ( pqa )
      ((void (__fastcall *)(IQueryAssociations *))pqa->lpVtbl->GetKey)(pqa);
  }
  else
  {
    v5 = 0;
    *a3 = 0;
  }
  return (unsigned int)v5;
}
