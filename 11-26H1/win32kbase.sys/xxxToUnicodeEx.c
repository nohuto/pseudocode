/*
 * XREFs of xxxToUnicodeEx
 * Callers:
 *     NtUserGetKeyEventInfo
 *     NtUserToUnicodeEx
 * Callees:
 *     __security_check_cookie
 *     Feature_IPS44834473__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     xxxInternalToUnicode
 */

__int64 __fastcall xxxToUnicodeEx(
        unsigned int a1,
        __int16 a2,
        char *a3,
        unsigned __int16 *a4,
        int a5,
        __int16 a6,
        char a7,
        __int64 a8)
{
  bool v12; // zf
  char v13; // al
  __int16 v14; // r8
  int i; // edx
  unsigned __int64 v16; // r9
  int v17; // ecx
  char v18; // r11
  int v19; // ecx
  char v20; // r10
  int v21; // ecx
  __int64 v23; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v24[64]; // [rsp+60h] [rbp-88h] BYREF

  memset(v24, 0, sizeof(v24));
  LODWORD(v23) = 0;
  v12 = (unsigned int)Feature_IPS44834473__private_IsEnabledDeviceUsageNoInline() == 0;
  v13 = a7;
  if ( v12 )
  {
    v14 = 0;
  }
  else
  {
    v14 = a6;
    v13 = a7 & 0xF7;
    if ( a6 )
    {
      v13 = a7;
    }
  }
  for ( i = 0; i < 256; ++i )
  {
    v16 = (unsigned __int64)(unsigned __int8)i >> 2;
    v17 = (unsigned __int8)v24[v16];
    v18 = 2 * (i & 3);
    if ( *a3 < 0 )
    {
      v19 = v17 | (1 << v18);
    }
    else
    {
      v19 = v17 & ~(1 << v18);
    }
    v20 = 2 * (i & 3) + 1;
    if ( (*a3 & 1) != 0 )
    {
      v21 = (unsigned __int8)v19 | (1 << v20);
    }
    else
    {
      v21 = (unsigned __int8)v19 & ~(1 << v20);
    }
    v24[v16] = v21;
    ++a3;
  }
  return xxxInternalToUnicode(a1, a2, (__int64)v24, a4, a5, v14, v13, (int *)&v23, a8);
}
