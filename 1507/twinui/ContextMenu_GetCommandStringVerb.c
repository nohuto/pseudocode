/*
 * XREFs of ContextMenu_GetCommandStringVerb @ 0x180513824
 * Callers:
 *     ?GetCommandVerb@CJumpViewContextMenuWrapper@@UEAAJIPEAPEAG@Z @ 0x180279C40 (-GetCommandVerb@CJumpViewContextMenuWrapper@@UEAAJIPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringVerb(__int64 *a1, unsigned int a2, char *a3, int a4)
{
  unsigned __int64 v5; // rbp
  __int64 v8; // r15
  __int64 (__fastcall *v9)(__int64 *, __int64, __int64); // rbx
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rax
  CHAR pszSrc[272]; // [rsp+30h] [rbp-368h] BYREF
  unsigned __int16 v15[264]; // [rsp+140h] [rbp-258h] BYREF

  v5 = a4;
  StringCchCopyW(a3, a4, (char *)&pszStr1);
  v8 = a2;
  v9 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*a1 + 40);
  if ( v5 >= 0x41 )
  {
    v11 = v9(a1, v8, 4LL);
LABEL_5:
    v10 = v11;
    if ( v11 >= 0 )
      return (unsigned int)v10;
    goto LABEL_6;
  }
  v15[0] = 0;
  v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64, _QWORD, unsigned __int16 *, int))v9)(
          a1,
          (unsigned int)v8,
          4LL,
          0LL,
          v15,
          65);
  if ( v10 >= 0 )
  {
    v11 = StringCchCopyW(a3, v5, (char *)v15);
    goto LABEL_5;
  }
LABEL_6:
  if ( v10 != -2147024774 )
  {
    v12 = *a1;
    pszSrc[0] = 0;
    v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, CHAR *, int))(v12 + 40))(
            a1,
            v8,
            0LL,
            0LL,
            pszSrc,
            65);
    if ( v10 >= 0 )
      SHAnsiToUnicode(pszSrc, (PWSTR)a3, v5);
  }
  return (unsigned int)v10;
}
