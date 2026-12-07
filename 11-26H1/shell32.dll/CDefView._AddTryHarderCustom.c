/*
 * XREFs of ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateTryHarderItemCustom
 */

__int64 __fastcall CDefView::_AddTryHarderCustom(CDefView *this, struct IObjectCollection *a2)
{
  int CachedImageIndexW; // eax
  struct _ITEMIDLIST_ABSOLUTE *v5; // rdx
  HWND v6; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -166, 0);
  v5 = (struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 101);
  v6 = (HWND)*((_QWORD *)this + 89);
  v9 = 0LL;
  v7 = CreateTryHarderItemCustom(v6, v5, CachedImageIndexW, (__int64)&GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c, &v9);
  if ( v7 >= 0 )
  {
    ((void (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
