/*
 * XREFs of NtfsTelemetryFailedMount @ 0x1400F675C
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryFailedMount(__int128 **a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  char v8; // r15
  __int64 v9; // r14
  _DWORD *inserted; // rax
  _DWORD *v11; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned __int64 v13; // rcx
  const GUID *v14; // r9
  __int64 v15; // rax
  __int64 v16; // rax
  char v17; // al
  int v18; // ecx
  BOOLEAN NewElement; // [rsp+30h] [rbp-258h] BYREF
  char v20; // [rsp+31h] [rbp-257h] BYREF
  bool v21; // [rsp+32h] [rbp-256h] BYREF
  bool v22; // [rsp+33h] [rbp-255h] BYREF
  int v23; // [rsp+34h] [rbp-254h] BYREF
  int v24; // [rsp+38h] [rbp-250h] BYREF
  int v25; // [rsp+3Ch] [rbp-24Ch] BYREF
  int v26; // [rsp+40h] [rbp-248h] BYREF
  int v27; // [rsp+44h] [rbp-244h] BYREF
  __int64 v28; // [rsp+48h] [rbp-240h] BYREF
  __int64 v29; // [rsp+50h] [rbp-238h] BYREF
  __int64 v30; // [rsp+58h] [rbp-230h] BYREF
  __int128 Buffer; // [rsp+60h] [rbp-228h] BYREF
  __int64 v32; // [rsp+70h] [rbp-218h]
  int v33; // [rsp+78h] [rbp-210h]
  __int64 v34; // [rsp+7Ch] [rbp-20Ch]
  int v35; // [rsp+84h] [rbp-204h]
  __int128 v36; // [rsp+88h] [rbp-200h] BYREF
  _BYTE v37[32]; // [rsp+A0h] [rbp-1E8h] BYREF
  __int64 *v38; // [rsp+C0h] [rbp-1C8h]
  __int64 v39; // [rsp+C8h] [rbp-1C0h]
  __int64 v40; // [rsp+D0h] [rbp-1B8h]
  __int64 v41; // [rsp+D8h] [rbp-1B0h]
  int *v42; // [rsp+E0h] [rbp-1A8h]
  __int64 v43; // [rsp+E8h] [rbp-1A0h]
  __int64 v44; // [rsp+F0h] [rbp-198h]
  __int64 v45; // [rsp+F8h] [rbp-190h]
  __int64 v46; // [rsp+100h] [rbp-188h]
  __int64 v47; // [rsp+108h] [rbp-180h]
  char *v48; // [rsp+110h] [rbp-178h]
  __int64 v49; // [rsp+118h] [rbp-170h]
  __int64 v50; // [rsp+120h] [rbp-168h]
  __int64 v51; // [rsp+128h] [rbp-160h]
  _DWORD *v52; // [rsp+130h] [rbp-158h]
  __int64 v53; // [rsp+138h] [rbp-150h]
  __int64 v54; // [rsp+140h] [rbp-148h]
  _DWORD v55[2]; // [rsp+148h] [rbp-140h] BYREF
  _DWORD *v56; // [rsp+150h] [rbp-138h]
  __int64 v57; // [rsp+158h] [rbp-130h]
  __int64 v58; // [rsp+160h] [rbp-128h]
  _DWORD v59[2]; // [rsp+168h] [rbp-120h] BYREF
  _DWORD *v60; // [rsp+170h] [rbp-118h]
  __int64 v61; // [rsp+178h] [rbp-110h]
  __int64 v62; // [rsp+180h] [rbp-108h]
  _DWORD v63[2]; // [rsp+188h] [rbp-100h] BYREF
  _DWORD *v64; // [rsp+190h] [rbp-F8h]
  __int64 v65; // [rsp+198h] [rbp-F0h]
  __int64 v66; // [rsp+1A0h] [rbp-E8h]
  _DWORD v67[2]; // [rsp+1A8h] [rbp-E0h] BYREF
  int *v68; // [rsp+1B0h] [rbp-D8h]
  __int64 v69; // [rsp+1B8h] [rbp-D0h]
  int *v70; // [rsp+1C0h] [rbp-C8h]
  __int64 v71; // [rsp+1C8h] [rbp-C0h]
  bool *v72; // [rsp+1D0h] [rbp-B8h]
  __int64 v73; // [rsp+1D8h] [rbp-B0h]
  __int128 *v74; // [rsp+1E0h] [rbp-A8h]
  __int64 v75; // [rsp+1E8h] [rbp-A0h]
  __int64 v76; // [rsp+1F0h] [rbp-98h]
  __int64 v77; // [rsp+1F8h] [rbp-90h]
  bool *v78; // [rsp+200h] [rbp-88h]
  __int64 v79; // [rsp+208h] [rbp-80h]
  int *v80; // [rsp+210h] [rbp-78h]
  __int64 v81; // [rsp+218h] [rbp-70h]
  int *v82; // [rsp+220h] [rbp-68h]
  __int64 v83; // [rsp+228h] [rbp-60h]
  __int64 *v84; // [rsp+230h] [rbp-58h]
  __int64 v85; // [rsp+238h] [rbp-50h]
  __int64 *v86; // [rsp+240h] [rbp-48h]
  __int64 v87; // [rsp+248h] [rbp-40h]

  v36 = 0LL;
  NewElement = 0;
  v8 = 0;
  v23 = 0;
  if ( a1 && *a1 )
    v36 = **a1;
  Buffer = 0uLL;
  v34 = 0LL;
  v35 = 0;
  v33 = a3;
  v32 = a4;
  v9 = a2 + 7824;
  Buffer = *(_OWORD *)(a2 + 7824);
  ExAcquireFastMutex(&stru_1400994E0);
  inserted = RtlInsertElementGenericTableAvl(&Table, &Buffer, 0x28u, &NewElement);
  v11 = inserted;
  if ( inserted )
  {
    ++inserted[7];
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v13 = NewElement ? 0LL : UnbiasedInterruptTime - *((_QWORD *)v11 + 4);
    if ( NewElement || v13 > 0x861C46800LL )
    {
      *((_QWORD *)v11 + 4) = UnbiasedInterruptTime;
      v23 = v11[7];
      v11[7] = 0;
      v8 = 1;
    }
  }
  ExReleaseFastMutex(&stru_1400994E0);
  if ( v8 && (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x800000000000LL) )
  {
    v28 = 0x1000000LL;
    v38 = &v28;
    v39 = 8LL;
    v40 = v9;
    v41 = 16LL;
    v24 = *(_DWORD *)(a2 + 8536);
    v42 = &v24;
    v43 = 4LL;
    v44 = a2 + 8512;
    v45 = 16LL;
    v46 = a2 + 8528;
    v47 = 8LL;
    if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
      && (v15 = *(_QWORD *)(a2 + 248)) != 0
      && (v16 = *(_QWORD *)(v15 + 16)) != 0 )
    {
      v17 = BYTE1(*(_DWORD *)(v16 + 48)) & 1;
    }
    else
    {
      v17 = (char)v14;
    }
    v20 = v17;
    v48 = &v20;
    v49 = 1LL;
    v50 = a2 + 7808;
    v51 = 16LL;
    v52 = v55;
    v53 = 2LL;
    v54 = *(_QWORD *)(a2 + 6672);
    v55[0] = *(unsigned __int16 *)(a2 + 6664);
    v55[1] = (_DWORD)v14;
    v56 = v59;
    v57 = 2LL;
    v58 = *(_QWORD *)(a2 + 6688);
    v59[0] = *(unsigned __int16 *)(a2 + 6680);
    v59[1] = (_DWORD)v14;
    v60 = v63;
    v61 = 2LL;
    v62 = *(_QWORD *)(a2 + 6704);
    v63[0] = *(unsigned __int16 *)(a2 + 6696);
    v63[1] = (_DWORD)v14;
    v64 = v67;
    v65 = 2LL;
    v66 = *(_QWORD *)(a2 + 6720);
    v67[0] = *(unsigned __int16 *)(a2 + 6712);
    v67[1] = (_DWORD)v14;
    v18 = (int)v14;
    if ( (unsigned int)(*(_DWORD *)(a2 + 6660) - 1) <= 0x13 )
      v18 = *(_DWORD *)(a2 + 6660);
    v25 = v18;
    v68 = &v25;
    v69 = 4LL;
    v26 = *(_DWORD *)(a2 + 6792);
    v70 = &v26;
    v71 = 4LL;
    v21 = (*(_DWORD *)(a2 + 28) & 4) != 0;
    v72 = &v21;
    v73 = 1LL;
    v74 = &v36;
    v75 = 16LL;
    v76 = a2 + 7840;
    v77 = 16LL;
    v22 = (*(_DWORD *)(a2 + 24) & 0x40) != 0;
    v78 = &v22;
    v79 = 1LL;
    v27 = a3;
    v80 = &v27;
    v81 = 4LL;
    v82 = &v23;
    v83 = 4LL;
    v29 = a4;
    v84 = &v29;
    v85 = 8LL;
    v30 = a5;
    v86 = &v30;
    v87 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1400961B8,
      byte_140073F75,
      0LL,
      v14,
      0x1Bu,
      (PEVENT_DATA_DESCRIPTOR)v37);
  }
}
