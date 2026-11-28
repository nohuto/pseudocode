/*
 * XREFs of ?RtlIpv6AddressToStringT@?$CTdhFieldPresenterImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@AEAAPEAGPEBUin6_addr@@PEAG@Z @ 0x180092104
 * Callers:
 *     ?Present@?$CTdhFieldPresenterImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@QEAAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@QEBX_K_N5@Z @ 0x180091538 (-Present@-$CTdhFieldPresenterImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@Q.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall Performance::TdhTools::CTdhFieldPresenterImpl<Microsoft::Diagnostics::CEventDecoder>::RtlIpv6AddressToStringT(
        __int64 a1,
        __int64 a2,
        wchar_t *a3)
{
  int v3; // r14d
  wchar_t *v4; // rbp
  wchar_t *v5; // rdi
  const char *v7; // r9
  int v8; // eax
  int v10; // r8d
  int v11; // r9d
  int v12; // r11d
  __int64 v13; // r10
  int v14; // edx
  __int64 v15; // rsi
  __int64 v16; // r13
  __int64 v17; // r12
  int v18; // eax
  int v19; // [rsp+20h] [rbp-48h]
  int v20; // [rsp+20h] [rbp-48h]
  int v21; // [rsp+20h] [rbp-48h]
  int v22; // [rsp+28h] [rbp-40h]
  int v23; // [rsp+28h] [rbp-40h]
  int v24; // [rsp+28h] [rbp-40h]
  int v25; // [rsp+30h] [rbp-38h]
  int v26; // [rsp+30h] [rbp-38h]
  int v27; // [rsp+30h] [rbp-38h]
  int v28; // [rsp+38h] [rbp-30h]

  v3 = 8;
  v4 = a3 + 46;
  v5 = a3;
  if ( !*(_WORD *)a2 && !*(_WORD *)(a2 + 2) && !*(_WORD *)(a2 + 4) && !*(_WORD *)(a2 + 6) && *(_WORD *)(a2 + 12) )
  {
    if ( !*(_WORD *)(a2 + 8) && ((*(_WORD *)(a2 + 10) + 1) & 0xFFFE) == 0 )
    {
      v7 = "ffff:";
      if ( !*(_WORD *)(a2 + 10) )
        v7 = (char *)&psz.Data1 + 2;
      v25 = *(unsigned __int8 *)(a2 + 14);
      v22 = *(unsigned __int8 *)(a2 + 13);
      v19 = *(unsigned __int8 *)(a2 + 12);
      v28 = *(unsigned __int8 *)(a2 + 15);
      v8 = swprintf_s(a3, 0x2EuLL, L"::%hs%u.%u.%u.%u", v7, v19, v22, v25, v28);
      return &v5[v8];
    }
    if ( *(_WORD *)(a2 + 8) == 0xFFFF && !*(_WORD *)(a2 + 10) )
    {
      v26 = *(unsigned __int8 *)(a2 + 15);
      v23 = *(unsigned __int8 *)(a2 + 14);
      v20 = *(unsigned __int8 *)(a2 + 13);
      v8 = swprintf_s(a3, 0x2EuLL, L"::ffff:0:%u.%u.%u.%u", *(unsigned __int8 *)(a2 + 12), v20, v23, v26);
      return &v5[v8];
    }
  }
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( (*(_WORD *)(a2 + 8) & 0xFFFD) == 0 && *(_WORD *)(a2 + 10) == 0xFE5E )
    v3 = 6;
  v13 = 0LL;
  v14 = 1;
  do
  {
    if ( *(_WORD *)(a2 + 2 * v13) )
    {
      v12 = v14;
    }
    else if ( v14 - v12 > v10 - v11 )
    {
      v11 = v12;
      v10 = v14;
    }
    ++v14;
    ++v13;
  }
  while ( v13 < v3 );
  if ( v10 - v11 <= 1 )
  {
    v10 = 0;
    v11 = 0;
  }
  v15 = 0LL;
  v16 = v10;
  v17 = v11;
  do
  {
    if ( v17 > v15 || v15 >= v16 )
    {
      if ( v15 && v15 != v16 )
        v5 += swprintf_s(v5, v4 - v5, L":");
      v18 = swprintf_s(v5, v4 - v5, L"%x", (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 2 * v15), 8));
    }
    else
    {
      v18 = swprintf_s(v5, v4 - v5, L"::");
      v15 = v16 - 1;
    }
    ++v15;
    v5 += v18;
  }
  while ( v15 < v3 );
  if ( v3 < 8 )
  {
    v27 = *(unsigned __int8 *)(a2 + 15);
    v24 = *(unsigned __int8 *)(a2 + 14);
    v21 = *(unsigned __int8 *)(a2 + 13);
    v5 += swprintf_s(v5, v4 - v5, L":%u.%u.%u.%u", *(unsigned __int8 *)(a2 + 12), v21, v24, v27);
  }
  return v5;
}
