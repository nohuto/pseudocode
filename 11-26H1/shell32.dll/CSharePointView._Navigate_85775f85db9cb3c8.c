/*
 * XREFs of ?_Navigate@CSharePointView@@AEAAJXZ
 * Callers:
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z
 *     ?_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z
 *     ?Refresh@CSharePointView@@UEAAJXZ
 * Callees:
 *     ?_BuildNavigateUrl@CSharePointView@@AEAAJPEBGPEAGK@Z
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z
 *     ?DestroyCallback@?$CDPA@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAXP6AHPEAU_ITEMIDLIST_ABSOLUTE@@PEAX@Z1@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CSharePointView::_Navigate(CSharePointView *this)
{
  struct _DPA **v2; // rcx
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  WCHAR *v4; // rsi
  int v5; // edi
  WCHAR *v6; // rdi
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  unsigned __int16 *v8; // rax
  int v9; // edi
  __int64 v11; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v13[2088]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v14[2088]; // [rsp+10A0h] [rbp+FA0h] BYREF

  v2 = (struct _DPA **)((char *)this + 1904);
  if ( *v2 )
  {
    CDPA<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::DestroyCallback(v2);
  }
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 237);
  v12 = 0LL;
  v4 = (WCHAR *)L"FileOpen";
  if ( (**v3)(v3, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v12) < 0 )
  {
    goto LABEL_9;
  }
  LODWORD(v11) = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 64LL))(v12, &v11) >= 0 )
  {
    v5 = v11 & 0x20;
    v4 = (WCHAR *)L"FileSave";
    if ( (v11 & 2) == 0 )
    {
      v4 = (WCHAR *)L"FileOpen";
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  if ( v5 )
  {
    v6 = (WCHAR *)L"*.ms-folderpicker";
  }
  else
  {
LABEL_9:
    v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 237);
    v11 = 0LL;
    v6 = (WCHAR *)L"*.*";
    if ( (**v7)(v7, &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57, &v11) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v11 + 80LL))(v11, v13, 256LL) >= 0 )
      {
        v8 = v13;
        if ( !v13[0] )
        {
          v8 = L"*.*";
        }
        v6 = v8;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  memset_0(v14, 0, 0x1048uLL);
  v9 = BuildSharepointPathAndQuery(
         (WCHAR *)this + 388,
         v4,
         (const unsigned __int16 *)this + 648,
         v6,
         *((unsigned __int16 **)this + 236),
         v14,
         0x824uLL);
  if ( v9 >= 0 )
  {
    v9 = CSharePointView::_BuildNavigateUrl(this, v14, v13);
    if ( v9 >= 0 )
    {
      CSharePointView::_Navigate(this, v13);
    }
  }
  return (unsigned int)v9;
}
