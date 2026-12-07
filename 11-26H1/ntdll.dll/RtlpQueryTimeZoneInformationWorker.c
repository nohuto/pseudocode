/*
 * XREFs of RtlpQueryTimeZoneInformationWorker
 * Callers:
 *     EtwpGetTimeZoneInformation
 *     RtlQueryDynamicTimeZoneInformation
 *     RtlQueryTimeZoneInformation
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtClose
 *     RtlpGetTimeZoneInfoHandle
 *     RtlpQueryRegistryValues
 */

int __fastcall RtlpQueryTimeZoneInformationWorker(char *a1, size_t Size)
{
  unsigned int v2; // esi
  int result; // eax
  int RegistryValues; // edi
  int v6; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v8; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v9; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v10; // [rsp+60h] [rbp-A0h] BYREF
  char v11[8]; // [rsp+70h] [rbp-90h] BYREF
  int v12; // [rsp+78h] [rbp-88h]
  const WCHAR *v13; // [rsp+80h] [rbp-80h]
  char *v14; // [rsp+88h] [rbp-78h]
  int v15; // [rsp+90h] [rbp-70h]
  int v16; // [rsp+B0h] [rbp-50h]
  const WCHAR *v17; // [rsp+B8h] [rbp-48h]
  __int128 *v18; // [rsp+C0h] [rbp-40h]
  int v19; // [rsp+C8h] [rbp-38h]
  int v20; // [rsp+E8h] [rbp-18h]
  const WCHAR *v21; // [rsp+F0h] [rbp-10h]
  char *v22; // [rsp+F8h] [rbp-8h]
  int v23; // [rsp+100h] [rbp+0h]
  int v24; // [rsp+120h] [rbp+20h]
  const WCHAR *v25; // [rsp+128h] [rbp+28h]
  char *v26; // [rsp+130h] [rbp+30h]
  int v27; // [rsp+138h] [rbp+38h]
  int v28; // [rsp+158h] [rbp+58h]
  const WCHAR *v29; // [rsp+160h] [rbp+60h]
  __int128 *v30; // [rsp+168h] [rbp+68h]
  int v31; // [rsp+170h] [rbp+70h]
  int v32; // [rsp+190h] [rbp+90h]
  const WCHAR *v33; // [rsp+198h] [rbp+98h]
  char *v34; // [rsp+1A0h] [rbp+A0h]
  int v35; // [rsp+1A8h] [rbp+A8h]
  int v36; // [rsp+1C8h] [rbp+C8h]
  const WCHAR *v37; // [rsp+1D0h] [rbp+D0h]
  char *v38; // [rsp+1D8h] [rbp+D8h]
  int v39; // [rsp+1E0h] [rbp+E0h]
  void *v40; // [rsp+1F8h] [rbp+F8h]
  const WCHAR *v41; // [rsp+208h] [rbp+108h]
  __int128 *v42; // [rsp+210h] [rbp+110h]
  int v43; // [rsp+218h] [rbp+118h]
  int v44; // [rsp+238h] [rbp+138h]
  const WCHAR *v45; // [rsp+240h] [rbp+140h]
  int *v46; // [rsp+248h] [rbp+148h]
  int v47; // [rsp+250h] [rbp+150h]

  v2 = Size;
  Handle = 0LL;
  v6 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  result = RtlpGetTimeZoneInfoHandle(0, &Handle);
  if ( result >= 0 )
  {
    memset_thunk_772440563353939046(a1, 0, v2);
    memset_thunk_772440563353939046(v11, 0, 0x230uLL);
    LODWORD(v8) = 0x400000;
    v12 = 288;
    v13 = L"Bias";
    *((_QWORD *)&v8 + 1) = a1 + 4;
    v17 = L"StandardName";
    v18 = &v8;
    v14 = a1;
    v21 = L"StandardBias";
    v22 = a1 + 84;
    v25 = L"StandardStart";
    v26 = a1 + 68;
    *((_DWORD *)a1 + 17) = -16;
    *((_QWORD *)&v9 + 1) = a1 + 88;
    v29 = L"DaylightName";
    v30 = &v9;
    v33 = L"DaylightBias";
    v34 = a1 + 168;
    v37 = L"DaylightStart";
    LODWORD(v9) = 0x400000;
    v38 = a1 + 152;
    *((_DWORD *)a1 + 38) = -16;
    v15 = 0x4000000;
    v16 = 288;
    v19 = 0x1000000;
    v20 = 288;
    v23 = 0x4000000;
    v24 = 288;
    v27 = 50331648;
    v28 = 288;
    v31 = 0x1000000;
    v32 = 288;
    v35 = 0x4000000;
    v36 = 288;
    v39 = 50331648;
    if ( v2 >= 0x1B0 )
    {
      LODWORD(v10) = 0x1000000;
      *((_QWORD *)&v10 + 1) = a1 + 172;
      v40 = &RtlpQueryTimeZoneKeyNameRoutine;
      v41 = L"TimeZoneKeyName";
      v42 = &v10;
      v45 = L"DynamicDaylightTimeDisabled";
      v46 = &v6;
      v43 = 0;
      v44 = 288;
      v47 = 0x4000000;
    }
    RegistryValues = RtlpQueryRegistryValues(0x40000000, (const WCHAR *)Handle, (__int64)v11, 0LL, 0LL, 1);
    if ( RegistryValues >= 0 && v2 >= 0x1B0 )
    {
      a1[428] = v6 != 0;
    }
    NtClose(Handle);
    return RegistryValues;
  }
  return result;
}
