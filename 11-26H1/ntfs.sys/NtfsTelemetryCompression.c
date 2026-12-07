/*
 * XREFs of NtfsTelemetryCompression
 * Callers:
 *     NtfsSetCompression
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RtlStringCbCopyNW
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
  __int64 v31; // [rsp+30h] [rbp-1D8h] BYREF
  int v32; // [rsp+38h] [rbp-1D0h] BYREF
  int v33; // [rsp+3Ch] [rbp-1CCh] BYREF
  wchar_t *v34; // [rsp+40h] [rbp-1C8h]
  __int64 v35; // [rsp+48h] [rbp-1C0h] BYREF
  __int64 v36; // [rsp+50h] [rbp-1B8h] BYREF
  __int64 v37; // [rsp+58h] [rbp-1B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v38; // [rsp+60h] [rbp-1A8h] BYREF
  __int64 *v39; // [rsp+80h] [rbp-188h]
  __int64 v40; // [rsp+88h] [rbp-180h]
  __int64 v41; // [rsp+90h] [rbp-178h]
  __int64 v42; // [rsp+98h] [rbp-170h]
  char *v43; // [rsp+A0h] [rbp-168h]
  __int64 v44; // [rsp+A8h] [rbp-160h]
  __int64 v45; // [rsp+B0h] [rbp-158h]
  __int64 v46; // [rsp+B8h] [rbp-150h]
  __int64 v47; // [rsp+C0h] [rbp-148h]
  __int64 v48; // [rsp+C8h] [rbp-140h]
  __int64 *v49; // [rsp+D0h] [rbp-138h]
  __int64 v50; // [rsp+D8h] [rbp-130h]
  __int64 v51; // [rsp+E0h] [rbp-128h]
  __int64 v52; // [rsp+E8h] [rbp-120h]
  _DWORD *v53; // [rsp+F0h] [rbp-118h]
  __int64 v54; // [rsp+F8h] [rbp-110h]
  __int64 v55; // [rsp+100h] [rbp-108h]
  _DWORD v56[2]; // [rsp+108h] [rbp-100h] BYREF
  _DWORD *v57; // [rsp+110h] [rbp-F8h]
  __int64 v58; // [rsp+118h] [rbp-F0h]
  __int64 v59; // [rsp+120h] [rbp-E8h]
  _DWORD v60[2]; // [rsp+128h] [rbp-E0h] BYREF
  _DWORD *v61; // [rsp+130h] [rbp-D8h]
  __int64 v62; // [rsp+138h] [rbp-D0h]
  __int64 v63; // [rsp+140h] [rbp-C8h]
  _DWORD v64[2]; // [rsp+148h] [rbp-C0h] BYREF
  _DWORD *v65; // [rsp+150h] [rbp-B8h]
  __int64 v66; // [rsp+158h] [rbp-B0h]
  __int64 v67; // [rsp+160h] [rbp-A8h]
  _DWORD v68[2]; // [rsp+168h] [rbp-A0h] BYREF
  int *v69; // [rsp+170h] [rbp-98h]
  __int64 v70; // [rsp+178h] [rbp-90h]
  int *v71; // [rsp+180h] [rbp-88h]
  __int64 v72; // [rsp+188h] [rbp-80h]
  char *v73; // [rsp+190h] [rbp-78h]
  __int64 v74; // [rsp+198h] [rbp-70h]
  _BYTE v75[16]; // [rsp+1A0h] [rbp-68h] BYREF
  __int64 *v76; // [rsp+1B0h] [rbp-58h]
  __int64 v77; // [rsp+1B8h] [rbp-50h]
  __int64 *v78; // [rsp+1C0h] [rbp-48h]
  __int64 v79; // [rsp+1C8h] [rbp-40h]

  v8 = 0;
  PoolWithTag = 0LL;
  v34 = 0LL;
  v10 = 0;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8888) > qword_140099460 )
  {
    *(_QWORD *)(a1 + 8888) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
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
        PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)528, v8, '0ftN');
        v34 = PoolWithTag;
        v10 = RtlStringCbCopyNW(PoolWithTag, v16, (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v14), v16 - 2);
      }
      if ( v10 >= 0 && (unsigned int)dword_1400961B8 > 4 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
      {
        v35 = 0x1000000LL;
        v39 = &v35;
        v40 = 8LL;
        v41 = a1 + 7824;
        v42 = 16LL;
        HIDWORD(v31) = *(_DWORD *)(a1 + 8536);
        v43 = (char *)&v31 + 4;
        v44 = v18;
        v45 = a1 + 8512;
        v46 = 16LL;
        v47 = a1 + 8528;
        v48 = 8LL;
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
        LOBYTE(v31) = v21;
        v49 = &v31;
        v50 = 1LL;
        v51 = a1 + 7808;
        v52 = 16LL;
        v22 = *(unsigned __int16 *)(a1 + 6664);
        v23 = *(_QWORD *)(a1 + 6672);
        v53 = v56;
        v54 = 2LL;
        v55 = v23;
        v56[0] = v22;
        v56[1] = v17;
        v24 = *(unsigned __int16 *)(a1 + 6680);
        v25 = *(_QWORD *)(a1 + 6688);
        v57 = v60;
        v58 = 2LL;
        v59 = v25;
        v60[0] = v24;
        v60[1] = v17;
        v26 = *(unsigned __int16 *)(a1 + 6696);
        v27 = *(_QWORD *)(a1 + 6704);
        v61 = v64;
        v62 = 2LL;
        v63 = v27;
        v64[0] = v26;
        v64[1] = v17;
        v28 = *(unsigned __int16 *)(a1 + 6712);
        v29 = *(_QWORD *)(a1 + 6720);
        v65 = v68;
        v66 = 2LL;
        v67 = v29;
        v68[0] = v28;
        v68[1] = v17;
        v30 = *(_DWORD *)(a1 + 6660);
        if ( (unsigned int)(v30 - 1) > 0x13 )
        {
          v30 = v17;
        }
        v32 = v30;
        v69 = &v32;
        v70 = v18;
        v33 = *(_DWORD *)(a1 + 6792);
        v71 = &v33;
        v72 = v18;
        BYTE1(v31) = (*(_DWORD *)(a1 + 28) & 4) != 0;
        v73 = (char *)&v31 + 1;
        v74 = 1LL;
        tlgCreate1Sz_wchar_t((__int64)v75, PoolWithTag);
        v36 = a3;
        v76 = &v36;
        v77 = 8LL;
        v37 = a4;
        v78 = &v37;
        v79 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400961B8, byte_140071B2B, 0LL, 0LL, 0x17u, &v38, v31);
      }
      if ( PoolWithTag )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
}
