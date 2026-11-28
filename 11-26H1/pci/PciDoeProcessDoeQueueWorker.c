/*
 * XREFs of PciDoeProcessDoeQueueWorker @ 0x14007A720
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DDDDD @ 0x140015B58 (WPP_RECORDER_SF_DDDDD.c)
 *     PciDoeCompleteDoeRequest @ 0x14007A0FC (PciDoeCompleteDoeRequest.c)
 *     PciDoeLockInstances @ 0x14007A6E8 (PciDoeLockInstances.c)
 *     PciDoeProcessDoeRequest @ 0x14007AA78 (PciDoeProcessDoeRequest.c)
 *     PciDoeProcessDoeResponse @ 0x14007ABA8 (PciDoeProcessDoeResponse.c)
 *     PciDoeResetAllInstances @ 0x14007ADD0 (PciDoeResetAllInstances.c)
 *     PciDoeResetInstance @ 0x14007AE08 (PciDoeResetInstance.c)
 *     PciDoeUnlockInstances @ 0x14007AF18 (PciDoeUnlockInstances.c)
 *     PciDoeWaitForInstanceReady @ 0x14007AF48 (PciDoeWaitForInstanceReady.c)
 *     PciDoeClearRequestQueue @ 0x14007B680 (PciDoeClearRequestQueue.c)
 */

__int64 __fastcall PciDoeProcessDoeQueueWorker(__int64 a1, __int64 a2)
{
  __int64 *v3; // r15
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 *v6; // rdi
  __int64 *i; // rcx
  int v8; // ebp
  int v9; // ebx
  __int64 v10; // r11
  unsigned __int16 v11; // r9
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // r10
  int v15; // r9d
  int v16; // ebx
  __int64 v17; // r10
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 v21; // [rsp+28h] [rbp-50h]
  __int64 v22; // [rsp+30h] [rbp-48h]
  __int64 v23; // [rsp+38h] [rbp-40h]
  __int64 v24; // [rsp+40h] [rbp-38h]
  __int64 v25; // [rsp+48h] [rbp-30h]
  __int64 v26; // [rsp+88h] [rbp+10h] BYREF

  v26 = 0LL;
  PciDoeLockInstances(a2);
  PciDoeResetAllInstances(a2);
  v3 = (__int64 *)(a2 + 2824);
  while ( 1 )
  {
    v4 = *v3;
    if ( (__int64 *)*v3 == v3 )
      break;
    if ( *(__int64 **)(v4 + 8) != v3 || (v5 = *(_QWORD *)v4, *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4) )
      __fastfail(3u);
    *v3 = v5;
    *(_QWORD *)(v5 + 8) = v3;
    v6 = *(__int64 **)(a2 + 2800);
LABEL_6:
    if ( v6 == (__int64 *)(a2 + 2800) )
      goto LABEL_30;
    for ( i = (__int64 *)v6[4]; ; i = (__int64 *)*i )
    {
      if ( i == v6 + 4 )
      {
        v6 = (__int64 *)*v6;
        goto LABEL_6;
      }
      if ( *((_WORD *)i + 8) == *(_WORD *)(v4 + 16) && *((_BYTE *)i + 18) == *(_BYTE *)(v4 + 18) )
        break;
    }
    if ( !v6 )
    {
LABEL_30:
      v15 = -1073700845;
      goto LABEL_31;
    }
    v8 = PciDoeWaitForInstanceReady(v6, 0LL);
    if ( v8 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v19 = v6[2];
        LODWORD(v25) = v8;
        LODWORD(v24) = *((unsigned __int16 *)v6 + 12);
        LODWORD(v23) = (unsigned __int8)*(_DWORD *)(v19 + 36) >> 5;
        LODWORD(v22) = *(_DWORD *)(v19 + 36) & 0x1F;
        LODWORD(v21) = *(_DWORD *)(v19 + 32);
        WPP_RECORDER_SF_DDDDD(
          *(_QWORD *)(*(_QWORD *)(v19 + 144) + 1248LL),
          3u,
          7u,
          0xEu,
          (__int64)&WPP_b578dcd4f7a23444c5fbc7e49c71a3b6_Traceguids,
          v21,
          v22,
          v23,
          v24,
          v25);
      }
      PciDoeCompleteDoeRequest(a2, v4, 0LL, v8);
      break;
    }
    v9 = PciDoeProcessDoeRequest(v6, v4);
    if ( v9 < 0 )
    {
      PciDoeResetInstance(v6);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v10 = v6[2];
        v11 = 15;
        LODWORD(v25) = v9;
        LODWORD(v24) = *((unsigned __int16 *)v6 + 12);
        v12 = *(_QWORD *)(v10 + 144);
        v13 = *(_DWORD *)(v10 + 32);
        LODWORD(v23) = (*(_DWORD *)(v10 + 36) >> 5) & 7;
        LODWORD(v22) = *(_DWORD *)(v10 + 36) & 0x1F;
        goto LABEL_23;
      }
      goto LABEL_24;
    }
    v9 = PciDoeWaitForInstanceReady(v6, 1LL);
    if ( v9 < 0 )
    {
      PciDoeResetInstance(v6);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v14 = v6[2];
        v11 = 16;
        LODWORD(v25) = v9;
        LODWORD(v24) = *((unsigned __int16 *)v6 + 12);
        v12 = *(_QWORD *)(v14 + 144);
        v13 = *(_DWORD *)(v14 + 32);
        LODWORD(v23) = (*(_DWORD *)(v14 + 36) >> 5) & 7;
        LODWORD(v22) = *(_DWORD *)(v14 + 36) & 0x1F;
LABEL_23:
        LODWORD(v21) = v13;
        WPP_RECORDER_SF_DDDDD(
          *(_QWORD *)(v12 + 1248),
          3u,
          7u,
          v11,
          (__int64)&WPP_b578dcd4f7a23444c5fbc7e49c71a3b6_Traceguids,
          v21,
          v22,
          v23,
          v24,
          v25);
      }
LABEL_24:
      v15 = v9;
LABEL_31:
      v18 = 0LL;
      goto LABEL_32;
    }
    v16 = PciDoeProcessDoeResponse(v6, v4, &v26);
    if ( v16 < 0 )
    {
      PciDoeResetInstance(v6);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v17 = v6[2];
        LODWORD(v25) = v16;
        LODWORD(v24) = *((unsigned __int16 *)v6 + 12);
        LODWORD(v23) = (unsigned __int8)*(_DWORD *)(v17 + 36) >> 5;
        LODWORD(v22) = *(_DWORD *)(v17 + 36) & 0x1F;
        LODWORD(v21) = *(_DWORD *)(v17 + 32);
        WPP_RECORDER_SF_DDDDD(
          *(_QWORD *)(*(_QWORD *)(v17 + 144) + 1248LL),
          3u,
          7u,
          0x11u,
          (__int64)&WPP_b578dcd4f7a23444c5fbc7e49c71a3b6_Traceguids,
          v21,
          v22,
          v23,
          v24,
          v25);
      }
    }
    v18 = v26;
    v15 = v16;
LABEL_32:
    PciDoeCompleteDoeRequest(a2, v4, v18, v15);
  }
  if ( (__int64 *)*v3 != v3 )
  {
    PciDoeResetAllInstances(a2);
    PciDoeClearRequestQueue(a2, 0LL, 3221225628LL);
  }
  return PciDoeUnlockInstances(a2);
}
