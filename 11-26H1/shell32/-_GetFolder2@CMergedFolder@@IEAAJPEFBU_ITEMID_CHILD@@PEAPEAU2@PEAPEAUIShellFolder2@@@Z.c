/*
 * XREFs of ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18005F4D0
 * Callers:
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18005F2B0 (-GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18005F710 (-GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180060FF0 (-GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CMergedFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1801C2510 (-MapColumnToSCID@CMergedFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x18005FEF0 (-_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18007CEB4 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z @ 0x18007D24C (-_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18007D4C4 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::_GetFolder2(
        struct _DPA **this,
        const ITEMIDLIST *a2,
        LPITEMIDLIST *a3,
        struct IShellFolder2 **a4)
{
  unsigned int i; // r15d
  struct WRAPPED_IDLIST *v9; // rdi
  int v10; // edx
  __int16 v11; // r12
  struct _ITEMID_CHILD *v12; // rax
  struct CMergedFldrNamespace *v13; // rcx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, struct IShellFolder2 **); // rdi
  int SubPidl; // edi
  int j; // ebx
  struct _DPA *v18; // rcx
  struct CMergedFldrNamespace *Ptr; // rax
  struct CMergedFldrNamespace *v20; // [rsp+88h] [rbp+48h] BYREF
  struct WRAPPED_IDLIST *v21; // [rsp+90h] [rbp+50h] BYREF
  struct _ITEMID_CHILD *v22; // [rsp+98h] [rbp+58h] BYREF

  *a4 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( a2 )
  {
    if ( a3 )
      *a3 = 0LL;
    for ( i = 0; ; ++i )
    {
      v22 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      if ( (int)CMergedFolder::_GetWrappedPidlAtOffset(a2, i, &v21) < 0 )
        break;
      v9 = v21;
      if ( *(_DWORD *)a2[2].mkid.abID < 4u )
      {
        v10 = *(_DWORD *)v21;
        LOBYTE(v11) = 0;
      }
      else
      {
        v10 = *((unsigned __int16 *)v21 + 1);
        v11 = *(_WORD *)v21;
      }
      if ( (int)CMergedFolder::_Namespace((CMergedFolder *)this, v10, &v20) < 0 )
        break;
      v12 = (struct _ITEMID_CHILD *)ILCloneFirst((LPCITEMIDLIST)((char *)v9 + 4));
      v22 = v12;
      if ( !v12 )
        break;
      if ( (v11 & 1) == 0 )
      {
        v13 = v20;
        if ( (*((_DWORD *)v20 + 8) & 0x1000) != 0 )
          goto LABEL_14;
      }
      ILFree((LPITEMIDLIST)v12);
    }
    SubPidl = CMergedFolder::_GetSubPidl(
                (CMergedFolder *)this,
                (const struct _ITEMID_CHILD *)a2,
                0,
                0LL,
                0LL,
                &v22,
                &v20);
    if ( SubPidl < 0 )
      return (unsigned int)SubPidl;
    v13 = v20;
    v12 = v22;
LABEL_14:
    v14 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellFolder2 **))v13;
    if ( a3 )
      *a3 = (LPITEMIDLIST)v12;
    else
      ILFree((LPITEMIDLIST)v12);
    SubPidl = (**v14)(v14, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, a4);
    if ( SubPidl < 0 && a3 )
    {
      ILFree(*a3);
      *a3 = 0LL;
    }
  }
  else
  {
    for ( j = 0; ; ++j )
    {
      v18 = this[12];
      if ( !v18 )
        break;
      Ptr = (struct CMergedFldrNamespace *)DPA_GetPtr(v18, j);
      if ( !Ptr )
        break;
      if ( (*((_DWORD *)Ptr + 8) & 0x1000) != 0 )
        return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellFolder2 **))Ptr)(
                               *(_QWORD *)Ptr,
                               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                               a4);
    }
    Ptr = CMergedFolder::_Namespace((CMergedFolder *)this, 0);
    if ( Ptr )
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellFolder2 **))Ptr)(
                             *(_QWORD *)Ptr,
                             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                             a4);
    return (unsigned int)-2147467259;
  }
  return (unsigned int)SubPidl;
}
