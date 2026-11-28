/*
 * XREFs of IdpQosCreatePacerHandle @ 0x140286E04
 * Callers:
 *     IdpQosCreateFlow @ 0x140286B30 (IdpQosCreateFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1401138BC (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x140116A0C (WfpFreeToNPagedLookAsideList.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IdpQosCreatePacerHandle(unsigned __int8 a1, int a2, __int64 a3)
{
  int v4; // r12d
  __int64 v6; // rsi
  int v7; // r15d
  __int64 v8; // rdi
  _OWORD *v9; // rdx
  _DWORD *v10; // rcx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  int *v15; // rax
  int v16; // r10d
  int v17; // r11d
  int QoSFlow; // eax
  __int64 v19; // rcx
  _OWORD v21[5]; // [rsp+30h] [rbp-50h] BYREF
  char *v22; // [rsp+C8h] [rbp+48h] BYREF

  v4 = a1;
  v22 = 0LL;
  v6 = 80LL;
  memset(v21, 0, sizeof(v21));
  if ( a2 )
  {
    v7 = 92;
    if ( a2 != -1 )
      goto LABEL_5;
  }
  else
  {
    a2 = -1;
  }
  v7 = 80;
LABEL_5:
  v8 = WfpAllocFromNPagedLookasideList(&gIdpQosPacerCreateLookaside, &v22);
  if ( !v8 )
  {
    v9 = v22;
    LODWORD(v21[0]) = a2;
    DWORD1(v21[0]) = a2;
    DWORD2(v21[0]) = a2;
    v10 = v22 + 80;
    DWORD1(v21[1]) = 1;
    *((_QWORD *)&v21[1] + 1) = -1LL;
    v11 = v21[1];
    *((_QWORD *)&v21[4] + 1) = v22 + 80;
    LODWORD(v21[4]) = v7 - 68;
    *(_OWORD *)v22 = v21[0];
    v12 = v21[2];
    v9[1] = v11;
    v13 = v21[3];
    v9[2] = v12;
    v14 = v21[4];
    v9[3] = v13;
    v9[4] = v14;
    if ( a2 != -1 )
    {
      *v10 = 2002;
      v6 = 92LL;
      v10[1] = 12;
      v10[2] = 2;
    }
    v15 = (int *)((char *)v9 + v6);
    if ( (_BYTE)v4 == 0xFF )
    {
      v16 = 3;
      v17 = 5001;
    }
    else
    {
      v16 = v4;
      v17 = 4001;
    }
    *v15 = v17;
    v15[1] = 12;
    v15[2] = v16;
    QoSFlow = NetioCreateQoSFlow(
                a3,
                0LL,
                3LL,
                0LL,
                v9,
                (unsigned int)(v7 + 12),
                *(_QWORD *)&v21[0],
                *((_QWORD *)&v21[0] + 1));
    if ( QoSFlow )
      v8 = WfpReportSysErrorAsNtStatus(v19, (int)"NetioCreateQoSFlow", QoSFlow);
  }
  WfpFreeToNPagedLookAsideList(&gIdpQosPacerCreateLookaside, (PVOID *)&v22);
  if ( v8 )
    WfpReportError(v8, "IdpQosCreatePacerHandle");
  return v8;
}
