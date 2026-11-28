/*
 * XREFs of ?_SetUserChoiceAndHash@@YAJPEBG0_N@Z @ 0x1802588F0
 * Callers:
 *     UserAssocSet @ 0x180259400 (UserAssocSet.c)
 * Callees:
 *     sub_180033C54 @ 0x180033C54 (sub_180033C54.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SetProgIdAndHash @ 0x180522274 (SetProgIdAndHash.c)
 */

__int64 __fastcall _SetUserChoiceAndHash(unsigned __int16 *a1, LPCVOID a2, bool a3)
{
  unsigned __int16 *v4; // rsi
  int v6; // eax
  int v7; // edx
  int v8; // ecx
  int v9; // r8d
  unsigned int v10; // ebx
  __int64 v11; // rdx
  HLOCAL hMem; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  hMem = 0LL;
  v4 = a1;
  LOBYTE(a1) = a3;
  v6 = sub_180033C54((__int64)a1, (unsigned __int16 **)&hMem);
  v10 = v6;
  if ( v6 < 0 )
  {
    v11 = 480LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\openwithcore.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_7;
  }
  v6 = SetProgIdAndHash(v8, v7, v9, (int)hMem, v4, a2, a3);
  v10 = v6;
  if ( v6 < 0 )
  {
    v11 = 481LL;
    goto LABEL_5;
  }
  v10 = 0;
LABEL_7:
  if ( hMem )
    LocalFree(hMem);
  return v10;
}
