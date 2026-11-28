/*
 * XREFs of ?_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z @ 0x18010D604
 * Callers:
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x1801E6FD0 (-_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefFolderMenu::_GetMenuVerb(
        CDefFolderMenu *this,
        HMENU a2,
        int a3,
        int a4,
        UINT item,
        unsigned __int16 *pwszDst)
{
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  bool v12; // cf
  const WCHAR *v13; // r9
  __int64 v14; // rdi
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rsi
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // rcx
  __int64 v20; // r15
  signed int v21; // ebx
  unsigned __int16 *v22; // rcx
  __int64 v23; // rdx
  unsigned __int16 *v24; // rax
  unsigned __int16 *v25; // rcx
  __int64 v27; // rax
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-C0h] BYREF
  CHAR pszSrc[272]; // [rsp+90h] [rbp-70h] BYREF
  __int16 v30; // [rsp+1A0h] [rbp+A0h] BYREF

  mii.cbSize = 80;
  *pwszDst = 0;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 18;
  if ( !GetMenuItemInfoW(a2, item, 1, &mii) || (int)mii.wID < a3 || (int)mii.wID >= a4 )
    return 2147500037LL;
  if ( (mii.fType & 0x800) != 0 )
    return 1LL;
  v10 = (unsigned __int64)this + 16;
  v11 = mii.wID - a3;
  v12 = this != 0LL;
  v13 = &pszStart;
  v14 = 2147483646LL;
  v15 = 64LL;
  v16 = 2147483646LL;
  v17 = v10 & -(__int64)v12;
  v18 = pwszDst;
  do
  {
    if ( !v16 )
      break;
    if ( !*v13 )
      break;
    *v18++ = *v13++;
    --v16;
    --v15;
  }
  while ( v15 );
  v19 = v18 - 1;
  v30 = 0;
  v20 = (unsigned int)v11;
  if ( v15 )
    v19 = v18;
  *v19 = 0;
  v21 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v17 + 40LL))(v17, v11, 4LL);
  if ( v21 < 0 )
    goto LABEL_21;
  v22 = (unsigned __int16 *)&v30;
  v23 = 64LL;
  v24 = pwszDst;
  do
  {
    if ( !v14 )
      break;
    if ( !*v22 )
      break;
    *v24++ = *v22++;
    --v14;
    --v23;
  }
  while ( v23 );
  v25 = v24 - 1;
  if ( v23 )
    v25 = v24;
  *v25 = 0;
  v21 = v23 == 0 ? 0x8007007A : 0;
  if ( !v23 )
  {
LABEL_21:
    if ( v21 != -2147024774 )
    {
      v27 = *(_QWORD *)v17;
      pszSrc[0] = 0;
      v21 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, CHAR *, int))(v27 + 40))(
              v17,
              v20,
              0LL,
              0LL,
              pszSrc,
              65);
      if ( v21 >= 0 )
        SHAnsiToUnicode(pszSrc, pwszDst, 64);
    }
  }
  return (unsigned int)v21;
}
