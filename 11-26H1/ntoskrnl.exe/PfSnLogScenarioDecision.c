/*
 * XREFs of PfSnLogScenarioDecision
 * Callers:
 *     PfSnBeginAppLaunch
 *     PfSnBeginScenario
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwEventEnabled
 *     EtwQueryProcessTelemetryInfo
 *     EtwWrite
 *     memset_0
 */

NTSTATUS __fastcall PfSnLogScenarioDecision(
        __int64 BugCheckParameter1,
        const WCHAR *a2,
        int a3,
        unsigned int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8)
{
  __int16 v10; // bx
  unsigned int v11; // r15d
  __int64 v12; // rdi
  char v13; // r12
  char v14; // r13
  NTSTATUS result; // eax
  int v16; // ecx
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // r10
  __int64 v20; // r11
  const GUID *v21; // r9
  char v22; // [rsp+30h] [rbp-D0h] BYREF
  char v23; // [rsp+31h] [rbp-CFh] BYREF
  char v24; // [rsp+32h] [rbp-CEh] BYREF
  char v25; // [rsp+33h] [rbp-CDh] BYREF
  char v26; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v27; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v30[2]; // [rsp+44h] [rbp-BCh] BYREF
  int v31; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v33; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD Destination[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+80h] [rbp-80h]
  __int16 v36; // [rsp+A8h] [rbp-58h]
  __int16 v37; // [rsp+ACh] [rbp-54h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+D0h] [rbp-30h] BYREF
  const WCHAR *v39; // [rsp+E0h] [rbp-20h]
  int v40; // [rsp+E8h] [rbp-18h]
  int v41; // [rsp+ECh] [rbp-14h]
  const WCHAR *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  int *v44; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]
  __int16 *v46; // [rsp+110h] [rbp+10h]
  __int64 v47; // [rsp+118h] [rbp+18h]
  char *v48; // [rsp+120h] [rbp+20h]
  __int64 v49; // [rsp+128h] [rbp+28h]
  char *v50; // [rsp+130h] [rbp+30h]
  __int64 v51; // [rsp+138h] [rbp+38h]
  int *v52; // [rsp+140h] [rbp+40h]
  __int64 v53; // [rsp+148h] [rbp+48h]
  int *v54; // [rsp+150h] [rbp+50h]
  __int64 v55; // [rsp+158h] [rbp+58h]
  struct _EVENT_DATA_DESCRIPTOR v56; // [rsp+160h] [rbp+60h] BYREF
  __int128 *v57; // [rsp+180h] [rbp+80h]
  __int64 v58; // [rsp+188h] [rbp+88h]
  char v59[16]; // [rsp+190h] [rbp+90h] BYREF
  char *v60; // [rsp+1A0h] [rbp+A0h]
  __int64 v61; // [rsp+1A8h] [rbp+A8h]
  _WORD *v62; // [rsp+1B0h] [rbp+B0h]
  __int64 v63; // [rsp+1B8h] [rbp+B8h]
  char *v64; // [rsp+1C0h] [rbp+C0h]
  __int64 v65; // [rsp+1C8h] [rbp+C8h]
  char *v66; // [rsp+1D0h] [rbp+D0h]
  __int64 v67; // [rsp+1D8h] [rbp+D8h]
  int *v68; // [rsp+1E0h] [rbp+E0h]
  __int64 v69; // [rsp+1E8h] [rbp+E8h]
  __int64 *v70; // [rsp+1F0h] [rbp+F0h]
  __int64 v71; // [rsp+1F8h] [rbp+F8h]
  int v72; // [rsp+270h] [rbp+170h] BYREF

  v72 = a3;
  v10 = a4;
  v11 = HIWORD(a4);
  memset_0(Destination, 0, 0x60uLL);
  v12 = a8;
  v13 = a6;
  v14 = a5;
  v27 = 0;
  v28 = 0;
  v22 = 0;
  v23 = 0;
  v29 = 0;
  v33 = 0LL;
  if ( unk_140E676F8 && EtwEventEnabled(unk_140E676F8, &PfSnEvt_ScenarioDecision_Info) )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( a2[v17] );
    v27 = v17;
    v40 = 2 * (unsigned __int16)v17;
    v42 = a2 + 30;
    v44 = &v72;
    v46 = &v28;
    v48 = &v22;
    v50 = &v23;
    v52 = &a7;
    UserData.Ptr = (ULONGLONG)&v27;
    *(_QWORD *)&UserData.Size = 2LL;
    v39 = a2;
    v41 = 0;
    v43 = 4LL;
    v45 = 4LL;
    v28 = v10;
    v47 = 2LL;
    v22 = v14;
    v49 = 1LL;
    v23 = v13;
    v51 = 1LL;
    v53 = 4LL;
    if ( v12 < 0 )
    {
      LODWORD(v18) = -(v12 != -1) - 1;
    }
    else
    {
      v18 = v12 / 0x989680uLL;
    }
    v29 = v18;
    v55 = 4LL;
    v54 = &v29;
    EtwWrite(unk_140E676F8, &PfSnEvt_ScenarioDecision_Info, 0LL, 9u, &UserData);
  }
  result = EtwQueryProcessTelemetryInfo(BugCheckParameter1, Destination, 0x60uLL, 0, 0LL);
  v16 = 0;
  v33 = 0LL;
  if ( result != STATUS_BUFFER_OVERFLOW )
  {
    v16 = result;
  }
  if ( v16 >= 0 )
  {
    LODWORD(v33) = Destination[1];
    WORD2(v33) = v36;
    WORD3(v33) = v37;
    result = v35;
    *((_QWORD *)&v33 + 1) = v35;
  }
  if ( (unsigned int)dword_140E07388 > 4 && (byte_140E07398 & 1) != 0 )
  {
    result = qword_140E073A0 & 1;
    if ( (qword_140E073A0 & 1) == qword_140E073A0 )
    {
      v58 = 16LL;
      v57 = &v33;
      tlgCreate1Sz_wchar_t((__int64)v59, a2);
      v60 = &v24;
      v24 = v72;
      v62 = v30;
      v61 = v19;
      v64 = &v25;
      v30[0] = v10;
      v66 = &v26;
      v31 = a7;
      v68 = &v31;
      v70 = &v32;
      v30[1] = v11;
      v63 = v20;
      v25 = v13;
      v65 = v19;
      v26 = v14;
      v67 = v19;
      v69 = v20;
      v32 = v12;
      v71 = 8LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_140E07388,
               (unsigned __int8 *)byte_14004AEE3,
               0LL,
               v21,
               0xAu,
               &v56);
    }
  }
  return result;
}
