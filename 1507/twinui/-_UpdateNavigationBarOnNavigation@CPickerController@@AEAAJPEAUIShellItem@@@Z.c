/*
 * XREFs of ?_UpdateNavigationBarOnNavigation@CPickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18041F850
 * Callers:
 *     ?_UpdateLocationAndUIComponentsOnNavigation@CPickerController@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18041F66C (-_UpdateLocationAndUIComponentsOnNavigation@CPickerController@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1804157C0 (-IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsBarricadePage@@YA_NPEAUIShellItem@@@Z @ 0x1804158A0 (-IsBarricadePage@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_SetNavigationBarLocationLabels@CPickerController@@AEAAJPEBG0@Z @ 0x18041E7F0 (-_SetNavigationBarLocationLabels@CPickerController@@AEAAJPEBG0@Z.c)
 *     IsTopLevelNamespaceOrNamespaceRoot @ 0x1805187FC (IsTopLevelNamespaceOrNamespaceRoot.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::_UpdateNavigationBarOnNavigation(CPickerController *this, struct IShellItem *a2)
{
  int v4; // ebx
  volatile int *v5; // rdx
  __int64 v6; // rbx
  void *v7; // rcx
  const unsigned __int16 *v8; // r8
  int v9; // eax
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 92) + 32LL))(
         *((_QWORD *)this + 92),
         a2);
  if ( v4 >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
           a2,
           2148007937LL,
           &pv);
    if ( v4 >= 0 )
    {
      if ( IsApp(a2, v5) || IsBarricadePage(a2) )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 92) + 24LL))(*((_QWORD *)this + 92), pv);
      }
      else
      {
        if ( *((_BYTE *)this + 388) || *((_BYTE *)this + 1132) )
        {
          v6 = *((_QWORD *)this + 126);
          *((_QWORD *)this + 126) = 0LL;
          *((_QWORD *)this + 128) = 0LL;
          *((_QWORD *)this + 127) = 0LL;
          v7 = (void *)*((_QWORD *)this + 123);
          if ( v7 )
            CoTaskMemFree(v7);
          *((_QWORD *)this + 123) = v6;
          *((_QWORD *)this + 125) = -1LL;
          *((_QWORD *)this + 124) = -1LL;
        }
        if ( (unsigned int)IsTopLevelNamespaceOrNamespaceRoot(a2) )
          v8 = (const unsigned __int16 *)&pszStr1;
        else
          v8 = (const unsigned __int16 *)pv;
        v9 = CPickerController::_SetNavigationBarLocationLabels(this, *((const unsigned __int16 **)this + 123), v8);
      }
      v4 = v9;
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
