/*
 * XREFs of ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 * Callees:
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_CallCBWithFolderTypeFallback(CDefView *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  struct IFolderTypeDescription *v10; // [rsp+38h] [rbp-20h] BYREF

  v6 = *((_QWORD *)this + 116);
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, 63LL);
    if ( v7 >= 0 )
    {
      return (unsigned int)v7;
    }
  }
  else
  {
    v7 = -2147467263;
  }
  v10 = 0LL;
  if ( (int)CDefView::_GetFolderTypeDescription(this, &v10) >= 0 )
  {
    pv = 0LL;
    v7 = (*(__int64 (__fastcall **)(struct IFolderTypeDescription *, LPVOID *))(*(_QWORD *)v10 + 88LL))(v10, &pv);
    if ( v7 >= 0 )
    {
      v7 = StringCchCopyW((unsigned __int16 *)(a4 + 520), 0x104uLL, (unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
