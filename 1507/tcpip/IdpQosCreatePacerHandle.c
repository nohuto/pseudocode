/*
 * XREFs of IdpQosCreatePacerHandle @ 0x1C020D318
 * Callers:
 *     IdpQosCreateFlow @ 0x1C020D088 (IdpQosCreateFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C015425C (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C01542B8 (WfpFreeToNPagedLookAsideList.c)
 */

__int64 __fastcall IdpQosCreatePacerHandle(unsigned __int8 a1, int a2, __int64 a3)
{
  unsigned int v6; // r15d
  int v7; // esi
  unsigned int v8; // esi
  __int64 v9; // rbx
  _OWORD *v10; // rdx
  char *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  int QoSFlow; // eax
  __int64 v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-49h]
  _BYTE v20[80]; // [rsp+60h] [rbp-19h] BYREF
  char *v21; // [rsp+F8h] [rbp+7Fh] BYREF

  v21 = 0LL;
  memset(&v20[4], 0, 0x4CuLL);
  v19 = 0LL;
  if ( !a2 )
    a2 = -1;
  v6 = 80;
  v7 = 80;
  if ( a2 != -1 )
    v7 = 92;
  v8 = v7 + 12;
  v9 = WfpAllocFromNPagedLookasideList(&gIdpQosPacerCreateLookaside, &v21);
  if ( !v9 )
  {
    v10 = v21;
    *(_DWORD *)v20 = a2;
    *(_DWORD *)&v20[4] = a2;
    *(_DWORD *)&v20[8] = a2;
    v11 = v21 + 80;
    *(_DWORD *)&v20[20] = 1;
    *(_DWORD *)&v20[24] = -1;
    *(_DWORD *)&v20[28] = -1;
    v12 = *(_OWORD *)&v20[16];
    *(_QWORD *)&v20[72] = v21 + 80;
    *(_DWORD *)&v20[64] = v8 - 80;
    *(_OWORD *)v21 = *(_OWORD *)v20;
    v13 = *(_OWORD *)&v20[32];
    v10[1] = v12;
    v14 = *(_OWORD *)&v20[48];
    v10[2] = v13;
    v15 = *(_OWORD *)&v20[64];
    v10[3] = v14;
    v10[4] = v15;
    if ( a2 != -1 )
    {
      v19 = 0xC000007D2LL;
      v6 = 92;
      *(_QWORD *)v11 = 0xC000007D2LL;
      *((_DWORD *)v11 + 2) = 2;
    }
    if ( a1 == 0xFF )
    {
      *(_QWORD *)((char *)v10 + v6) = 0xC00001389LL;
      *(_DWORD *)((char *)v10 + v6 + 8) = 3;
    }
    else
    {
      *(_QWORD *)((char *)v10 + v6) = 0xC00000FA1LL;
      *(_DWORD *)((char *)v10 + v6 + 8) = a1;
    }
    QoSFlow = NetioCreateQoSFlow(a3, 0LL, 3LL, 0LL, v10, v8, v19);
    if ( QoSFlow )
      v9 = WfpReportSysErrorAsNtStatus(v17, (int)"NetioCreateQoSFlow", QoSFlow);
  }
  WfpFreeToNPagedLookAsideList(&gIdpQosPacerCreateLookaside, (PVOID *)&v21);
  if ( v9 )
    WfpReportError(v9, (int)"IdpQosCreatePacerHandle");
  return v9;
}
