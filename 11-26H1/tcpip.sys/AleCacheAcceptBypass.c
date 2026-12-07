/*
 * XREFs of AleCacheAcceptBypass
 * Callers:
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeReceive
 * Callees:
 *     __security_check_cookie
 *     BuildEnumConditions
 *     GetFlagsField
 *     WfpReportError
 *     WPP_SF_Dd
 */

__int64 __fastcall AleCacheAcceptBypass(int a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v11; // rcx
  __int16 FlagsField; // ax
  __int64 v13; // r8
  int v14; // r9d
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-E0h]
  int v22; // [rsp+60h] [rbp-A0h]
  int v23; // [rsp+80h] [rbp-80h] BYREF
  __int64 v24; // [rsp+88h] [rbp-78h] BYREF
  __int64 v25; // [rsp+90h] [rbp-70h]
  __int128 v26; // [rsp+98h] [rbp-68h] BYREF
  __int128 v27; // [rsp+A8h] [rbp-58h]
  _OWORD v28[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-28h]
  _WORD v30[184]; // [rsp+E0h] [rbp-20h] BYREF

  LODWORD(v25) = 0;
  v24 = 0LL;
  v23 = 0;
  v29 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  memset(v28, 0, sizeof(v28));
  if ( !a1 )
  {
    goto LABEL_2;
  }
  v11 = *(_QWORD *)(a3 + 488);
  v25 = v11 + 224;
  LODWORD(v24) = *(_DWORD *)(v11 + 72);
  BuildEnumConditions(
    a2,
    a6,
    (__int64)&v24,
    *(_QWORD *)(a6 + 72),
    a6 + 80,
    a4,
    *(_BYTE *)(a6 + 26),
    *(_WORD *)(a6 + 24),
    0,
    1,
    *(_DWORD *)(a6 + 64),
    1,
    v22,
    (__int64)v30,
    &v23);
  FlagsField = GetFlagsField(a2);
  v30[4 * v13] = FlagsField;
  v15 = 3LL * (unsigned int)(v14 + 1);
  v16 = *(_DWORD *)(a6 + 44);
  *(_DWORD *)&v30[4 * v13 + 4] = 3;
  *(_DWORD *)&v30[4 * v13 + 8] = v16;
  *(_DWORD *)&v30[4 * v13 + 2] = 0;
  v17 = *(_QWORD *)(a5 + 48);
  v30[4 * v15] = 18;
  *(_DWORD *)&v30[4 * v15 + 4] = 4;
  *(_QWORD *)&v30[4 * v15 + 8] = a5 + 16;
  *(_DWORD *)&v30[4 * v15 + 2] = 0;
  v18 = 3LL * (unsigned int)(v14 + 2);
  v30[4 * v18] = 20;
  *(_DWORD *)&v30[4 * v18 + 4] = 3;
  *(_DWORD *)&v30[4 * v18 + 8] = *(_DWORD *)(v17 + 16);
  *(_DWORD *)&v30[4 * v18 + 2] = 0;
  v19 = 3LL * (unsigned int)(v14 + 3);
  v30[4 * v19] = 19;
  *(_DWORD *)&v30[4 * v19 + 4] = 3;
  *(_DWORD *)&v30[4 * v19 + 8] = *(_DWORD *)(v17 + 12);
  *(_DWORD *)&v30[4 * v19 + 2] = 0;
  *(_QWORD *)&v27 = v30;
  v20 = 3LL * (unsigned int)(v14 + 4);
  DWORD2(v27) = -1;
  DWORD2(v26) = 2;
  v30[4 * v20] = 31;
  *(_DWORD *)&v30[4 * v20 + 4] = 4;
  *(_QWORD *)&v30[4 * v20 + 8] = a5 + 80;
  *(_DWORD *)&v30[4 * v20 + 2] = 0;
  v8 = 1LL;
  DWORD1(v26) = 1;
  LOWORD(v26) = a2;
  HIDWORD(v26) = v14 + 5;
  if ( a1 != 1 )
  {
LABEL_2:
    v8 = 0LL;
  }
  v9 = KfdCheckAndCacheAcceptBypass(a2, v8, a6, (__int64)&v26, (__int64)v28);
  if ( v9 )
  {
LABEL_8:
    KfdQueueLruCleanupWorkItem();
    if ( v9 )
    {
      WfpReportError(v9, "AleCacheAcceptBypass");
    }
    return v9;
  }
  if ( LODWORD(v28[0]) != 4098 )
  {
    if ( LODWORD(v28[0]) == 7
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      LODWORD(v21) = *(unsigned __int8 *)(a6 + 26);
      WPP_SF_Dd(
        WPP_GLOBAL_Control->Logger,
        0x12u,
        (__int64)&WPP_f0554b9388283345522378764b01d74f_Traceguids,
        *(unsigned __int16 *)(a6 + 24),
        v21);
      KfdQueueLruCleanupWorkItem();
      return v9;
    }
    goto LABEL_8;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
  {
    LODWORD(v21) = *(unsigned __int8 *)(a6 + 26);
    WPP_SF_Dd(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_f0554b9388283345522378764b01d74f_Traceguids,
      *(unsigned __int16 *)(a6 + 24),
      v21);
  }
  KfdQueueLruCleanupWorkItem();
  return v9;
}
