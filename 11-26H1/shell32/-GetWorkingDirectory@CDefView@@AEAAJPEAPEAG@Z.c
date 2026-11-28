/*
 * XREFs of ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x1800B57D0
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1800B42F4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1800B568C (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetWorkingDirectory(CDefView *this, unsigned __int16 **a2)
{
  __int64 v4; // rcx
  unsigned __int16 *v5; // rax
  void *v6; // rcx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  void *v14[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR v15[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  *a2 = 0LL;
  v14[0] = 0LL;
  v4 = *((_QWORD *)this + 116);
  if ( !v4 || (*(int (__fastcall **)(__int64, __int64, _QWORD, void **))(*(_QWORD *)v4 + 24LL))(v4, 109LL, 0LL, v14) < 0 )
  {
    v8 = *((_QWORD *)this + 116);
    if ( v8 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, WCHAR *))(*(_QWORD *)v8 + 24LL))(v8, 33LL, 260LL, v15);
      if ( v9 >= 0 )
      {
        v13 = _AllocString<CTCoAllocPolicy>(v12, v11, v15, a2);
        v10 = v13;
        if ( v13 >= 0 )
        {
          v6 = v14[0];
          goto LABEL_4;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD8F,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v13);
LABEL_10:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v14);
        return v10;
      }
    }
    else
    {
      v9 = -2147467263;
    }
    v10 = v9;
    goto LABEL_10;
  }
  v5 = (unsigned __int16 *)v14[0];
  v6 = 0LL;
  v14[0] = 0LL;
  *a2 = v5;
LABEL_4:
  if ( v6 )
    CoTaskMemFree(v6);
  return 0LL;
}
