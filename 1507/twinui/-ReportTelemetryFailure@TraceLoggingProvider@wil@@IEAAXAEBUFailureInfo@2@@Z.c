/*
 * XREFs of ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x18006F960
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x18006FCB0 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTelemetryFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2)
{
  __int64 v2; // r10
  const char *v3; // r11
  const char *v4; // rcx
  const char *v5; // r8
  __int64 v6; // rax
  const char *v7; // rcx
  const char *v8; // r8
  const WCHAR *v9; // rcx
  const WCHAR *v10; // r9
  const WCHAR *v11; // r8
  const char *v12; // rcx
  const char *v13; // r8
  const char *v14; // rcx
  const char *v15; // r8
  const WCHAR *v16; // r8
  const WCHAR *v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  const char *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  const WCHAR *v23; // rax
  REGHANDLE v24; // rcx
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-A0h] BYREF
  int v32; // [rsp+68h] [rbp-98h]
  int v33; // [rsp+6Ch] [rbp-94h]
  void *v34; // [rsp+70h] [rbp-90h]
  int v35; // [rsp+78h] [rbp-88h]
  int v36; // [rsp+7Ch] [rbp-84h]
  int *v37; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  const char *v39; // [rsp+90h] [rbp-70h]
  int v40; // [rsp+98h] [rbp-68h]
  int v41; // [rsp+9Ch] [rbp-64h]
  char *v42; // [rsp+A0h] [rbp-60h]
  __int64 v43; // [rsp+A8h] [rbp-58h]
  const char *v44; // [rsp+B0h] [rbp-50h]
  int v45; // [rsp+B8h] [rbp-48h]
  int v46; // [rsp+BCh] [rbp-44h]
  int *v47; // [rsp+C0h] [rbp-40h]
  __int64 v48; // [rsp+C8h] [rbp-38h]
  const WCHAR *v49; // [rsp+D0h] [rbp-30h]
  int v50; // [rsp+D8h] [rbp-28h]
  int v51; // [rsp+DCh] [rbp-24h]
  int *v52; // [rsp+E0h] [rbp-20h]
  __int64 v53; // [rsp+E8h] [rbp-18h]
  const char *v54; // [rsp+F0h] [rbp-10h]
  int v55; // [rsp+F8h] [rbp-8h]
  int v56; // [rsp+FCh] [rbp-4h]
  int *v57; // [rsp+100h] [rbp+0h]
  __int64 v58; // [rsp+108h] [rbp+8h]
  const char *v59; // [rsp+110h] [rbp+10h]
  int v60; // [rsp+118h] [rbp+18h]
  int v61; // [rsp+11Ch] [rbp+1Ch]
  const WCHAR *v62; // [rsp+120h] [rbp+20h]
  int v63; // [rsp+128h] [rbp+28h]
  int v64; // [rsp+12Ch] [rbp+2Ch]
  int *v65; // [rsp+130h] [rbp+30h]
  __int64 v66; // [rsp+138h] [rbp+38h]
  const char *v67; // [rsp+140h] [rbp+40h]
  int v68; // [rsp+148h] [rbp+48h]
  int v69; // [rsp+14Ch] [rbp+4Ch]
  const WCHAR *v70; // [rsp+150h] [rbp+50h]
  int v71; // [rsp+158h] [rbp+58h]
  int v72; // [rsp+15Ch] [rbp+5Ch]

  v2 = *((_QWORD *)this + 1);
  if ( *(_DWORD *)v2 > 5u
    && (*(_QWORD *)(v2 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x200000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    v3 = byte_1805E00CA;
    v4 = (const char *)*((_QWORD *)a2 + 6);
    v5 = byte_1805E00CA;
    v26 = *((_DWORD *)a2 + 1);
    v37 = &v26;
    LODWORD(v6) = 0;
    v38 = 4LL;
    if ( v4 )
    {
      v5 = v4;
      v6 = -1LL;
      do
        ++v6;
      while ( v4[v6] );
    }
    v39 = v5;
    v40 = v6 + 1;
    v7 = (const char *)*((_QWORD *)a2 + 15);
    v8 = byte_1805E00CA;
    v42 = (char *)a2 + 56;
    LODWORD(v6) = 0;
    v41 = 0;
    v43 = 4LL;
    if ( v7 )
    {
      v8 = v7;
      v6 = -1LL;
      do
        ++v6;
      while ( v7[v6] );
    }
    v9 = (const WCHAR *)*((_QWORD *)a2 + 2);
    v10 = &pszStr1;
    v44 = v8;
    v45 = v6 + 1;
    v11 = &pszStr1;
    v29 = *(_DWORD *)a2;
    v47 = &v29;
    LODWORD(v6) = 0;
    v46 = 0;
    v48 = 4LL;
    if ( v9 )
    {
      v11 = v9;
      v6 = -1LL;
      do
        ++v6;
      while ( v9[v6] );
    }
    v12 = (const char *)*((_QWORD *)a2 + 8);
    v50 = 2 * v6 + 2;
    v28 = *((_DWORD *)a2 + 6);
    v52 = &v28;
    LODWORD(v6) = 0;
    v49 = v11;
    v13 = byte_1805E00CA;
    v51 = 0;
    v53 = 4LL;
    if ( v12 )
    {
      v13 = v12;
      v6 = -1LL;
      do
        ++v6;
      while ( v12[v6] );
    }
    v14 = (const char *)*((_QWORD *)a2 + 10);
    v55 = v6 + 1;
    v25 = *((_DWORD *)a2 + 18);
    v57 = &v25;
    LODWORD(v6) = 0;
    v54 = v13;
    v15 = byte_1805E00CA;
    v56 = 0;
    v58 = 4LL;
    if ( v14 )
    {
      v15 = v14;
      v6 = -1LL;
      do
        ++v6;
      while ( v14[v6] );
    }
    v59 = v15;
    v60 = v6 + 1;
    v16 = &pszStr1;
    v17 = (const WCHAR *)*((_QWORD *)a2 + 11);
    LODWORD(v18) = 0;
    v61 = 0;
    if ( v17 )
    {
      v16 = v17;
      v18 = -1LL;
      do
        ++v18;
      while ( v17[v18] );
    }
    v19 = 2 * v18 + 2;
    v62 = v16;
    v20 = (const char *)*((_QWORD *)a2 + 13);
    v63 = v19;
    v27 = *((_DWORD *)a2 + 24);
    v65 = &v27;
    LODWORD(v21) = 0;
    v64 = 0;
    v66 = 4LL;
    if ( v20 )
    {
      v3 = v20;
      v21 = -1LL;
      do
        ++v21;
      while ( v20[v21] );
    }
    v67 = v3;
    v68 = v21 + 1;
    LODWORD(v22) = 0;
    v23 = (const WCHAR *)*((_QWORD *)a2 + 14);
    v69 = 0;
    if ( v23 )
    {
      v10 = v23;
      v22 = -1LL;
      do
        ++v22;
      while ( v23[v22] );
    }
    v70 = v10;
    v71 = 2 * v22 + 2;
    v72 = 0;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v2 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18061ADF5 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v24 = *(_QWORD *)(v2 + 32);
    EventDescriptor.Keyword = 0x200000000000LL;
    v32 = *UserData;
    v34 = &unk_18061AE00;
    v33 = 2;
    v35 = 247;
    v36 = 1;
    EventWriteTransfer(v24, &EventDescriptor, 0LL, 0LL, 0x10u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
