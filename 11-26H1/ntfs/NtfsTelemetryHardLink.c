/*
 * XREFs of NtfsTelemetryHardLink @ 0x1401B0654
 * Callers:
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     RtlStringCbCopyNW @ 0x1400358C4 (RtlStringCbCopyNW.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1400367BC (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryHardLink(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  int v5; // ebx
  wchar_t *PoolWithTag; // rsi
  NTSTATUS v7; // r13d
  char v8; // r15
  unsigned int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // eax
  int v12; // r14d
  __int64 i; // rcx
  int v14; // r9d
  __int64 v15; // r11
  __int64 v16; // rax
  __int64 v17; // rax
  char v18; // r10
  int v19; // eax
  int v20; // ecx
  __int64 v21; // rax
  int v22; // ecx
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rax
  int v28; // ecx
  char v29; // [rsp+30h] [rbp-1C8h] BYREF
  char v30; // [rsp+31h] [rbp-1C7h] BYREF
  char v31; // [rsp+32h] [rbp-1C6h] BYREF
  int v32; // [rsp+34h] [rbp-1C4h] BYREF
  int v33; // [rsp+38h] [rbp-1C0h] BYREF
  int v34; // [rsp+3Ch] [rbp-1BCh] BYREF
  wchar_t *v35; // [rsp+40h] [rbp-1B8h]
  __int64 v36; // [rsp+48h] [rbp-1B0h] BYREF
  char v37[32]; // [rsp+50h] [rbp-1A8h] BYREF
  __int64 *v38; // [rsp+70h] [rbp-188h]
  __int64 v39; // [rsp+78h] [rbp-180h]
  __int64 v40; // [rsp+80h] [rbp-178h]
  __int64 v41; // [rsp+88h] [rbp-170h]
  int *v42; // [rsp+90h] [rbp-168h]
  __int64 v43; // [rsp+98h] [rbp-160h]
  __int64 v44; // [rsp+A0h] [rbp-158h]
  __int64 v45; // [rsp+A8h] [rbp-150h]
  __int64 v46; // [rsp+B0h] [rbp-148h]
  __int64 v47; // [rsp+B8h] [rbp-140h]
  char *v48; // [rsp+C0h] [rbp-138h]
  __int64 v49; // [rsp+C8h] [rbp-130h]
  __int64 v50; // [rsp+D0h] [rbp-128h]
  __int64 v51; // [rsp+D8h] [rbp-120h]
  _DWORD *v52; // [rsp+E0h] [rbp-118h]
  __int64 v53; // [rsp+E8h] [rbp-110h]
  __int64 v54; // [rsp+F0h] [rbp-108h]
  _DWORD v55[2]; // [rsp+F8h] [rbp-100h] BYREF
  _DWORD *v56; // [rsp+100h] [rbp-F8h]
  __int64 v57; // [rsp+108h] [rbp-F0h]
  __int64 v58; // [rsp+110h] [rbp-E8h]
  _DWORD v59[2]; // [rsp+118h] [rbp-E0h] BYREF
  _DWORD *v60; // [rsp+120h] [rbp-D8h]
  __int64 v61; // [rsp+128h] [rbp-D0h]
  __int64 v62; // [rsp+130h] [rbp-C8h]
  _DWORD v63[2]; // [rsp+138h] [rbp-C0h] BYREF
  _DWORD *v64; // [rsp+140h] [rbp-B8h]
  __int64 v65; // [rsp+148h] [rbp-B0h]
  __int64 v66; // [rsp+150h] [rbp-A8h]
  _DWORD v67[2]; // [rsp+158h] [rbp-A0h] BYREF
  int *v68; // [rsp+160h] [rbp-98h]
  __int64 v69; // [rsp+168h] [rbp-90h]
  int *v70; // [rsp+170h] [rbp-88h]
  __int64 v71; // [rsp+178h] [rbp-80h]
  char *v72; // [rsp+180h] [rbp-78h]
  __int64 v73; // [rsp+188h] [rbp-70h]
  char v74[16]; // [rsp+190h] [rbp-68h] BYREF
  char *v75; // [rsp+1A0h] [rbp-58h]
  __int64 v76; // [rsp+1A8h] [rbp-50h]

  v5 = 0;
  PoolWithTag = 0LL;
  v35 = 0LL;
  v7 = 0;
  v8 = 0;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 8556), 1u);
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8872) > qword_140099460 )
  {
    *(_QWORD *)(a1 + 8872) = MEMORY[0xFFFFF78000000014];
    v9 = *a2;
    if ( (unsigned __int16)v9 >= 2u )
    {
      v10 = *a2;
      v11 = v9 >> 1;
      v12 = v11 - 1;
      for ( i = v11 - 1LL; i >= 0; --i )
      {
        if ( *(_WORD *)(*((_QWORD *)a2 + 1) + 2 * i) == 46 )
        {
          v5 = v10 - 2 * v12;
          break;
        }
        --v12;
      }
      if ( a3 && IoGetSilo(a3, v10) )
        v8 = 1;
      if ( v12 >= 0 && v5 > 0 )
      {
        PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)528, v5, 0x3066744Eu);
        v35 = PoolWithTag;
        v7 = RtlStringCbCopyNW(PoolWithTag, v5, (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v12), v5 - 2LL);
      }
      if ( v7 >= 0 && (unsigned int)dword_1400961B8 > 4 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
      {
        v36 = 0x1000000LL;
        v38 = &v36;
        v39 = 8LL;
        v40 = a1 + 7824;
        v41 = 16LL;
        v32 = *(_DWORD *)(a1 + 8536);
        v42 = &v32;
        v43 = v15;
        v44 = a1 + 8512;
        v45 = 16LL;
        v46 = a1 + 8528;
        v47 = 8LL;
        if ( (*(_DWORD *)(a1 + 4) & 0xC00) != 0x800
          && (v16 = *(_QWORD *)(a1 + 248)) != 0
          && (v17 = *(_QWORD *)(v16 + 16)) != 0 )
        {
          v18 = v15 - 3;
          v19 = (v15 - 3) & (*(_DWORD *)(v17 + 48) >> 8);
        }
        else
        {
          LOBYTE(v19) = v14;
          v18 = 1;
        }
        v29 = v19;
        v48 = &v29;
        v49 = 1LL;
        v50 = a1 + 7808;
        v51 = 16LL;
        v20 = *(unsigned __int16 *)(a1 + 6664);
        v21 = *(_QWORD *)(a1 + 6672);
        v52 = v55;
        v53 = 2LL;
        v54 = v21;
        v55[0] = v20;
        v55[1] = v14;
        v22 = *(unsigned __int16 *)(a1 + 6680);
        v23 = *(_QWORD *)(a1 + 6688);
        v56 = v59;
        v57 = 2LL;
        v58 = v23;
        v59[0] = v22;
        v59[1] = v14;
        v24 = *(unsigned __int16 *)(a1 + 6696);
        v25 = *(_QWORD *)(a1 + 6704);
        v60 = v63;
        v61 = 2LL;
        v62 = v25;
        v63[0] = v24;
        v63[1] = v14;
        v26 = *(unsigned __int16 *)(a1 + 6712);
        v27 = *(_QWORD *)(a1 + 6720);
        v64 = v67;
        v65 = 2LL;
        v66 = v27;
        v67[0] = v26;
        v67[1] = v14;
        v28 = *(_DWORD *)(a1 + 6660);
        if ( (unsigned int)(v28 - 1) > 0x13 )
          v28 = v14;
        v33 = v28;
        v68 = &v33;
        v69 = v15;
        v34 = *(_DWORD *)(a1 + 6792);
        v70 = &v34;
        v71 = v15;
        v30 = v18 & (*(_DWORD *)(a1 + 28) >> 2);
        v72 = &v30;
        v73 = 1LL;
        tlgCreate1Sz_wchar_t((__int64)v74, (const WCHAR *)PoolWithTag);
        v31 = v8;
        v75 = &v31;
        v76 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1400961B8,
          byte_140071DD5,
          0LL,
          0LL,
          0x16u,
          (PEVENT_DATA_DESCRIPTOR)v37);
      }
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
    }
  }
}
