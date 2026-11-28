/*
 * XREFs of ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z @ 0x18053523C
 * Callers:
 *     SHGetUserPictureBytes @ 0x180535EE8 (SHGetUserPictureBytes.c)
 * Callees:
 *     ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x180534878 (-AddUserPictureElementSize@@YAJIPEAK@Z.c)
 */

__int64 __fastcall _GetPicture(
        unsigned int a1,
        const unsigned __int16 *a2,
        const struct _USER_PICTURE_ELEMENTS *a3,
        unsigned int a4,
        const unsigned __int8 **a5,
        unsigned int *a6,
        WCHAR *lpString2)
{
  const unsigned __int8 **v7; // r15
  unsigned int *v8; // r12
  WCHAR *v9; // r13
  unsigned int v11; // ecx
  const unsigned __int8 *v12; // rsi
  unsigned int v13; // r14d
  int v14; // ebx
  char *v15; // rbp
  unsigned int i; // eax
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r11
  unsigned int v19; // ecx
  unsigned __int64 v20; // r9
  unsigned int v21; // r10d
  __int64 v22; // r11
  unsigned __int64 v23; // rcx
  unsigned __int64 v25; // [rsp+30h] [rbp-48h]
  unsigned int v26; // [rsp+80h] [rbp+8h] BYREF
  PCNZWCH lpString1; // [rsp+88h] [rbp+10h]
  unsigned int v28; // [rsp+98h] [rbp+20h]

  lpString1 = a2;
  v26 = a1;
  v7 = a5;
  v8 = a6;
  v9 = lpString2;
  *a5 = 0LL;
  *v8 = 0;
  *(_QWORD *)v9 = 0LL;
  if ( a4 < 0x14 )
    return (unsigned int)-2147023890;
  if ( *(_DWORD *)a3 != 1 )
    return (unsigned int)-2147023890;
  v11 = *((_DWORD *)a3 + 1);
  if ( v11 - 1 > 8 )
    return (unsigned int)-2147023890;
  lpString2 = 0LL;
  LODWORD(a6) = 0;
  v12 = 0LL;
  v25 = 0LL;
  v13 = 0;
  LODWORD(a5) = 0;
  v14 = 0;
  v15 = (char *)a3 + a4;
  for ( i = 0; ; i = v28 + 1 )
  {
    v28 = i;
    if ( i >= v11 )
      break;
    v26 = 0;
    if ( (int)AddUserPictureElementSize(0, &v26) < 0 || v17 < v18 || v17 > (unsigned __int64)&v15[-v26] )
      return (unsigned int)-2147023890;
    v19 = *(_DWORD *)(v17 + 4);
    v26 = 0;
    if ( (int)AddUserPictureElementSize(v19, &v26) >= 0 && (v23 = (v20 + v26 + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      if ( v23 < v20 || v23 > (unsigned __int64)v15 || !v21 || (v21 & 3) != 0 )
        return (unsigned int)-2147023890;
      v14 = 0;
      if ( *(_DWORD *)v20 )
      {
        if ( *(_DWORD *)v20 == 1 )
        {
          v12 = (const unsigned __int8 *)(v20 + 8);
          v13 = v21;
        }
        else if ( *(_DWORD *)v20 == 2 )
        {
          LODWORD(a5) = v21;
          v25 = v20 + 8;
        }
      }
      else
      {
        LODWORD(a6) = v21;
        lpString2 = (WCHAR *)(v20 + 8);
      }
    }
    else
    {
      v14 = -2147467259;
    }
    v11 = *(_DWORD *)(v22 + 4);
  }
  if ( v14 >= 0 )
  {
    if ( (unsigned int)a6 + v13 + (_DWORD)a5 <= a4 && v12 && lpString2 )
    {
      if ( !lpString1 || CompareStringW(0x7Fu, 1u, lpString1, -1, lpString2, -1) == 2 )
      {
        *(_QWORD *)v9 = v25;
        *v7 = v12;
        *v8 = v13;
      }
      else
      {
        return (unsigned int)-2147024894;
      }
      return (unsigned int)v14;
    }
    return (unsigned int)-2147023890;
  }
  return (unsigned int)v14;
}
