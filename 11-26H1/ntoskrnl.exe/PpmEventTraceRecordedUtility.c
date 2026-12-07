/*
 * XREFs of PpmEventTraceRecordedUtility
 * Callers:
 *     PpmPerfRecordUtility
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 */

int PpmEventTraceRecordedUtility(__int64 a1, ...)
{
  const EVENT_DESCRIPTOR *v1; // r10
  unsigned __int64 *p_Keyword; // r9
  unsigned __int8 *p_Level; // r8
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  char v9; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+48h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-B0h] BYREF
  va_list v12; // [rsp+60h] [rbp-A0h]
  __int64 v13; // [rsp+68h] [rbp-98h]
  va_list v14; // [rsp+70h] [rbp-90h]
  __int64 v15; // [rsp+78h] [rbp-88h]
  va_list v16; // [rsp+80h] [rbp-80h]
  __int64 v17; // [rsp+88h] [rbp-78h]
  int *v18; // [rsp+90h] [rbp-70h]
  __int64 v19; // [rsp+98h] [rbp-68h]
  va_list v20; // [rsp+A0h] [rbp-60h]
  __int64 v21; // [rsp+A8h] [rbp-58h]
  va_list v22; // [rsp+B0h] [rbp-50h]
  __int64 v23; // [rsp+B8h] [rbp-48h]
  va_list v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  char *v26; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+D8h] [rbp-28h]
  __int64 v28; // [rsp+E0h] [rbp-20h]
  __int64 v29; // [rsp+E8h] [rbp-18h]
  va_list v30; // [rsp+F0h] [rbp-10h]
  __int64 v31; // [rsp+F8h] [rbp-8h]
  va_list v32; // [rsp+100h] [rbp+0h]
  __int64 v33; // [rsp+108h] [rbp+8h]
  va_list v34; // [rsp+110h] [rbp+10h]
  __int64 v35; // [rsp+118h] [rbp+18h]
  __int64 v36; // [rsp+148h] [rbp+48h] BYREF
  va_list va; // [rsp+148h] [rbp+48h]
  __int64 v38; // [rsp+150h] [rbp+50h] BYREF
  va_list va1; // [rsp+150h] [rbp+50h]
  __int64 v40; // [rsp+158h] [rbp+58h] BYREF
  va_list va2; // [rsp+158h] [rbp+58h]
  __int64 v42; // [rsp+160h] [rbp+60h] BYREF
  va_list va3; // [rsp+160h] [rbp+60h]
  __int64 v44; // [rsp+168h] [rbp+68h] BYREF
  va_list va4; // [rsp+168h] [rbp+68h]
  __int64 v46; // [rsp+170h] [rbp+70h] BYREF
  va_list va5; // [rsp+170h] [rbp+70h]
  __int64 v48; // [rsp+178h] [rbp+78h] BYREF
  va_list va6; // [rsp+178h] [rbp+78h]
  __int64 v50; // [rsp+180h] [rbp+80h] BYREF
  va_list va7; // [rsp+180h] [rbp+80h]
  __int64 v52; // [rsp+188h] [rbp+88h] BYREF
  va_list va8; // [rsp+188h] [rbp+88h]
  __int64 v54; // [rsp+190h] [rbp+90h]
  __int64 v55; // [rsp+198h] [rbp+98h]
  va_list va9; // [rsp+1A0h] [rbp+A0h] BYREF

  va_start(va9, a1);
  va_start(va8, a1);
  va_start(va7, a1);
  va_start(va6, a1);
  va_start(va5, a1);
  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v36 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v38 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v40 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v42 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v44 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v46 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v48 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v50 = va_arg(va8, _QWORD);
  va_copy(va9, va8);
  v52 = va_arg(va9, _QWORD);
  v54 = va_arg(va9, _QWORD);
  v55 = va_arg(va9, _QWORD);
  v9 = 100;
  v10 = 0;
  if ( *(_BYTE *)(a1 + 72) )
  {
    v1 = &PPM_ETW_RECORDED_UTILITY_V4;
    LOWORD(v10) = *(unsigned __int8 *)(a1 - 35184);
    p_Keyword = &PPM_ETW_RECORDED_UTILITY_V4.Keyword;
    p_Level = &PPM_ETW_RECORDED_UTILITY_V4.Level;
    BYTE2(v10) = *(_BYTE *)(a1 - 35183);
    v19 = 3LL;
  }
  else
  {
    v1 = (const EVENT_DESCRIPTOR *)PPM_ETW_RECORDED_UTILITY_HV_V2;
    p_Keyword = (unsigned __int64 *)qword_14001AB80;
    p_Level = (unsigned __int8 *)&dword_14001AB7C;
    v10 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 20LL);
    v19 = 4LL;
  }
  v4 = (unsigned __int64)&v10;
  v18 = &v10;
  if ( PpmEtwRegistered )
  {
    LODWORD(v4) = PpmEtwHandle;
    if ( PpmEtwHandle )
    {
      if ( (v5 = *(_QWORD *)(PpmEtwHandle + 32), *(_DWORD *)(v5 + 96))
        && (unsigned __int8)(*(_BYTE *)(v5 + 100) - 1) > 3u
        && (*(_BYTE *)(v5 + 112) & 2) != 0
        && (*(_QWORD *)(v5 + 120) & 2LL) == *(_QWORD *)(v5 + 120)
        || *(_WORD *)(PpmEtwHandle + 102)
        && (v6 = *(_QWORD *)(PpmEtwHandle + 40), *(_DWORD *)(v6 + 96))
        && ((LODWORD(v4) = *(unsigned __int8 *)(v6 + 100), *p_Level <= (unsigned __int8)v4) || !(_BYTE)v4)
        && ((LODWORD(v4) = *(_DWORD *)(v6 + 104), v7 = *p_Keyword, (v4 & 0x40) != 0) && !v7
         || (v7 & *(_QWORD *)(v6 + 112)) != 0 && (v4 = *(_QWORD *)(v6 + 120), (v4 & v7) == v4)) )
      {
        UserData.Ptr = (ULONGLONG)&PpmCheckTime;
        *(_QWORD *)&UserData.Size = 8LL;
        va_copy(v12, va);
        v13 = 8LL;
        va_copy(v14, va1);
        v15 = 8LL;
        va_copy(v16, va3);
        va_copy(v20, va4);
        va_copy(v22, va5);
        va_copy(v24, va6);
        v26 = &v9;
        v17 = 4LL;
        v28 = v55 + 1;
        va_copy(v30, va2);
        va_copy(v32, va7);
        va_copy(v34, va8);
        v21 = 4LL;
        v23 = 2LL;
        v25 = 2LL;
        v27 = 1LL;
        v29 = 1LL;
        v31 = 8LL;
        v33 = 1LL;
        v35 = 1LL;
        LODWORD(v4) = EtwWriteEx(PpmEtwHandle, v1, 0LL, 0, 0LL, 0LL, 0xDu, &UserData);
      }
    }
  }
  return v4;
}
