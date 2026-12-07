/*
 * XREFs of ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z
 *     StampIconForFile
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     SHStampIcon
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ApplyIconStamp(HICON a1, unsigned __int16 a2, HICON *a3)
{
  int v6; // r9d
  HICON v7; // rax
  __int16 *i; // r8
  __int64 v9; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int16 v13; // [rsp+20h] [rbp-40h] BYREF
  int v14; // [rsp+24h] [rbp-3Ch]
  __int16 v15; // [rsp+28h] [rbp-38h]
  int v16; // [rsp+2Ch] [rbp-34h]
  __int16 v17; // [rsp+30h] [rbp-30h]
  int v18; // [rsp+34h] [rbp-2Ch]
  __int16 v19; // [rsp+38h] [rbp-28h]
  int v20; // [rsp+3Ch] [rbp-24h]
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  int v22; // [rsp+48h] [rbp-18h] BYREF
  HICON hIcon; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a3 = 0LL;
  v13 = 32;
  v14 = 77;
  v15 = 256;
  v16 = 178;
  v17 = 1024;
  v18 = 180;
  v19 = 512;
  v20 = 179;
  v22 = 0;
  if ( (int)PolicyManager_GetPolicyInt((__int64)L"DataProtection", (__int64)L"EDPShowIcons", (__int64)&v22) >= 0 )
  {
    v6 = v22;
  }
  else
  {
    v6 = 0;
    v22 = 0;
  }
  v7 = 0LL;
  hIcon = 0LL;
  for ( i = &v13; ; i += 4 )
  {
    if ( i == (__int16 *)&v21 )
    {
      goto LABEL_8;
    }
    v9 = *(_QWORD *)i;
    v21 = v9;
    if ( ((_WORD)v9 != 1024 || v6 == 1) && ((unsigned __int16)v9 & a2) != 0 )
    {
      break;
    }
  }
  v11 = SHStampIcon(a1, HIDWORD(v21), 0, &hIcon);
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
    2912LL,
    (__int64)"shell\\shell32\\iconcache.cpp",
    (const char *)(unsigned int)v11);
  if ( hIcon )
  {
    DestroyIcon(hIcon);
  }
  return v12;
}
