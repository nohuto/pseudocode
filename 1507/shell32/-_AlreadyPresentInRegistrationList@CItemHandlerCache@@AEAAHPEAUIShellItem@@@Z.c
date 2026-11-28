/*
 * XREFs of ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z @ 0x180355C0C
 * Callers:
 *     ?_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x180355998 (-_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x180355AB4 (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180088010 (PathComparePaths.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CItemHandlerCache::_AlreadyPresentInRegistrationList(CItemHandlerCache *this, struct IShellItem *a2)
{
  BOOL v3; // esi
  int v4; // ebx
  _DWORD *v5; // rax
  LPCWCH *ItemPtr; // rax
  int v7; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147647488LL, &pv) >= 0 )
  {
    v4 = 0;
    do
    {
      v5 = (_DWORD *)*((_QWORD *)this + 10);
      if ( v5 )
        LODWORD(v5) = *v5;
      if ( v4 >= (int)v5 )
        break;
      ItemPtr = (LPCWCH *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), v4);
      v7 = PathComparePaths((LPCWCH)pv, *ItemPtr);
      v3 = v7 == 2;
      ++v4;
    }
    while ( v7 != 2 );
    CoTaskMemFree(pv);
  }
  return v3;
}
