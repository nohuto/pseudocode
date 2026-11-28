/*
 * XREFs of NtfsTelemetryCompression @ 0x14021A720
 * Callers:
 *     NtfsSetCompression @ 0x140218C74 (NtfsSetCompression.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     RtlStringCbCopyNW @ 0x1400358C4 (RtlStringCbCopyNW.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1400367BC (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryCompression(__int64 a1, unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  int v8; // r10d
  wchar_t *PoolWithTag; // rsi
  NTSTATUS v10; // r11d
  unsigned int v11; // eax
  int v12; // edx
  unsigned int v13; // eax
  int v14; // r14d
  __int64 i; // rcx
  size_t v16; // rbx
  int v17; // r9d
  __int64 v18; // r10
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // eax
  int v22; // ecx
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rax
  int v28; // ecx
  __int64 v29; // rax
  int v30; // ecx
  char v31; // [rsp+30h] [rbp-1D8h] BYREF
  bool v32; // [rsp+31h] [rbp-1D7h] BYREF
  int v33; // [rsp+34h] [rbp-1D4h] BYREF
  int v34; // [rsp+38h] [rbp-1D0h] BYREF
  int v35; // [rsp+3Ch] [rbp-1CCh] BYREF
  wchar_t *v36; // [rsp+40h] [rbp-1C8h]
  __int64 v37; // [rsp+48h] [rbp-1C0h] BYREF
  __int64 v38; // [rsp+50h] [rbp-1B8h] BYREF
  __int64 v39; // [rsp+58h] [rbp-1B0h] BYREF
  _BYTE v40[32]; // [rsp+60h] [rbp-1A8h] BYREF
  __int64 *v41; // [rsp+80h] [rbp-188h]
  __int64 v42; // [rsp+88h] [rbp-180h]
  __int64 v43; // [rsp+90h] [rbp-178h]
  __int64 v44; // [rsp+98h] [rbp-170h]
  int *v45; // [rsp+A0h] [rbp-168h]
  __int64 v46; // [rsp+A8h] [rbp-160h]
  __int64 v47; // [rsp+B0h] [rbp-158h]
  __int64 v48; // [rsp+B8h] [rbp-150h]
  __int64 v49; // [rsp+C0h] [rbp-148h]
  __int64 v50; // [rsp+C8h] [rbp-140h]
  char *v51; // [rsp+D0h] [rbp-138h]
  __int64 v52; // [rsp+D8h] [rbp-130h]
  __int64 v53; // [rsp+E0h] [rbp-128h]
  __int64 v54; // [rsp+E8h] [rbp-120h]
  _DWORD *v55; // [rsp+F0h] [rbp-118h]
  __int64 v56; // [rsp+F8h] [rbp-110h]
  __int64 v57; // [rsp+100h] [rbp-108h]
  _DWORD v58[2]; // [rsp+108h] [rbp-100h] BYREF
  _DWORD *v59; // [rsp+110h] [rbp-F8h]
  __int64 v60; // [rsp+118h] [rbp-F0h]
  __int64 v61; // [rsp+120h] [rbp-E8h]
  _DWORD v62[2]; // [rsp+128h] [rbp-E0h] BYREF
  _DWORD *v63; // [rsp+130h] [rbp-D8h]
  __int64 v64; // [rsp+138h] [rbp-D0h]
  __int64 v65; // [rsp+140h] [rbp-C8h]
  _DWORD v66[2]; // [rsp+148h] [rbp-C0h] BYREF
  _DWORD *v67; // [rsp+150h] [rbp-B8h]
  __int64 v68; // [rsp+158h] [rbp-B0h]
  __int64 v69; // [rsp+160h] [rbp-A8h]
  _DWORD v70[2]; // [rsp+168h] [rbp-A0h] BYREF
  int *v71; // [rsp+170h] [rbp-98h]
  __int64 v72; // [rsp+178h] [rbp-90h]
  int *v73; // [rsp+180h] [rbp-88h]
  __int64 v74; // [rsp+188h] [rbp-80h]
  bool *v75; // [rsp+190h] [rbp-78h]
  __int64 v76; // [rsp+198h] [rbp-70h]
  _BYTE v77[16]; // [rsp+1A0h] [rbp-68h] BYREF
  __int64 *v78; // [rsp+1B0h] [rbp-58h]
  __int64 v79; // [rsp+1B8h] [rbp-50h]
  __int64 *v80; // [rsp+1C0h] [rbp-48h]
  __int64 v81; // [rsp+1C8h] [rbp-40h]

  v8 = 0;
  PoolWithTag = 0LL;
  v36 = 0LL;
  v10 = 0;
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8888) > qword_140099460 )
  {
    *(_QWORD *)(a1 + 8888) = MEMORY[0xFFFFF78000000014];
    v11 = *a2;
    if ( (unsigned __int16)v11 >= 2u )
    {
      v12 = *a2;
      v13 = v11 >> 1;
      v14 = v13 - 1;
      for ( i = v13 - 1LL; i >= 0; --i )
      {
        if ( *(_WORD *)(*((_QWORD *)a2 + 1) + 2 * i) == 46 )
        {
          v8 = v12 - 2 * v14;
          break;
        }
        --v14;
      }
      if ( v14 >= 0 && v8 > 0 )
      {
        v16 = v8;
        PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)528, v8, 0x3066744Eu);
        v36 = PoolWithTag;
        v10 = RtlStringCbCopyNW(PoolWithTag, v16, (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v14), v16 - 2);
      }
      if ( v10 >= 0 && (unsigned int)dword_1400961B8 > 4 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
      {
        v37 = 0x1000000LL;
        v41 = &v37;
        v42 = 8LL;
        v43 = a1 + 7824;
        v44 = 16LL;
        v33 = *(_DWORD *)(a1 + 8536);
        v45 = &v33;
        v46 = v18;
        v47 = a1 + 8512;
        v48 = 16LL;
        v49 = a1 + 8528;
        v50 = 8LL;
        if ( (*(_DWORD *)(a1 + 4) & 0xC00) != 0x800
          && (v19 = *(_QWORD *)(a1 + 248)) != 0
          && (v20 = *(_QWORD *)(v19 + 16)) != 0 )
        {
          v21 = (*(_DWORD *)(v20 + 48) >> 8) & 1;
        }
        else
        {
          LOBYTE(v21) = v17;
        }
        v31 = v21;
        v51 = &v31;
        v52 = 1LL;
        v53 = a1 + 7808;
        v54 = 16LL;
        v22 = *(unsigned __int16 *)(a1 + 6664);
        v23 = *(_QWORD *)(a1 + 6672);
        v55 = v58;
        v56 = 2LL;
        v57 = v23;
        v58[0] = v22;
        v58[1] = v17;
        v24 = *(unsigned __int16 *)(a1 + 6680);
        v25 = *(_QWORD *)(a1 + 6688);
        v59 = v62;
        v60 = 2LL;
        v61 = v25;
        v62[0] = v24;
        v62[1] = v17;
        v26 = *(unsigned __int16 *)(a1 + 6696);
        v27 = *(_QWORD *)(a1 + 6704);
        v63 = v66;
        v64 = 2LL;
        v65 = v27;
        v66[0] = v26;
        v66[1] = v17;
        v28 = *(unsigned __int16 *)(a1 + 6712);
        v29 = *(_QWORD *)(a1 + 6720);
        v67 = v70;
        v68 = 2LL;
        v69 = v29;
        v70[0] = v28;
        v70[1] = v17;
        v30 = *(_DWORD *)(a1 + 6660);
        if ( (unsigned int)(v30 - 1) > 0x13 )
          v30 = v17;
        v34 = v30;
        v71 = &v34;
        v72 = v18;
        v35 = *(_DWORD *)(a1 + 6792);
        v73 = &v35;
        v74 = v18;
        v32 = (*(_DWORD *)(a1 + 28) & 4) != 0;
        v75 = &v32;
        v76 = 1LL;
        tlgCreate1Sz_wchar_t((__int64)v77, (const WCHAR *)PoolWithTag);
        v38 = a3;
        v78 = &v38;
        v79 = 8LL;
        v39 = a4;
        v80 = &v39;
        v81 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1400961B8,
          byte_140071B2B,
          0LL,
          0LL,
          0x17u,
          (PEVENT_DATA_DESCRIPTOR)v40);
      }
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
    }
  }
}
