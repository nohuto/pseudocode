/*
 * XREFs of AleCacheAcceptBypass @ 0x140041A60
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1400A42C4 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeReceive @ 0x1400E7878 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     GetFlagsField @ 0x140041D40 (GetFlagsField.c)
 *     BuildEnumConditions @ 0x140041D60 (BuildEnumConditions.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall AleCacheAcceptBypass(int a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int16 FlagsField; // ax
  __int64 v14; // r8
  int v15; // r9d
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // [rsp+88h] [rbp-78h] BYREF
  __int64 v23; // [rsp+90h] [rbp-70h]
  __int128 v24; // [rsp+98h] [rbp-68h] BYREF
  __int128 v25; // [rsp+A8h] [rbp-58h]
  _OWORD v26[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-28h]
  _WORD v28[184]; // [rsp+E0h] [rbp-20h] BYREF

  LODWORD(v23) = 0;
  v22 = 0LL;
  v27 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  memset(v26, 0, sizeof(v26));
  if ( !a1 )
    goto LABEL_2;
  v11 = *(_QWORD *)(a3 + 488);
  v23 = v11 + 224;
  LODWORD(v22) = *(_DWORD *)(v11 + 72);
  BuildEnumConditions(
    a2,
    a6,
    (unsigned int)&v22,
    *(_QWORD *)(a6 + 72),
    a6 + 80,
    a4,
    *(_BYTE *)(a6 + 26),
    *(_WORD *)(a6 + 24),
    0,
    1,
    *(_DWORD *)(a6 + 64),
    1);
  FlagsField = GetFlagsField(a2, v12, 0LL);
  v28[4 * v14] = FlagsField;
  v16 = 3LL * (unsigned int)(v15 + 1);
  v17 = *(_DWORD *)(a6 + 44);
  *(_DWORD *)&v28[4 * v14 + 4] = 3;
  *(_DWORD *)&v28[4 * v14 + 8] = v17;
  *(_DWORD *)&v28[4 * v14 + 2] = 0;
  v18 = *(_QWORD *)(a5 + 48);
  v28[4 * v16] = 18;
  *(_DWORD *)&v28[4 * v16 + 4] = 4;
  *(_QWORD *)&v28[4 * v16 + 8] = a5 + 16;
  *(_DWORD *)&v28[4 * v16 + 2] = 0;
  v19 = 3LL * (unsigned int)(v15 + 2);
  v28[4 * v19] = 20;
  *(_DWORD *)&v28[4 * v19 + 4] = 3;
  *(_DWORD *)&v28[4 * v19 + 8] = *(_DWORD *)(v18 + 16);
  *(_DWORD *)&v28[4 * v19 + 2] = 0;
  v20 = 3LL * (unsigned int)(v15 + 3);
  v28[4 * v20] = 19;
  *(_DWORD *)&v28[4 * v20 + 4] = 3;
  *(_DWORD *)&v28[4 * v20 + 8] = *(_DWORD *)(v18 + 12);
  *(_DWORD *)&v28[4 * v20 + 2] = 0;
  *(_QWORD *)&v25 = v28;
  v21 = 3LL * (unsigned int)(v15 + 4);
  DWORD2(v25) = -1;
  DWORD2(v24) = 2;
  v28[4 * v21] = 31;
  *(_DWORD *)&v28[4 * v21 + 4] = 4;
  *(_QWORD *)&v28[4 * v21 + 8] = a5 + 80;
  *(_DWORD *)&v28[4 * v21 + 2] = 0;
  v8 = 1LL;
  DWORD1(v24) = 1;
  LOWORD(v24) = a2;
  HIDWORD(v24) = v15 + 5;
  if ( a1 != 1 )
LABEL_2:
    v8 = 0LL;
  v9 = KfdCheckAndCacheAcceptBypass(a2, v8, a6, &v24, v26);
  if ( v9 )
  {
LABEL_8:
    KfdQueueLruCleanupWorkItem();
    if ( v9 )
      WfpReportError(v9, "AleCacheAcceptBypass");
    return v9;
  }
  if ( LODWORD(v26[0]) != 4098 )
  {
    if ( LODWORD(v26[0]) == 7
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        18LL,
        &WPP_f0554b9388283345522378764b01d74f_Traceguids,
        *(unsigned __int16 *)(a6 + 24),
        *(unsigned __int8 *)(a6 + 26));
      KfdQueueLruCleanupWorkItem();
      return v9;
    }
    goto LABEL_8;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17LL,
      &WPP_f0554b9388283345522378764b01d74f_Traceguids,
      *(unsigned __int16 *)(a6 + 24),
      *(unsigned __int8 *)(a6 + 26));
  }
  KfdQueueLruCleanupWorkItem();
  return v9;
}
