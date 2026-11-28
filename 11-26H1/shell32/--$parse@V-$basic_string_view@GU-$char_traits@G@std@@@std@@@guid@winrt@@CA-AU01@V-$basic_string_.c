/*
 * XREFs of ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1804D93F4
 * Callers:
 *     ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ @ 0x1804DA37C (-IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ.c)
 * Callees:
 *     ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x1802BC58C (--0invalid_argument@std@@QEAA@PEBD@Z.c)
 *     ??$hex_to_uint8@G@impl@winrt@@YAEGG@Z @ 0x1804D9360 (--$hex_to_uint8@G@impl@winrt@@YAEGG@Z.c)
 *     _CxxThrowException_0 @ 0x1805CBA74 (_CxxThrowException_0.c)
 */

__int64 __fastcall winrt::guid::parse<std::basic_string_view<unsigned short>>(__int64 a1, unsigned __int16 **a2)
{
  __int64 v2; // r8
  unsigned __int16 *v3; // rax
  int v4; // eax
  unsigned __int16 *v5; // rbp
  int v6; // esi
  int v7; // edi
  int v8; // ebx
  __int16 v9; // r13
  char v10; // r12
  char v11; // r15
  char v12; // r14
  char v13; // bp
  unsigned __int16 *v14; // rbx
  char v15; // al
  __int64 result; // rax
  _BYTE pExceptionObject[104]; // [rsp+20h] [rbp-68h] BYREF
  __int16 v20; // [rsp+A0h] [rbp+18h]
  int v21; // [rsp+A8h] [rbp+20h]

  v2 = 38LL;
  if ( a2[1] == (unsigned __int16 *)38 )
  {
    v3 = *a2;
    if ( **a2 == 123 )
    {
      if ( v3[37] != 125 )
        goto LABEL_4;
    }
    else if ( *v3 != 40 || v3[37] != 41 )
    {
LABEL_4:
      std::invalid_argument::invalid_argument(
        (std::invalid_argument *)pExceptionObject,
        "value is not a valid GUID string");
      throw (std::invalid_argument *)pExceptionObject;
    }
    *a2 = v3 + 1;
    v4 = 2;
    do
    {
      --v2;
      --v4;
    }
    while ( v4 );
    a2[1] = (unsigned __int16 *)v2;
  }
  else
  {
    v2 = (__int64)a2[1];
  }
  if ( v2 != 36 )
    goto LABEL_4;
  v5 = *a2;
  if ( (*a2)[8] != 45 || v5[13] != 45 || v5[18] != 45 || v5[23] != 45 )
    goto LABEL_4;
  v6 = (unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[6], v5[7]);
  v7 = (unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[4], v5[5]);
  v8 = (unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[2], v5[3]);
  v21 = v6 | ((v7 | ((v8 | ((unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(*v5, v5[1]) << 8)) << 8)) << 8);
  LOWORD(v8) = (unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[11], v5[12]);
  v20 = v8 | ((unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[9], v5[10]) << 8);
  LOWORD(v8) = (unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[16], v5[17]);
  v9 = v8 | ((unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[14], v5[15]) << 8);
  v10 = winrt::impl::hex_to_uint8<unsigned short>(v5[19], v5[20]);
  v11 = winrt::impl::hex_to_uint8<unsigned short>(v5[21], v5[22]);
  v12 = winrt::impl::hex_to_uint8<unsigned short>(v5[24], v5[25]);
  v13 = winrt::impl::hex_to_uint8<unsigned short>(v5[26], v5[27]);
  v14 = *a2;
  LOBYTE(v6) = winrt::impl::hex_to_uint8<unsigned short>((*a2)[28], (*a2)[29]);
  LOBYTE(v7) = winrt::impl::hex_to_uint8<unsigned short>(v14[30], v14[31]);
  LOBYTE(v14) = winrt::impl::hex_to_uint8<unsigned short>(v14[32], v14[33]);
  v15 = winrt::impl::hex_to_uint8<unsigned short>((*a2)[34], (*a2)[35]);
  *(_DWORD *)a1 = v21;
  *(_BYTE *)(a1 + 15) = v15;
  result = a1;
  *(_WORD *)(a1 + 4) = v20;
  *(_WORD *)(a1 + 6) = v9;
  *(_BYTE *)(a1 + 8) = v10;
  *(_BYTE *)(a1 + 9) = v11;
  *(_BYTE *)(a1 + 10) = v12;
  *(_BYTE *)(a1 + 11) = v13;
  *(_BYTE *)(a1 + 12) = v6;
  *(_BYTE *)(a1 + 13) = v7;
  *(_BYTE *)(a1 + 14) = (_BYTE)v14;
  return result;
}
