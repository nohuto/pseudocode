/*
 * XREFs of PciDoeProcessDoeQueueWorker
 * Callers:
 *     <none>
 * Callees:
 *     PciDoeClearRequestQueue
 *     PciDoeCompleteDoeRequest
 *     PciDoeLockInstances
 *     PciDoeProcessDoeRequest
 *     PciDoeProcessDoeResponse
 *     PciDoeResetAllInstances
 *     PciDoeResetInstance
 *     PciDoeUnlockInstances
 *     PciDoeWaitForInstanceReady
 *     WPP_RECORDER_SF_DDDDD
 */

void __fastcall PciDoeProcessDoeQueueWorker(__int64 a1, __int64 a2)
{
  __int64 *v3; // r15
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 *i; // rcx
  int v8; // ebp
  int v9; // ebx
  __int64 v10; // r11
  __int64 v11; // r10
  int v12; // r9d
  int v13; // ebx
  __int64 v14; // r10
  _QWORD *v15; // r8
  __int64 v16; // rbx
  __int64 v17; // [rsp+30h] [rbp-48h]
  __int64 v18; // [rsp+38h] [rbp-40h]
  __int64 v19; // [rsp+40h] [rbp-38h]
  __int64 v20; // [rsp+48h] [rbp-30h]
  _QWORD *v21; // [rsp+88h] [rbp+10h] BYREF

  v21 = 0LL;
  PciDoeLockInstances(a2);
  PciDoeResetAllInstances(a2);
  v3 = (__int64 *)(a2 + 2824);
  while ( 1 )
  {
    v4 = *v3;
    if ( (__int64 *)*v3 == v3 )
    {
      break;
    }
    if ( *(__int64 **)(v4 + 8) != v3 || (v5 = *(_QWORD *)v4, *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4) )
    {
      __fastfail(3u);
    }
    *v3 = v5;
    *(_QWORD *)(v5 + 8) = v3;
    v6 = *(_QWORD *)(a2 + 2800);
LABEL_6:
    if ( v6 == a2 + 2800 )
    {
      goto LABEL_29;
    }
    for ( i = *(__int64 **)(v6 + 32); ; i = (__int64 *)*i )
    {
      if ( i == (__int64 *)(v6 + 32) )
      {
        v6 = *(_QWORD *)v6;
        goto LABEL_6;
      }
      if ( *((_WORD *)i + 8) == *(_WORD *)(v4 + 16) && *((_BYTE *)i + 18) == *(_BYTE *)(v4 + 18) )
      {
        break;
      }
    }
    if ( !v6 )
    {
LABEL_29:
      v12 = -1073700845;
      goto LABEL_30;
    }
    v8 = PciDoeWaitForInstanceReady(v6, 0);
    if ( v8 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        v16 = *(_QWORD *)(v6 + 16);
        LODWORD(v20) = v8;
        LODWORD(v19) = *(unsigned __int16 *)(v6 + 24);
        LODWORD(v18) = (unsigned __int8)*(_DWORD *)(v16 + 36) >> 5;
        LODWORD(v17) = *(_DWORD *)(v16 + 36) & 0x1F;
        WPP_RECORDER_SF_DDDDD(
          *(PVOID *)(*(_QWORD *)(v16 + 144) + 1248LL),
          3u,
          7u,
          0xEu,
          (LPGUID)&WPP_b578dcd4f7a23444c5fbc7e49c71a3b6_Traceguids,
          *(_DWORD *)(v16 + 32),
          v17,
          v18,
          v19,
          v20);
      }
      PciDoeCompleteDoeRequest(a2, v4, 0LL, v8);
      break;
    }
    v9 = PciDoeProcessDoeRequest(v6, v4);
    if ( v9 < 0 )
    {
      PciDoeResetInstance(v6);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        v10 = *(_QWORD *)(v6 + 16);
        LODWORD(v20) = v9;
        LODWORD(v19) = *(unsigned __int16 *)(v6 + 24);
        LODWORD(v18) = (*(_DWORD *)(v10 + 36) >> 5) & 7;
        LODWORD(v17) = *(_DWORD *)(v10 + 36) & 0x1F;
        WPP_RECORDER_SF_DDDDD(
          *(PVOID *)(*(_QWORD *)(v10 + 144) + 1248LL),
          3u,
          7u,
          0xFu,
          (LPGUID)&WPP_b578dcd4f7a23444c5fbc7e49c71a3b6_Traceguids,
          *(_DWORD *)(v10 + 32),
          v17,
          v18,
          v19,
          v20);
      }
      goto LABEL_23;
    }
    v9 = PciDoeWaitForInstanceReady(v6, 1);
    if ( v9 < 0 )
    {
      PciDoeResetInstance(v6);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        v11 = *(_QWORD *)(v6 + 16);
        LODWORD(v20) = v9;
        LODWORD(v19) = *(unsigned __int16 *)(v6 + 24);
        LODWORD(v18) = (*(_DWORD *)(v11 + 36) >> 5) & 7;
        LODWORD(v17) = *(_DWORD *)(v11 + 36) & 0x1F;
        WPP_RECORDER_SF_DDDDD(
          *(PVOID *)(*(_QWORD *)(v11 + 144) + 1248LL),
          3u,
          7u,
          0x10u,
          (LPGUID)&WPP_b578dcd4f7a23444c5fbc7e49c71a3b6_Traceguids,
          *(_DWORD *)(v11 + 32),
          v17,
          v18,
          v19,
          v20);
      }
LABEL_23:
      v12 = v9;
LABEL_30:
      v15 = 0LL;
      goto LABEL_31;
    }
    v13 = PciDoeProcessDoeResponse(v6, v4, (__int64 *)&v21);
    if ( v13 < 0 )
    {
      PciDoeResetInstance(v6);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        v14 = *(_QWORD *)(v6 + 16);
        LODWORD(v20) = v13;
        LODWORD(v19) = *(unsigned __int16 *)(v6 + 24);
        LODWORD(v18) = (unsigned __int8)*(_DWORD *)(v14 + 36) >> 5;
        LODWORD(v17) = *(_DWORD *)(v14 + 36) & 0x1F;
        WPP_RECORDER_SF_DDDDD(
          *(PVOID *)(*(_QWORD *)(v14 + 144) + 1248LL),
          3u,
          7u,
          0x11u,
          (LPGUID)&WPP_b578dcd4f7a23444c5fbc7e49c71a3b6_Traceguids,
          *(_DWORD *)(v14 + 32),
          v17,
          v18,
          v19,
          v20);
      }
    }
    v15 = v21;
    v12 = v13;
LABEL_31:
    PciDoeCompleteDoeRequest(a2, v4, v15, v12);
  }
  if ( (__int64 *)*v3 != v3 )
  {
    PciDoeResetAllInstances(a2);
    PciDoeClearRequestQueue(a2, 0LL, -1073741668);
  }
  PciDoeUnlockInstances(a2);
}
