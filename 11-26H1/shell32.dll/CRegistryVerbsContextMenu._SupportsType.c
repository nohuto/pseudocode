/*
 * XREFs of ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CRegistryVerbsContextMenu::_SupportsType(HDSA *this, int i)
{
  BOOL v4; // edi
  _QWORD *ItemPtr; // rax
  struct _DSA *v6; // rcx
  HKEY *v7; // rax
  LSTATUS v8; // eax
  bool v9; // sf
  signed int v10; // eax
  _QWORD *v12; // rax
  const unsigned __int16 *v13; // rax
  struct IQuerySource *v14[2]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v15[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = 1;
  ItemPtr = DSA_GetItemPtr(this[18], i);
  v6 = this[18];
  if ( !ItemPtr[1] )
  {
    v12 = DSA_GetItemPtr(v6, i);
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v12 + 48LL))(
            *v12,
            17760256LL,
            L"CheckSupportedTypes");
    goto LABEL_5;
  }
  v7 = (HKEY *)DSA_GetItemPtr(v6, i);
  v8 = SHGetValueW(v7[1], 0LL, L"CheckSupportedTypes", 0LL, 0LL, 0LL);
  v9 = v8 < 0;
  if ( v8 )
  {
    if ( v8 <= 0 )
    {
      goto LABEL_6;
    }
    v10 = (unsigned __int16)v8 | 0x80070000;
LABEL_5:
    v9 = v10 < 0;
LABEL_6:
    if ( v9 )
    {
      return v4;
    }
  }
  if ( (int)CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, 0, v15) >= 0 )
  {
    v14[0] = 0LL;
    v13 = (const unsigned __int16 *)DSA_GetItemPtr(this[18], i);
    if ( (int)CRegistryVerbsContextMenu::_GetAppSource((CRegistryVerbsContextMenu *)this, v13 + 8, v14) >= 0 )
    {
      v4 = (*(int (__fastcall **)(struct IQuerySource *, const wchar_t *, unsigned __int16 *))(*(_QWORD *)v14[0] + 56LL))(
             v14[0],
             L"SupportedTypes",
             v15) >= 0;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v14);
  }
  return v4;
}
