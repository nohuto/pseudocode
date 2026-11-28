/*
 * XREFs of ?ParseVersion@CTpUtils@@SAJPEBGQEAG@Z @ 0x1800D17B0
 * Callers:
 *     ?GetArgumentVersion@CTpGenericCommand@@UEAAJPEBGQEAG@Z @ 0x1800CB8C0 (-GetArgumentVersion@CTpGenericCommand@@UEAAJPEBGQEAG@Z.c)
 *     ?Parse@CTpResponseMessage@@QEAAJPEAUIXmlReader@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z @ 0x1800CCE2C (-Parse@CTpResponseMessage@@QEAAJPEAUIXmlReader@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall CTpUtils::ParseVersion(const unsigned __int16 *a1, unsigned __int16 *const a2)
{
  unsigned int v4; // [rsp+30h] [rbp-20h] BYREF
  __int64 v5; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v6; // [rsp+3Ch] [rbp-14h] BYREF

  v5 = 0LL;
  v6 = 0;
  *(_QWORD *)a2 = 0LL;
  v4 = 0;
  if ( swscanf_s(a1, L"%u.%u.%u.%u", &v4, &v5, (char *)&v5 + 4, &v6) <= 0
    || v4 > 0xFFFF
    || (unsigned int)v5 > 0xFFFF
    || HIDWORD(v5) > 0xFFFF
    || v6 > 0xFFFF )
  {
    return 2147943705LL;
  }
  *a2 = v4;
  a2[1] = v5;
  a2[2] = WORD2(v5);
  a2[3] = v6;
  return 0LL;
}
