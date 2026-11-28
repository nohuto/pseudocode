/*
 * XREFs of ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x18013F5B8
 * Callers:
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x180139EBC (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18013F480 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x18013F8B8 (-CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSFolderViewCB::OnGetFolderType(CFSFolderViewCB *this, __int64 a2, struct _GUID *a3)
{
  struct _GUID *v5; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  struct _GUID v16; // [rsp+20h] [rbp-40h] BYREF
  __int64 v17[2]; // [rsp+30h] [rbp-30h] BYREF
  struct _GUID v18; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( a3 )
    *a3 = FOLDERTYPEID_Invalid;
  if ( *((_DWORD *)this + 24) )
    goto LABEL_4;
  v17[0] = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 11);
  v8 = **v7;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  v9 = v8(v7, &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48, v17);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB5,
      (int)"shell\\shell32\\fstree.cpp",
      (const char *)(unsigned int)v9);
    v11 = v17[0];
    if ( v17[0] )
    {
      v17[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return v10;
  }
  v18 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v17[0] + 24LL))(v17[0], &v18);
  v10 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB8,
      (int)"shell\\shell32\\fstree.cpp",
      (const char *)(unsigned int)v12);
    v15 = v17[0];
    if ( v17[0] )
    {
      v17[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return v10;
  }
  *((_DWORD *)this + 24) = 1;
  v16 = v18;
  CFSFolderViewCB::CommitFolderType(this, &v16);
  v13 = *((_QWORD *)this + 11);
  v16 = v18;
  (*(void (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v13 + 160LL))(v13, &v16);
  v14 = v17[0];
  if ( v17[0] )
  {
    v17[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
LABEL_4:
  v5 = (struct _GUID *)(*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 11) + 168LL))(
                         *((_QWORD *)this + 11),
                         &v16);
  if ( a3 )
    *a3 = *v5;
  return 0LL;
}
