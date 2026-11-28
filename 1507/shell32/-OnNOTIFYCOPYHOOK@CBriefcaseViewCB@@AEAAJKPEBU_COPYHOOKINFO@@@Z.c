/*
 * XREFs of ?OnNOTIFYCOPYHOOK@CBriefcaseViewCB@@AEAAJKPEBU_COPYHOOKINFO@@@Z @ 0x1802C9508
 * Callers:
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1802C97B0 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     PathIsEqualOrSubFolder @ 0x180087FF0 (PathIsEqualOrSubFolder.c)
 */

__int64 __fastcall CBriefcaseViewCB::OnNOTIFYCOPYHOOK(
        CBriefcaseViewCB *this,
        __int64 a2,
        const struct _COPYHOOKINFO *a3)
{
  int v3; // edx
  unsigned int v4; // ebx
  unsigned __int16 v7; // ax

  v3 = *((_DWORD *)a3 + 2);
  v4 = 0;
  if ( ((v3 - 1) & 0xFFFFFFFC) == 0
    && v3 != 2
    && PathIsEqualOrSubFolder(*((const WCHAR **)a3 + 2), (const WCHAR *)this + 310) )
  {
    if ( *((_DWORD *)a3 + 2) == 1 || (v7 = 6473, *((_DWORD *)a3 + 2) == 4) )
      v7 = 6472;
    ShellMessageBoxW(g_hinst, *((HWND *)this + 7), (LPCWSTR)v7, 0LL, 0x1040u);
    return 2;
  }
  return v4;
}
