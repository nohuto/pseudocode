/*
 * XREFs of ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800D2230
 * Callers:
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x1800ABCE4 (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800ABD34 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x1800ABDB8 (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800ABE40 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800CCB60 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CD4D0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CED50 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CF460 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800CF868 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x1800CFD54 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800CFF30 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800D061C (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D164C (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800D2230 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 * Callees:
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800D2230 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800D25D0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800D2EFC (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x1801E7BA0 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CIDLNode::GetNode(
        CIDLNode *this,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        struct CIDLNode **a4,
        enum IDLDATAF *a5)
{
  struct CIDLNode **v5; // rsi
  const struct _ITEMIDLIST_RELATIVE *v6; // rbx
  size_t v7; // rdi
  _QWORD *Kid; // rbp
  enum IDLDATAF *v9; // rdi
  __int64 result; // rax
  _WORD *v11; // rax
  _QWORD *v12; // rax
  char *v13; // rsi
  SIZE_T v14; // rcx
  CIDLNode *v15; // rax
  char *v17; // [rsp+40h] [rbp-68h]
  CIDLNode *v18; // [rsp+40h] [rbp-68h]
  unsigned int Size; // [rsp+58h] [rbp-50h]
  __int64 v22; // [rsp+60h] [rbp-48h]
  LPMALLOC ppMalloc; // [rsp+68h] [rbp-40h] BYREF

  v5 = a4;
  v6 = a3;
  if ( a3 && *(_WORD *)a3 )
  {
    v7 = 0LL;
    *a4 = 0LL;
    Kid = (_QWORD *)CIDLNode::_GetKid(this);
    if ( Kid )
      goto LABEL_4;
    if ( !a2 )
    {
      v9 = a5;
      result = 2147500037LL;
LABEL_11:
      if ( v9 )
      {
        *v5 = this;
        v11 = (_WORD *)((char *)v6 + *(unsigned __int16 *)v6);
        if ( v11 && *v11 )
          *(_DWORD *)v9 = 4;
        else
          *(_DWORD *)v9 = 6;
        return 1LL;
      }
      return result;
    }
    if ( !*((_QWORD *)this + 2) )
    {
      v15 = (CIDLNode *)*((_QWORD *)this + 3);
      v18 = v15;
      if ( v15 )
      {
        ppMalloc = (LPMALLOC)*((_QWORD *)this + 1);
        result = CIDLNode::_InitSF(v15);
        if ( (int)result < 0 )
          goto LABEL_32;
        ++*(_DWORD *)v18;
        result = (*(__int64 (__fastcall **)(_QWORD, LPMALLOC, _QWORD, GUID *, char *))(**((_QWORD **)v18 + 2) + 40LL))(
                   *((_QWORD *)v18 + 2),
                   ppMalloc,
                   0LL,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   (char *)this + 16);
        v5 = a4;
        v7 = 0LL;
      }
      else
      {
        result = STORAGE_SHGetDesktopFolderWorker((char *)this + 16);
      }
      if ( (int)result < 0 )
        goto LABEL_32;
      ++*(_DWORD *)this;
    }
    v12 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    Kid = v12;
    if ( v12 )
    {
      v12[5] = 0LL;
      v13 = 0LL;
      v12[6] = 0LL;
      Size = *(unsigned __int16 *)v6;
      v14 = Size + 2;
      if ( (unsigned int)v14 >= Size )
      {
        v17 = (char *)CoTaskMemAlloc(v14);
        v13 = v17;
        if ( v17 )
        {
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v22 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v17);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            v13 = v17;
            v7 = v22;
          }
          memset_0(v13, 0, v7);
          memcpy_0(v13, v6, Size);
          *(_WORD *)&v13[Size] = 0;
        }
      }
      Kid[4] = this;
      Kid[2] = v13;
      if ( v13 )
      {
        v5 = a4;
        *Kid = *((_QWORD *)this + 4);
        *((_QWORD *)this + 4) = Kid;
LABEL_4:
        ++*((_DWORD *)Kid + 2);
        v9 = a5;
        v6 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v6 + *(unsigned __int16 *)v6);
        result = CIDLNode::GetNode((CIDLNode *)(Kid + 1), a2, v6, v5, a5);
        if ( (int)result >= 0 )
          return result;
LABEL_35:
        if ( a2 )
          return result;
        goto LABEL_11;
      }
      CLinkedNode<CIDLNode>::`scalar deleting destructor'(Kid);
      v5 = a4;
      result = 2147942414LL;
    }
    else
    {
      result = 2147942414LL;
    }
LABEL_32:
    v9 = a5;
    goto LABEL_35;
  }
  *a4 = this;
  if ( a5 )
    *(_DWORD *)a5 = 15;
  return 0LL;
}
