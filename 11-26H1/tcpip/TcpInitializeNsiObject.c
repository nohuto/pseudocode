/*
 * XREFs of TcpInitializeNsiObject @ 0x140160B48
 * Callers:
 *     TcpInitializeAf @ 0x14016A690 (TcpInitializeAf.c)
 * Callees:
 *     TcpDefaultGlobalParameters @ 0x14015EF24 (TcpDefaultGlobalParameters.c)
 *     TcpInitializeDefaultTemplate @ 0x140160ABC (TcpInitializeDefaultTemplate.c)
 *     TcpInitializeTemplates @ 0x140160DB4 (TcpInitializeTemplates.c)
 *     TcpUpdateGlobalExParameters @ 0x140161D24 (TcpUpdateGlobalExParameters.c)
 *     TcpUpdateGlobalParameters @ 0x140161E1C (TcpUpdateGlobalParameters.c)
 *     TcpValidateGlobalExParameters @ 0x1401621C8 (TcpValidateGlobalExParameters.c)
 *     TcpValidateGlobalParameters @ 0x140162250 (TcpValidateGlobalParameters.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpInitializeNsiObject(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  __int64 Pool2; // rax
  char v5; // al
  __int64 v6; // rcx
  __m128i si128; // xmm6
  __int64 v8; // r8
  __int16 v9; // [rsp+68h] [rbp-9h] BYREF
  __m128i v10; // [rsp+70h] [rbp-1h] BYREF
  __m128i v11; // [rsp+80h] [rbp+Fh] BYREF
  __m128i v12; // [rsp+90h] [rbp+1Fh]
  __m128i v13; // [rsp+A0h] [rbp+2Fh]

  v9 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v10 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(64LL, 192LL * MaximumProcessorCount, 1315988308LL);
  *(_QWORD *)(a1 + 128) = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  *(_DWORD *)(a1 + 136) = 4;
  *(_DWORD *)(a1 + 144) = -1;
  *(_DWORD *)(a1 + 148) = -1;
  *(_DWORD *)(a1 + 140) = 5;
  *(_BYTE *)(a1 + 152) = 0;
  *(_BYTE *)(a1 + 224) = 0;
  if ( TcpGlobalDefaultTemplate == 5 )
  {
    TcpSupplementalRos = 0;
    if ( TcpipIsServerSKU )
    {
      v5 = 1;
      v6 = 7LL;
    }
    else
    {
      v5 = 0;
      v6 = 0LL;
    }
    TcpGlobalDefaultTemplate = v6;
    LOBYTE(v6) = 1;
    byte_14022D2F0 = v5;
    TcpInitializeTemplates(v6);
    TcpInitializeDefaultTemplate();
  }
  v9 = *(_WORD *)(a1 + 24);
  TcpDefaultGlobalParameters(a1 + 156);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v11 = si128;
  v12 = si128;
  v13 = si128;
  if ( (int)NsiGetAllParameters(0LL, qword_140236188, 0LL, &v9, 2, &v11, 48, 0LL, 0, 0LL, 0) >= 0 )
  {
    if ( (unsigned __int8)TcpValidateGlobalParameters(&v11) )
      TcpUpdateGlobalParameters(a1, &v11);
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  }
  *(_BYTE *)(a1 + 219) = TcpipIsServerSKU == 0;
  *(_WORD *)(a1 + 208) = 1000;
  *(_BYTE *)(a1 + 212) = 0;
  *(_WORD *)(a1 + 216) = 256;
  *(_BYTE *)(a1 + 218) = 4;
  *(_WORD *)(a1 + 220) = 257;
  *(_BYTE *)(a1 + 222) = 1;
  v10 = si128;
  if ( (int)NsiGetAllParameters(0LL, qword_140236188, 28LL, &v9, 2, &v10, 16, 0LL, 0, 0LL, 0) >= 0 )
  {
    if ( (unsigned __int8)TcpValidateGlobalExParameters(&v10) )
    {
      LOBYTE(v8) = 1;
      TcpUpdateGlobalExParameters(a1, &v10, v8);
    }
  }
  return 0LL;
}
