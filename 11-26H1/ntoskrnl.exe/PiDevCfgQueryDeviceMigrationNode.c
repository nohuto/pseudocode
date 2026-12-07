/*
 * XREFs of PiDevCfgQueryDeviceMigrationNode
 * Callers:
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgMigrateDevice
 * Callees:
 *     __security_check_cookie
 *     _RegRtlOpenKeyTransacted
 *     ExAllocatePool2
 *     ExFreePool
 *     memset_0
 *     PiDevCfgFreeDeviceMigrationNode
 *     PnpValidateMultiSzData
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlGUIDFromString
 *     RtlpQueryRegistryValues
 *     ZwClose
 */

__int64 __fastcall PiDevCfgQueryDeviceMigrationNode(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  __int64 v3; // r10
  __int64 v5; // rax
  __int64 v6; // rcx
  int RegistryValues; // edi
  char *Pool2; // rax
  char *v9; // rbx
  __m128i v10; // xmm6
  __m128i v11; // xmm0
  __m128i si128; // xmm0
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  const WCHAR *v15; // rdx
  __int64 i; // rsi
  __int64 v17; // rax
  _WORD *v18; // rcx
  ULONG v20; // [rsp+28h] [rbp-E0h]
  HANDLE Handle; // [rsp+38h] [rbp-D0h] BYREF
  UNICODE_STRING GuidString; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD *v23; // [rsp+50h] [rbp-B8h]
  int v24[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h]
  __int64 v26; // [rsp+70h] [rbp-98h]
  int v27; // [rsp+78h] [rbp-90h]
  int v28; // [rsp+98h] [rbp-70h]
  unsigned __int64 v29; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v30; // [rsp+A8h] [rbp-60h]
  int v31; // [rsp+B0h] [rbp-58h]
  int v32; // [rsp+D0h] [rbp-38h]
  const wchar_t *v33; // [rsp+D8h] [rbp-30h]
  UNICODE_STRING *p_GuidString; // [rsp+E0h] [rbp-28h]
  int v35; // [rsp+E8h] [rbp-20h]
  int v36; // [rsp+108h] [rbp+0h]
  const wchar_t *v37; // [rsp+110h] [rbp+8h]
  char *v38; // [rsp+118h] [rbp+10h]
  int v39; // [rsp+120h] [rbp+18h]
  int v40; // [rsp+140h] [rbp+38h]
  const wchar_t *v41; // [rsp+148h] [rbp+40h]
  char *v42; // [rsp+150h] [rbp+48h]
  int v43; // [rsp+158h] [rbp+50h]
  int v44; // [rsp+178h] [rbp+70h]
  const wchar_t *v45; // [rsp+180h] [rbp+78h]
  char *v46; // [rsp+188h] [rbp+80h]
  int v47; // [rsp+190h] [rbp+88h]
  int v48; // [rsp+1B0h] [rbp+A8h]
  const wchar_t *v49; // [rsp+1B8h] [rbp+B0h]
  char *v50; // [rsp+1C0h] [rbp+B8h]
  int v51; // [rsp+1C8h] [rbp+C0h]
  int v52; // [rsp+1E8h] [rbp+E0h]
  const wchar_t *v53; // [rsp+1F0h] [rbp+E8h]
  char *v54; // [rsp+1F8h] [rbp+F0h]
  int v55; // [rsp+200h] [rbp+F8h]
  int v56; // [rsp+220h] [rbp+118h]
  const wchar_t *v57; // [rsp+228h] [rbp+120h]
  char *v58; // [rsp+230h] [rbp+128h]
  int v59; // [rsp+238h] [rbp+130h]

  v3 = *(_QWORD *)(a1 + 8);
  v23 = a3;
  Handle = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  if ( *(_QWORD *)&PiPnpRtlCtx && (v5 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL)) != 0 )
  {
    v6 = *(_QWORD *)(v5 + 8);
  }
  else
  {
    v6 = 0LL;
  }
  RegistryValues = RegRtlOpenKeyTransacted(v3, a2, 0, 0x20019u, &Handle, v6);
  if ( RegistryValues < 0 )
  {
    goto LABEL_22;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0xC0uLL, 'cdpP');
  v9 = Pool2;
  v10 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)Pool2, (__m128i)(unsigned __int64)Pool2);
  if ( !Pool2 )
  {
    RegistryValues = -1073741670;
    goto LABEL_22;
  }
  *((_QWORD *)Pool2 + 23) = -1LL;
  if ( !RtlCreateUnicodeString((PUNICODE_STRING)(Pool2 + 24), a2) )
  {
    RegistryValues = -1073741670;
    goto LABEL_21;
  }
  *((_QWORD *)v9 + 5) = Handle;
  Handle = 0LL;
  memset_0(v24, 0, 0x230uLL);
  v11 = _mm_loadu_si128((const __m128i *)off_140BE57B0);
  v33 = L"ClassGuid";
  v25 = v11.m128i_i64[0];
  p_GuidString = &GuidString;
  v37 = L"Capabilities";
  v29 = _mm_srli_si128(v11, 8).m128i_u64[0];
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v38 = v9 + 96;
  v27 = _mm_cvtsi128_si32(si128);
  v41 = L"BusDeviceDesc";
  v45 = L"LocationInfo";
  v31 = _mm_cvtsi128_si32(_mm_srli_si128(si128, 4));
  v13 = _mm_load_si128((const __m128i *)&_xmm);
  v49 = L"LocationPaths";
  v53 = L"DriverInfName";
  v14 = _mm_add_epi64(
          _mm_slli_epi64(
            _mm_add_epi64(_mm_unpacklo_epi32(_mm_loadl_epi64((const __m128i *)&_xmm), (__m128i)0LL), (__m128i)_xmm),
            4u),
          v10);
  v26 = v14.m128i_i64[0];
  v57 = L"Present";
  v24[2] = _mm_cvtsi128_si32(v13);
  v35 = 0x1000000;
  v32 = 288;
  v39 = 0x4000000;
  v36 = 288;
  v43 = 0x1000000;
  v40 = 288;
  v47 = 0x1000000;
  v44 = 288;
  v55 = 0x1000000;
  v15 = (const WCHAR *)*((_QWORD *)v9 + 5);
  v52 = 288;
  v59 = 0x4000000;
  v56 = 288;
  v58 = v9 + 176;
  v30 = _mm_srli_si128(v14, 8).m128i_u64[0];
  v28 = _mm_cvtsi128_si32(_mm_srli_si128(v13, 4));
  v42 = v9 + 104;
  v46 = v9 + 120;
  v51 = 117440512;
  v50 = v9 + 136;
  v48 = 304;
  v54 = v9 + 160;
  RegistryValues = RtlpQueryRegistryValues(-1073741824, v15, (__int64)v24, 0LL, v20, 1);
  if ( RegistryValues < 0 )
  {
LABEL_21:
    PiDevCfgFreeDeviceMigrationNode(v9);
    goto LABEL_22;
  }
  if ( !GuidString.Buffer || RtlGUIDFromString(&GuidString, (GUID *)v9 + 5) < 0 )
  {
    RegistryValues = -1073741772;
    goto LABEL_21;
  }
  for ( i = 0LL; i != 2; ++i )
  {
    v17 = 16 * i;
    if ( *(_WORD *)&v9[16 * i + 48] <= 2u && *(_QWORD *)&v9[v17 + 56] )
    {
      RtlFreeAnsiString((PUNICODE_STRING)&v9[v17 + 48]);
    }
  }
  if ( !*((_WORD *)v9 + 52) && *((_QWORD *)v9 + 14) )
  {
    RtlFreeAnsiString((PUNICODE_STRING)(v9 + 104));
  }
  if ( !*((_WORD *)v9 + 60) && *((_QWORD *)v9 + 16) )
  {
    RtlFreeAnsiString((PUNICODE_STRING)(v9 + 120));
  }
  v18 = (_WORD *)*((_QWORD *)v9 + 18);
  if ( v18 && !PnpValidateMultiSzData(v18, *((unsigned __int16 *)v9 + 68)) )
  {
    RtlFreeAnsiString((PUNICODE_STRING)(v9 + 136));
  }
  if ( !*((_WORD *)v9 + 80) && *((_QWORD *)v9 + 21) )
  {
    RtlFreeAnsiString((PUNICODE_STRING)v9 + 10);
  }
  *v23 = v9;
LABEL_22:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( GuidString.Buffer )
  {
    ExFreePool(GuidString.Buffer);
  }
  return (unsigned int)RegistryValues;
}
