/*
 * XREFs of AleCacheConnectBypass @ 0x140041850
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     BuildEnumConditions @ 0x140041D60 (BuildEnumConditions.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall AleCacheConnectBypass(int a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v10; // rcx
  __int64 v11; // [rsp+88h] [rbp-78h] BYREF
  __int64 v12; // [rsp+90h] [rbp-70h]
  __int128 v13; // [rsp+98h] [rbp-68h] BYREF
  __int128 v14; // [rsp+A8h] [rbp-58h]
  _OWORD v15[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v16; // [rsp+D8h] [rbp-28h]
  char v17; // [rsp+E0h] [rbp-20h] BYREF

  LODWORD(v12) = 0;
  v11 = 0LL;
  v16 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  memset(v15, 0, sizeof(v15));
  if ( !a1 )
    goto LABEL_2;
  v10 = *(_QWORD *)(a3 + 488);
  v12 = v10 + 224;
  LODWORD(v11) = *(_DWORD *)(v10 + 72);
  BuildEnumConditions(
    a2,
    a4,
    (unsigned int)&v11,
    *(_QWORD *)(a4 + 32),
    a4 + 40,
    0LL,
    *(_BYTE *)(a4 + 26),
    0,
    *(_WORD *)(a4 + 24),
    0,
    0,
    0);
  DWORD2(v14) = -1;
  v7 = 1LL;
  *(_QWORD *)&v14 = &v17;
  HIDWORD(v13) = 0;
  *(_QWORD *)((char *)&v13 + 4) = 0x200000001LL;
  LOWORD(v13) = a2;
  if ( a1 != 1 )
LABEL_2:
    v7 = 0LL;
  v8 = KfdCheckAndCacheConnectBypass(a2, v7, a4, &v13, v15);
  if ( v8 )
  {
LABEL_8:
    KfdQueueLruCleanupWorkItem();
    if ( v8 )
      WfpReportError(v8, "AleCacheConnectBypass");
    return v8;
  }
  if ( LODWORD(v15[0]) != 4098 )
  {
    if ( LODWORD(v15[0]) == 7
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        16LL,
        &WPP_f0554b9388283345522378764b01d74f_Traceguids,
        *(unsigned __int16 *)(a4 + 24),
        *(unsigned __int8 *)(a4 + 26));
      KfdQueueLruCleanupWorkItem();
      return v8;
    }
    goto LABEL_8;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15LL,
      &WPP_f0554b9388283345522378764b01d74f_Traceguids,
      *(unsigned __int16 *)(a4 + 24),
      *(unsigned __int8 *)(a4 + 26));
  }
  KfdQueueLruCleanupWorkItem();
  return v8;
}
