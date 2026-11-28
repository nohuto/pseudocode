/*
 * XREFs of ?_MatchMenuItem@COpenWithMenu@@IEAAJGPEA_J@Z @ 0x1803F085C
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x1803EECF0 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall COpenWithMenu::_MatchMenuItem(HMENU *this, unsigned __int16 a2, __int64 *a3)
{
  int v7; // r14d
  int v8; // edi
  signed int v9; // esi
  unsigned int v10; // ebx
  int MenuItemCount; // r15d
  HMENU v12; // rcx
  int i; // esi
  struct _DPA *v14; // rcx
  int v15; // eax
  _QWORD *Ptr; // rax
  int j; // esi
  struct _DPA *v18; // rcx
  int v19; // eax
  _QWORD *v20; // rax
  __int64 v21; // rcx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-98h] BYREF

  if ( !a3 )
    return 1LL;
  v7 = -1;
  v8 = -1;
  v9 = 0;
  v10 = 1;
  MenuItemCount = GetMenuItemCount(this[7]);
  while ( v9 < MenuItemCount )
  {
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    v12 = this[7];
    mii.fMask = 1;
    if ( GetMenuItemInfoW(v12, v9, 1024, &mii) && SLOBYTE(mii.fState) < 0 )
    {
      v7 = v9;
      break;
    }
    ++v9;
  }
  for ( i = v7 + 1; i < MenuItemCount; ++i )
  {
    v14 = (struct _DPA *)this[9];
    if ( v14 )
      v15 = *(_DWORD *)v14;
    else
      v15 = 0;
    if ( i < v15 )
    {
      Ptr = DPA_GetPtr(v14, i);
      if ( (unsigned int)MenuCharMatch(Ptr[1], a2, 0LL) )
      {
        if ( v8 != -1 )
          goto LABEL_31;
        v8 = i;
      }
    }
  }
  for ( j = 0; j <= v7; ++j )
  {
    v18 = (struct _DPA *)this[9];
    if ( v18 )
      v19 = *(_DWORD *)v18;
    else
      v19 = 0;
    if ( j < v19 )
    {
      v20 = DPA_GetPtr(v18, j);
      if ( (unsigned int)MenuCharMatch(v20[1], a2, 0LL) )
      {
        if ( v8 != -1 )
          goto LABEL_31;
        v8 = j;
      }
    }
  }
  if ( v8 != -1 )
  {
    v10 = 0;
LABEL_31:
    v21 = (unsigned __int16)v8 | ((v10 + 2LL) << 16);
    goto LABEL_33;
  }
  v21 = 0LL;
LABEL_33:
  *a3 = v21;
  return 0LL;
}
