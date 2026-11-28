/*
 * XREFs of ?GetPinnedSection@CProperTreeHost@@AEAA?AV?$optional@UPinnedSectionRange@CProperTreeHost@@@std@@XZ @ 0x1803B18B8
 * Callers:
 *     ?IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z @ 0x1803B1C70 (-IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x1803B2730 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x18006D7B8 (-IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x180119D40 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 *     ??4?$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z @ 0x1801D7A28 (--4-$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CProperTreeHost::GetPinnedSection(CProperTreeHost *a1, __int64 a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  bool v6; // r15
  int v7; // esi
  int v8; // edi
  bool IsPinnedToQuickAccess; // al
  __int64 *v10; // rcx
  __int64 v11; // rax
  struct IShellItem *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF

  if ( (int)CProperTreeHost::EnsureNeededFolders(a1) < 0 )
    goto LABEL_14;
  v13 = 0LL;
  v4 = (__int64 *)*((_QWORD *)a1 + 52);
  v5 = *v4;
  v13 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64, struct IShellItem **))(v5 + 144))(
         v4,
         *((_QWORD *)a1 + 66),
         5LL,
         &v13) < 0 )
    goto LABEL_13;
  v6 = 1;
  v7 = 0x7FFFFFFF;
  v8 = 0;
  while ( v6 )
  {
    IsPinnedToQuickAccess = IShellItem_IsPinnedToQuickAccess(v13);
    if ( v7 == 0x7FFFFFFF )
    {
      if ( IsPinnedToQuickAccess )
        v7 = v8;
    }
    else if ( !IsPinnedToQuickAccess )
    {
      goto LABEL_11;
    }
    v14 = 0LL;
    v10 = (__int64 *)*((_QWORD *)a1 + 52);
    v11 = *v10;
    v14 = 0LL;
    v6 = (*(int (__fastcall **)(__int64 *, struct IShellItem *, _QWORD, __int64 *))(v11 + 144))(v10, v13, 0LL, &v14) >= 0;
    wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=((__int64 *)&v13, v14);
    ++v8;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
  }
  v8 = 0x7FFFFFFF;
  if ( v7 == 0x7FFFFFFF )
    goto LABEL_13;
LABEL_11:
  if ( v8 == 0x7FFFFFFF )
  {
LABEL_13:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
LABEL_14:
    *(_BYTE *)(a2 + 8) = 0;
    return a2;
  }
  *(_DWORD *)a2 = v7;
  *(_DWORD *)(a2 + 4) = v8;
  *(_BYTE *)(a2 + 8) = 1;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
  return a2;
}
