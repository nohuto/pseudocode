/*
 * XREFs of ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     CListViewHost_CreateInstance
 * Callees:
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z
 *     ?Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_CreateInstance@CImageServicesSink@@SAJPEAPEAV1@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CListViewHost::Init(CListViewHost *this, struct IShellFolder2 *a2, const ITEMIDLIST *a3)
{
  int Instance; // edi
  _QWORD *v6; // r14
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Instance = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 110);
  if ( Instance < 0 )
  {
    v10 = 436LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  v6 = (_QWORD *)((char *)this + 840);
  Instance = ((__int64 (__fastcall *)(struct IShellFolder2 *, GUID *, char *))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               (char *)this + 840);
  if ( Instance < 0 )
  {
    v10 = 437LL;
    goto LABEL_8;
  }
  (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v6)(
    *v6,
    &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
    (char *)this + 848);
  (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v6)(
    *v6,
    &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
    (char *)this + 856);
  Instance = CSelectionManager_CreateInstance(*((HWND *)this + 108), (struct CSelectionManager **)this + 112);
  if ( Instance < 0 )
  {
    v10 = 444LL;
    goto LABEL_8;
  }
  Instance = CImageServicesSink::s_CreateInstance((struct CImageServicesSink **)this + 142);
  if ( Instance < 0 )
  {
    v10 = 445LL;
    goto LABEL_8;
  }
  v7 = IconLayoutEngine::Init(
         (CListViewHost *)((char *)this + 216),
         (struct IListControl *)(((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    447LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
