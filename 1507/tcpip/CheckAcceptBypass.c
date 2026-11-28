/*
 * XREFs of CheckAcceptBypass @ 0x1C00276C0
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0023B20 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeReceive @ 0x1C0025830 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     BuildEnumConditions @ 0x1C0035F10 (BuildEnumConditions.c)
 *     GetFlagsField @ 0x1C00721C0 (GetFlagsField.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0143DC8 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall CheckAcceptBypass(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        char a6,
        __int64 a7,
        int a8,
        void *a9)
{
  unsigned int *v13; // rcx
  unsigned int v14; // eax
  unsigned __int16 v15; // r10
  char v16; // cl
  __int16 v17; // r15
  bool v18; // zf
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  _QWORD *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rbx
  __int128 v26; // xmm0
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int16 FlagsField; // ax
  __int64 v30; // rdx
  int v31; // r10d
  __int64 v32; // r10
  __int64 v33; // r8
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // r10
  __int64 v37; // rcx
  __int64 v38; // r10
  __int64 v39; // rcx
  __int64 v40; // r10
  __int64 v41; // rcx
  unsigned __int16 v42; // [rsp+70h] [rbp-90h]
  unsigned int v43; // [rsp+74h] [rbp-8Ch] BYREF
  int v44; // [rsp+78h] [rbp-88h] BYREF
  __int64 v45; // [rsp+80h] [rbp-80h]
  unsigned __int16 v46[2]; // [rsp+88h] [rbp-78h] BYREF
  int v47; // [rsp+8Ch] [rbp-74h]
  int v48; // [rsp+90h] [rbp-70h]
  int v49; // [rsp+94h] [rbp-6Ch]
  _WORD *v50; // [rsp+98h] [rbp-68h]
  int v51; // [rsp+A0h] [rbp-60h]
  int v52; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-50h]
  _QWORD v54[12]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v55[168]; // [rsp+120h] [rbp+20h] BYREF

  v45 = a4;
  LODWORD(v54[0]) = 0;
  memset(&v54[1], 0, 0x58uLL);
  v43 = 0;
  memset(a9, 0, 0x28uLL);
  v13 = **(unsigned int ***)(a4 + 16);
  if ( a3 == 2 )
  {
    v14 = *v13;
    v15 = 44;
    v16 = a6;
    v42 = 44;
    BYTE3(v54[3]) = 4;
    HIDWORD(v54[3]) = _byteswap_ulong(v14);
    if ( a6 != 1 )
    {
LABEL_3:
      v17 = a5;
      LOWORD(v54[3]) = __ROR2__(a5, 8);
      goto LABEL_4;
    }
  }
  else
  {
    v26 = *(_OWORD *)v13;
    v16 = a6;
    v15 = 46;
    v42 = 46;
    BYTE3(v54[3]) = 16;
    *(_OWORD *)((char *)&v54[3] + 4) = v26;
    if ( a6 != 58 )
      goto LABEL_3;
  }
  v17 = a5;
  LOWORD(v54[3]) = a5;
LABEL_4:
  v18 = (*(_DWORD *)(a2 + 32) & 0x2000) == 0;
  v19 = *(_QWORD *)(a7 + 16);
  BYTE2(v54[3]) = v16;
  v20 = *(_QWORD *)(a7 + 40);
  v54[6] = v19;
  LODWORD(v54[7]) = *(_DWORD *)(v20 + 24);
  LODWORD(v19) = *(_DWORD *)(v20 + 20);
  v21 = *(_QWORD *)(a1 + 440);
  HIDWORD(v54[7]) = v19;
  v54[1] = *(_QWORD *)(v21 + 16);
  LODWORD(v19) = *(unsigned __int16 *)(v21 + 10);
  v22 = *(_QWORD **)(a1 + 448);
  LODWORD(v54[0]) = v19;
  v54[2] = *v22;
  HIDWORD(v54[5]) = a8;
  if ( !v18 )
    LODWORD(v54[8]) = *(_DWORD *)(a2 + 468);
  v54[9] = v22[20];
  if ( !v54[9] )
    v54[9] = &gAleNullSid;
  v54[11] = 0LL;
  LODWORD(v54[10]) = 0;
  v23 = v22[12];
  if ( v23 )
  {
    v24 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v23 + 8) + 32LL), &v54[10]);
    if ( v24 )
      goto LABEL_12;
    v15 = v42;
  }
  v24 = KfdCheckAcceptBypass(v15, v54, &v44, a9);
  if ( !v24 && !v44 )
  {
    v27 = *(_QWORD *)(a1 + 448);
    v53 = v27 + 104;
    v52 = *(_DWORD *)(v27 + 48);
    BuildEnumConditions(
      v42,
      (unsigned int)v54,
      (unsigned int)&v52,
      v54[9],
      (__int64)&v54[10],
      v45,
      a6,
      v17,
      0,
      1,
      *(_DWORD *)(a2 + 468),
      1,
      (__int64)v55,
      (__int64)&v43);
    FlagsField = GetFlagsField(v42, v28, 24LL * v43);
    v30 = *(_QWORD *)(a7 + 40);
    v32 = (unsigned int)(v31 + 1);
    *(_WORD *)((char *)v55 + v33) = FlagsField;
    v34 = HIDWORD(v54[5]);
    *(_DWORD *)((char *)&v55[4] + v33) = 3;
    *(_DWORD *)((char *)&v55[8] + v33) = v34;
    v35 = 3 * v32;
    *(_DWORD *)((char *)&v55[2] + v33) = 0;
    v36 = (unsigned int)(v32 + 1);
    v55[4 * v35] = 18;
    *(_DWORD *)&v55[4 * v35 + 4] = 4;
    *(_QWORD *)&v55[4 * v35 + 8] = a7 + 16;
    *(_DWORD *)&v55[4 * v35 + 2] = 0;
    v37 = 3 * v36;
    v55[4 * v37] = 20;
    v38 = (unsigned int)(v36 + 1);
    *(_DWORD *)&v55[4 * v37 + 4] = 3;
    *(_DWORD *)&v55[4 * v37 + 8] = *(_DWORD *)(v30 + 24);
    *(_DWORD *)&v55[4 * v37 + 2] = 0;
    v39 = 3 * v38;
    v55[4 * v39] = 19;
    v40 = (unsigned int)(v38 + 1);
    *(_DWORD *)&v55[4 * v39 + 4] = 3;
    *(_DWORD *)&v55[4 * v39 + 8] = *(_DWORD *)(v30 + 20);
    *(_DWORD *)&v55[4 * v39 + 2] = 0;
    v41 = 3 * v40;
    v55[4 * v41] = 31;
    *(_DWORD *)&v55[4 * v41 + 4] = 4;
    *(_QWORD *)&v55[4 * v41 + 8] = a7 + 72;
    v50 = v55;
    *(_DWORD *)&v55[4 * v41 + 2] = 0;
    v47 = 1;
    v51 = -1;
    v48 = 2;
    v46[0] = v42;
    v49 = v40 + 1;
    v24 = KfdCheckAndCacheAcceptBypass(v42, v54, v46, a9);
  }
LABEL_12:
  if ( v54[11] )
    WfpPoolFree((void **)&v54[11]);
  KfdQueueLruCleanupWorkItem();
  if ( v24 )
    WfpReportError(v24, (int)"CheckAcceptBypass");
  return v24;
}
