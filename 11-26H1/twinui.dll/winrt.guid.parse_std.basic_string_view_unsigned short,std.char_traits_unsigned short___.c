/*
 * XREFs of ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA?AUISoftLandingExtension@Shell@2WindowsUdk@winrt@@XZ
 * Callees:
 *     ??$hex_to_uint8@G@impl@winrt@@YAEGG@Z
 *     ??0invalid_argument@std@@QEAA@PEBD@Z
 *     _CxxThrowException_0
 */

__int64 __fastcall winrt::guid::parse<std::basic_string_view<unsigned short>>(IID *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v2; // rcx
  unsigned __int16 *v3; // rax
  __int64 v4; // rax
  unsigned __int16 *v5; // rbp
  int v6; // esi
  int v7; // edi
  int v8; // ebx
  __int64 v9; // r13
  char v10; // r12
  char v11; // r15
  char v12; // r14
  char v13; // bp
  unsigned __int16 *v14; // rbx
  char v15; // al
  __int64 result; // rax
  unsigned __int16 v17; // [rsp+20h] [rbp-68h]
  unsigned int v18; // [rsp+24h] [rbp-64h]
  _BYTE pExceptionObject[80]; // [rsp+38h] [rbp-50h] BYREF

  v2 = a2[1];
  if ( v2 == (unsigned __int16 *)38 )
  {
    v3 = *a2;
    if ( **a2 == 123 )
    {
      if ( v3[37] != 125 )
      {
        goto LABEL_16;
      }
    }
    else if ( *v3 != 40 || v3[37] != 41 )
    {
LABEL_16:
      std::invalid_argument::invalid_argument(
        (std::invalid_argument *)pExceptionObject,
        "value is not a valid GUID string");
      throw (std::invalid_argument *)pExceptionObject;
    }
    *a2 = v3 + 1;
    v4 = 2LL;
    do
    {
      v2 = (unsigned __int16 *)((char *)v2 - 1);
      --v4;
    }
    while ( v4 );
    a2[1] = v2;
  }
  if ( v2 != (unsigned __int16 *)36 )
  {
    goto LABEL_16;
  }
  v5 = *a2;
  if ( (*a2)[8] != 45 || v5[13] != 45 || v5[18] != 45 || v5[23] != 45 )
  {
    goto LABEL_16;
  }
  v6 = (unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[6], v5[7]);
  v7 = (unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[4], v5[5]);
  v8 = (unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[2], v5[3]);
  v18 = v6 | ((v7 | ((v8 | ((unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(*v5, v5[1]) << 8)) << 8)) << 8);
  LOWORD(v8) = (unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[11], v5[12]);
  v17 = v8 | ((unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[9], v5[10]) << 8);
  LOWORD(v8) = (unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[16], v5[17]);
  v9 = (unsigned __int16)(v8 | ((unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v5[14], v5[15]) << 8));
  v10 = winrt::impl::hex_to_uint8<unsigned short>(v5[19], v5[20]);
  v11 = winrt::impl::hex_to_uint8<unsigned short>(v5[21], v5[22]);
  v12 = winrt::impl::hex_to_uint8<unsigned short>(v5[24], v5[25]);
  v13 = winrt::impl::hex_to_uint8<unsigned short>(v5[26], v5[27]);
  v14 = *a2;
  LOBYTE(v6) = winrt::impl::hex_to_uint8<unsigned short>((*a2)[28], (*a2)[29]);
  LOBYTE(v7) = winrt::impl::hex_to_uint8<unsigned short>(v14[30], v14[31]);
  LOBYTE(v14) = winrt::impl::hex_to_uint8<unsigned short>(v14[32], v14[33]);
  v15 = winrt::impl::hex_to_uint8<unsigned short>((*a2)[34], (*a2)[35]);
  a1->Data1 = v18;
  a1->Data4[6] = (unsigned __int8)v14;
  a1->Data4[7] = v15;
  result = (__int64)a1;
  a1->Data2 = v17;
  a1->Data3 = v9;
  a1->Data4[0] = v10;
  a1->Data4[1] = v11;
  a1->Data4[2] = v12;
  a1->Data4[3] = v13;
  a1->Data4[4] = v6;
  a1->Data4[5] = v7;
  return result;
}
