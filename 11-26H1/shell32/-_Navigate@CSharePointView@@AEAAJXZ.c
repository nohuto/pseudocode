/*
 * XREFs of ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18049CA0C
 * Callers:
 *     ?Refresh@CSharePointView@@UEAAJXZ @ 0x18049B4B0 (-Refresh@CSharePointView@@UEAAJXZ.c)
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18049BE88 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     ?_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x18049C70C (-_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAXP6AHPEAU_ITEMIDLIST_ABSOLUTE@@PEAX@Z1@Z @ 0x18027B45C (-DestroyCallback@-$CDPA@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUT.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_BuildNavigateUrl@CSharePointView@@AEAAJPEBGPEAGK@Z @ 0x18049BB84 (-_BuildNavigateUrl@CSharePointView@@AEAAJPEBGPEAGK@Z.c)
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x18049C810 (-_Navigate@CSharePointView@@AEAAJPEBG@Z.c)
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x18059D538 (-BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSharePointView::_Navigate(CSharePointView *this)
{
  struct _DPA **v2; // rcx
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  const unsigned __int16 *v4; // rsi
  int v5; // edi
  const unsigned __int16 *v6; // rdi
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  unsigned __int16 *v8; // rax
  int v9; // edi
  __int64 v11; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v13[2088]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v14[2088]; // [rsp+10A0h] [rbp+FA0h] BYREF

  v2 = (struct _DPA **)((char *)this + 1904);
  if ( *v2 )
    CDPA<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::DestroyCallback(v2);
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 237);
  v12 = 0LL;
  v4 = L"FileOpen";
  if ( (**v3)(v3, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v12) < 0 )
    goto LABEL_9;
  LODWORD(v11) = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 64LL))(v12, &v11) >= 0 )
  {
    v5 = v11 & 0x20;
    v4 = L"FileSave";
    if ( (v11 & 2) == 0 )
      v4 = L"FileOpen";
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  if ( v5 )
  {
    v6 = L"*.ms-folderpicker";
  }
  else
  {
LABEL_9:
    v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 237);
    v11 = 0LL;
    v6 = L"*.*";
    if ( (**v7)(v7, &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57, &v11) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v11 + 80LL))(v11, v13, 256LL) >= 0 )
      {
        v8 = v13;
        if ( !v13[0] )
          v8 = L"*.*";
        v6 = v8;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  memset_0(v14, 0, 0x1048uLL);
  v9 = BuildSharepointPathAndQuery(
         (const unsigned __int16 *)this + 388,
         v4,
         (const unsigned __int16 *)this + 648,
         v6,
         *((const unsigned __int16 **)this + 236),
         v14,
         0x824uLL);
  if ( v9 >= 0 )
  {
    v9 = CSharePointView::_BuildNavigateUrl(this, v14, v13);
    if ( v9 >= 0 )
      CSharePointView::_Navigate(this, v13);
  }
  return (unsigned int)v9;
}
