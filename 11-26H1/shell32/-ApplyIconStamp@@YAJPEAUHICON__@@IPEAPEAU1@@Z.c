/*
 * XREFs of ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x1801330EC
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x180075518 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     StampIconForFile @ 0x180133090 (StampIconForFile.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHStampIcon @ 0x18013324C (SHStampIcon.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ApplyIconStamp(HICON a1, unsigned __int16 a2, HICON *a3)
{
  int v6; // r9d
  HICON v7; // rax
  __int64 *i; // r8
  __int64 v9; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h]
  __int64 v15; // [rsp+30h] [rbp-30h]
  __int64 v16; // [rsp+38h] [rbp-28h]
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+48h] [rbp-18h] BYREF
  HICON hIcon; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a3 = 0LL;
  LOWORD(v13) = 32;
  HIDWORD(v13) = 77;
  LOWORD(v14) = 256;
  HIDWORD(v14) = 178;
  LOWORD(v15) = 1024;
  HIDWORD(v15) = 180;
  LOWORD(v16) = 512;
  HIDWORD(v16) = 179;
  v18 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v18) >= 0 )
  {
    v6 = v18;
  }
  else
  {
    v6 = 0;
    v18 = 0;
  }
  v7 = 0LL;
  hIcon = 0LL;
  for ( i = &v13; ; ++i )
  {
    if ( i == &v17 )
      goto LABEL_8;
    v9 = *i;
    v17 = v9;
    if ( ((_WORD)v9 != 1024 || v6 == 1) && ((unsigned __int16)v9 & a2) != 0 )
      break;
  }
  v11 = SHStampIcon(a1, HIDWORD(v17), 0LL, &hIcon, v13, v14, v15, v16, v17);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v7 = hIcon;
LABEL_8:
    *a3 = v7;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB60,
    (int)"shell\\shell32\\iconcache.cpp",
    (const char *)(unsigned int)v11);
  if ( hIcon )
    DestroyIcon(hIcon);
  return v12;
}
