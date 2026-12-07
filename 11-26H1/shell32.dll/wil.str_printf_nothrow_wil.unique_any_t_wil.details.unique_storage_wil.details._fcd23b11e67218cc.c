/*
 * XREFs of ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ
 * Callers:
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z
 *     ?_IsMenuHandlerDefault@@YA_NPEBG@Z
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z
 *     ?GetClsidDisplayName@@YAJAEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?GetDllFileDescription@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?GetDllPathFromClsid@@YAJAEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z
 *     ?GetTimeStampString@@YAJAEBU_SYSTEMTIME@@PEAPEAG@Z
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 *     ?ResolveTildeToUserProfile@@YA_NPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z
 *     ?ToString@IconGridItem@@QEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEAPEAG@Z
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z
 *     GetConditionValue
 *     GetOperand
 *     GetPropertyKey
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _vscwprintf
 *     _vsnwprintf
 */

// Hidden C++ exception states: #wind=3
__int64 wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        char *a1,
        const wchar_t *a2,
        ...)
{
  size_t v4; // rdi
  const char *v5; // r9
  wchar_t *v6; // rax
  wchar_t *v7; // rsi
  int v8; // eax
  void *v9; // rbp
  unsigned int v10; // ebx
  DWORD LastError; // edi
  char v13; // [rsp+20h] [rbp-58h] BYREF
  wchar_t *v14; // [rsp+28h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v16; // [rsp+90h] [rbp+18h] BYREF
  va_list va; // [rsp+90h] [rbp+18h]
  __int64 v18; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v16 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, _QWORD);
  v14 = 0LL;
  v4 = vscwprintf(a2, va);
  if ( v4 == -1LL )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      3954LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v5);
  }
  v6 = (wchar_t *)CoTaskMemAlloc(2 * v4 + 2);
  v7 = v6;
  if ( !v6 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1932LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)0x8007000ELL);
    return v10;
  }
  *v6 = 0;
  v6[v4] = 0;
  v14 = v6;
  if ( v4 + 1 > 0x7FFFFFFF )
  {
    v10 = -2147024809;
    *v6 = 0;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1936LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)v10);
    CoTaskMemFree(v7);
    return v10;
  }
  v8 = vsnwprintf(v6, v4, a2, va);
  if ( v8 < 0 || v8 > v4 )
  {
    v7[v4] = 0;
    v10 = -2147024774;
    if ( ((v4 + 1) & 0x7FFFFFFFFFFFFFFFLL) != 0 )
    {
      *v7 = 0;
    }
    goto LABEL_16;
  }
  if ( v8 == v4 )
  {
    v7[v4] = 0;
  }
  v14 = 0LL;
  if ( a1 == &v13 )
  {
    CoTaskMemFree(v7);
  }
  else
  {
    v9 = *(void **)a1;
    if ( *(_QWORD *)a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v9);
      SetLastError(LastError);
    }
    *(_QWORD *)a1 = v7;
  }
  return 0;
}
