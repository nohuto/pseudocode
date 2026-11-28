/*
 * XREFs of USBPORTBUSIF_GetDevicePerformanceInfo @ 0x180026740
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_NeoValidDeviceHandle @ 0x18000B8B0 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     MPx_QueryEpBandwidthData @ 0x180029924 (MPx_QueryEpBandwidthData.c)
 *     memset @ 0x1800457C0 (memset.c)
 */

__int64 __fastcall USBPORTBUSIF_GetDevicePerformanceInfo(
        ULONG_PTR a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        _DWORD *a5)
{
  __int64 v9; // rsi
  __int64 v10; // rax
  ULONG_PTR v11; // rbx
  __int64 v12; // r13
  __int64 v13; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rax
  _QWORD *i; // r12
  ULONG_PTR v23; // rcx
  ULONG_PTR v24; // rax
  ULONG_PTR v25; // rbx
  int v26; // eax
  int v27; // edi
  int EpBandwidthData; // edi
  unsigned __int8 v29; // al
  int v30; // eax
  unsigned __int8 v31; // al
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-58h]
  _DWORD v36[6]; // [rsp+40h] [rbp-38h]
  _DWORD v37[8]; // [rsp+58h] [rbp-20h]
  __int64 v39; // [rsp+C8h] [rbp+50h]

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v36[0] = 256;
  v36[3] = 32;
  v37[0] = 32;
  v36[1] = 128;
  v9 = 0LL;
  v36[2] = 64;
  v36[4] = 16;
  v10 = *(_QWORD *)(a1 + 48);
  v36[5] = 8;
  v37[1] = 16;
  v37[2] = 8;
  v11 = *(_QWORD *)(v10 + 64);
  v37[3] = 4;
  v37[4] = 2;
  v37[5] = 1;
  USBPORT_AssertSig(v11, *(_DWORD *)v11, 0x4F445052u);
  v12 = *(_QWORD *)(v11 + 16);
  v13 = *(_QWORD *)(v12 + 64);
  v39 = v13;
  *a5 = 0;
  if ( a4 < 8 )
    return 3221225507LL;
  if ( *a3 )
    return 3221225659LL;
  if ( a4 < 0x58 )
    return 3221225507LL;
  v15 = *(_QWORD *)(v12 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32);
    v17 = *(_QWORD *)(v15 + 40);
    v16 *= 32LL;
    *(_DWORD *)(v16 + v17) = 1986284364;
    *(_QWORD *)(v16 + v17 + 8) = a2;
    *(_QWORD *)(v16 + v17 + 16) = 0LL;
    *(_QWORD *)(v16 + v17 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v15 + 1576), Executive, 0, 0, 0LL);
  if ( !USBPORT_NeoValidDeviceHandle(v12, a2, v18, a1, (__int64)Timeout, 1229997127, 0) )
  {
    v19 = *(_QWORD *)(v12 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32);
      v21 = *(_QWORD *)(v19 + 40);
      v20 *= 32LL;
      *(_DWORD *)(v20 + v21) = 1986284373;
      *(_QWORD *)(v20 + v21 + 8) = a2;
      *(_QWORD *)(v20 + v21 + 16) = 0LL;
      *(_QWORD *)(v20 + v21 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v19 + 1576), 16, 1, 0);
    return 3221225629LL;
  }
  memset(a3 + 2, 0, 0x50uLL);
  *a3 = 0;
  a3[1] = 88;
  a3[2] = *(_DWORD *)(a2 + 280);
  a3[3] = *(_DWORD *)(a2 + 284);
  a3[6] = *(_DWORD *)(a2 + 288);
  a3[7] = *(_DWORD *)(a2 + 292);
  a3[8] = *(_DWORD *)(a2 + 296);
  a3[9] = *(_DWORD *)(a2 + 300);
  a3[4] = *(_DWORD *)(a2 + 304);
  a3[5] = *(_DWORD *)(a2 + 308);
  a3[20] = *(_DWORD *)(a2 + 316);
  a3[19] = *(_DWORD *)(a2 + 320);
  a3[21] = *(_DWORD *)(a2 + 312);
  a3[17] = 32 * *(_DWORD *)(v13 + 1160);
  for ( i = *(_QWORD **)(a2 + 176); i != (_QWORD *)(a2 + 176); i = (_QWORD *)*i )
  {
    USBPORT_AssertSig((ULONG_PTR)(i - 4), *((_DWORD *)i - 8), 0x48706950u);
    v23 = *(i - 1);
    if ( v23 == 235802126 )
      continue;
    if ( !v23 )
      continue;
    v24 = USBPORT_EndpointFromHandle(v23);
    v25 = v24;
    if ( !v24 || v24 == 235802126 )
      continue;
    v26 = *(_DWORD *)(v24 + 444);
    if ( *(_DWORD *)(v25 + 432) == 2 )
    {
      if ( !v26 || v26 == 3 )
      {
        EpBandwidthData = MPx_QueryEpBandwidthData(v39, v25);
        v9 = 0LL;
        v29 = *(_BYTE *)(v25 + 430);
        v27 = 8 * EpBandwidthData;
        if ( (v29 & 1) != 0 )
          goto LABEL_23;
        do
        {
          v9 = (unsigned int)(v9 + 1);
          v29 >>= 1;
        }
        while ( (v29 & 1) == 0 );
        if ( (unsigned int)v9 < 6 )
LABEL_23:
          v27 *= v36[v9];
      }
      else
      {
        v27 = 0;
      }
      v30 = *(_DWORD *)(v25 + 444);
      if ( !v30 )
        goto LABEL_29;
      if ( v30 == 3 )
        goto LABEL_35;
    }
    else
    {
      if ( !v26 )
      {
        v27 = 32 * *(_DWORD *)(v25 + 436);
LABEL_29:
        a3[16] += v27;
        continue;
      }
      if ( v26 == 3 )
      {
        v31 = *(_BYTE *)(v25 + 430);
        v9 = 0LL;
        if ( (v31 & 1) != 0 )
          goto LABEL_34;
        do
        {
          v9 = (unsigned int)(v9 + 1);
          v31 >>= 1;
        }
        while ( (v31 & 1) == 0 );
        if ( (unsigned int)v9 < 6 )
        {
LABEL_34:
          v27 = *(_DWORD *)(v25 + 436) * v37[v9];
LABEL_35:
          if ( (unsigned int)v9 < 6 )
            a3[v9 + 10] += v27;
        }
      }
    }
  }
  *a5 = a3[1];
  USBPORT_DereferenceDeviceHandle(v12, (char *)a2, a1, 0x49504447u, 0);
  v32 = *(_QWORD *)(v12 + 64);
  if ( *(_QWORD *)(v32 + 40) )
  {
    v33 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32);
    v34 = *(_QWORD *)(v32 + 40);
    v33 *= 32LL;
    *(_DWORD *)(v33 + v34) = 1986284373;
    *(_QWORD *)(v33 + v34 + 8) = a2;
    *(_QWORD *)(v33 + v34 + 16) = 0LL;
    *(_QWORD *)(v33 + v34 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v32 + 1576), 16, 1, 0);
  return 0LL;
}
