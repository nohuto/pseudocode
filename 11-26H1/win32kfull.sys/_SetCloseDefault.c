/*
 * XREFs of ?_SetCloseDefault@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 * Callers:
 *     xxxSetSysMenu
 * Callees:
 *     _SetMenuDefaultItem
 */

__int64 __fastcall _SetCloseDefault(_QWORD ***a1)
{
  _QWORD *v2; // rcx
  __int64 result; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx

  v2 = a1[2];
  if ( !v2 )
  {
    v2 = **a1;
  }
  result = SetMenuDefaultItem(v2, 61536LL, 0);
  if ( !(_DWORD)result )
  {
    v4 = a1[2];
    if ( !v4 )
    {
      v4 = **a1;
    }
    result = SetMenuDefaultItem(v4, 32864LL, 0);
    if ( !(_DWORD)result )
    {
      v5 = a1[2];
      if ( !v5 )
      {
        v5 = **a1;
      }
      return SetMenuDefaultItem(v5, 49264LL, 0);
    }
  }
  return result;
}
