/*
 * XREFs of ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x18013F8B8
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18013F480 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x18013F5B8 (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CFSFolderViewCB::CommitFolderType(CFSFolderViewCB *this, struct _GUID *a2)
{
  _QWORD *v3; // rbx
  const ITEMIDLIST *v4; // rax
  IPropertyBag *propBag; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR value; // [rsp+38h] [rbp-18h] BYREF
  __int64 v7; // [rsp+40h] [rbp-10h] BYREF

  v3 = (_QWORD *)((char *)this + 88);
  propBag = 0LL;
  if ( memcmp_0(&FOLDERTYPEID_Invalid, a2, 0x10uLL) )
  {
    v4 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 144LL))(*v3);
    if ( SHGetViewStatePropertyBag(v4, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag) >= 0 )
    {
      v7 = 0LL;
      if ( (int)SHGetFolderTypeDescription(a2, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v7) >= 0 )
      {
        value = 0LL;
        if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v7 + 48LL))(v7, &value) >= 0 )
        {
          PSPropertyBag_WriteStr(propBag, L"SniffedFolderType", value);
          CoTaskMemFree((LPVOID)value);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 176LL))(*v3);
}
