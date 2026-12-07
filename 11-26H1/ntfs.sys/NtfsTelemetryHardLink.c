/*
 * XREFs of NtfsTelemetryHardLink
 * Callers:
 *     NtfsSetLinkInfo
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RtlStringCbCopyNW
 */

void __fastcall NtfsTelemetryHardLink(__int64 a1, unsigned __int16 *a2, _FILE_OBJECT *a3)
{
  int v5; // ebx
  wchar_t *PoolWithTag; // rsi
  NTSTATUS v7; // r13d
  char v8; // r15
  unsigned int v9; // eax
  int v10; // edx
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
  __int64 v29; // [rsp+30h] [rbp-1C8h] BYREF
  int v30; // [rsp+38h] [rbp-1C0h] BYREF
  int v31; // [rsp+3Ch] [rbp-1BCh] BYREF
  wchar_t *v32; // [rsp+40h] [rbp-1B8h]
  __int64 v33; // [rsp+48h] [rbp-1B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+50h] [rbp-1A8h] BYREF
  __int64 *v35; // [rsp+70h] [rbp-188h]
  __int64 v36; // [rsp+78h] [rbp-180h]
  __int64 v37; // [rsp+80h] [rbp-178h]
  __int64 v38; // [rsp+88h] [rbp-170h]
  char *v39; // [rsp+90h] [rbp-168h]
  __int64 v40; // [rsp+98h] [rbp-160h]
  __int64 v41; // [rsp+A0h] [rbp-158h]
  __int64 v42; // [rsp+A8h] [rbp-150h]
  __int64 v43; // [rsp+B0h] [rbp-148h]
  __int64 v44; // [rsp+B8h] [rbp-140h]
  __int64 *v45; // [rsp+C0h] [rbp-138h]
  __int64 v46; // [rsp+C8h] [rbp-130h]
  __int64 v47; // [rsp+D0h] [rbp-128h]
  __int64 v48; // [rsp+D8h] [rbp-120h]
  _DWORD *v49; // [rsp+E0h] [rbp-118h]
  __int64 v50; // [rsp+E8h] [rbp-110h]
  __int64 v51; // [rsp+F0h] [rbp-108h]
  _DWORD v52[2]; // [rsp+F8h] [rbp-100h] BYREF
  _DWORD *v53; // [rsp+100h] [rbp-F8h]
  __int64 v54; // [rsp+108h] [rbp-F0h]
  __int64 v55; // [rsp+110h] [rbp-E8h]
  _DWORD v56[2]; // [rsp+118h] [rbp-E0h] BYREF
  _DWORD *v57; // [rsp+120h] [rbp-D8h]
  __int64 v58; // [rsp+128h] [rbp-D0h]
  __int64 v59; // [rsp+130h] [rbp-C8h]
  _DWORD v60[2]; // [rsp+138h] [rbp-C0h] BYREF
  _DWORD *v61; // [rsp+140h] [rbp-B8h]
  __int64 v62; // [rsp+148h] [rbp-B0h]
  __int64 v63; // [rsp+150h] [rbp-A8h]
  _DWORD v64[2]; // [rsp+158h] [rbp-A0h] BYREF
  int *v65; // [rsp+160h] [rbp-98h]
  __int64 v66; // [rsp+168h] [rbp-90h]
  int *v67; // [rsp+170h] [rbp-88h]
  __int64 v68; // [rsp+178h] [rbp-80h]
  char *v69; // [rsp+180h] [rbp-78h]
  __int64 v70; // [rsp+188h] [rbp-70h]
  _BYTE v71[16]; // [rsp+190h] [rbp-68h] BYREF
  char *v72; // [rsp+1A0h] [rbp-58h]
  __int64 v73; // [rsp+1A8h] [rbp-50h]

  v5 = 0;
  PoolWithTag = 0LL;
  v32 = 0LL;
  v7 = 0;
  v8 = 0;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 8556), 1u);
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8872) > qword_140099460 )
  {
    *(_QWORD *)(a1 + 8872) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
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
      if ( a3 && IoGetSilo(a3) )
      {
        v8 = 1;
      }
      if ( v12 >= 0 && v5 > 0 )
      {
        PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)528, v5, '0ftN');
        v32 = PoolWithTag;
        v7 = RtlStringCbCopyNW(PoolWithTag, v5, (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v12), v5 - 2LL);
      }
      if ( v7 >= 0 && (unsigned int)dword_1400961B8 > 4 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
      {
        v33 = 0x1000000LL;
        v35 = &v33;
        v36 = 8LL;
        v37 = a1 + 7824;
        v38 = 16LL;
        HIDWORD(v29) = *(_DWORD *)(a1 + 8536);
        v39 = (char *)&v29 + 4;
        v40 = v15;
        v41 = a1 + 8512;
        v42 = 16LL;
        v43 = a1 + 8528;
        v44 = 8LL;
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
        LOBYTE(v29) = v19;
        v45 = &v29;
        v46 = 1LL;
        v47 = a1 + 7808;
        v48 = 16LL;
        v20 = *(unsigned __int16 *)(a1 + 6664);
        v21 = *(_QWORD *)(a1 + 6672);
        v49 = v52;
        v50 = 2LL;
        v51 = v21;
        v52[0] = v20;
        v52[1] = v14;
        v22 = *(unsigned __int16 *)(a1 + 6680);
        v23 = *(_QWORD *)(a1 + 6688);
        v53 = v56;
        v54 = 2LL;
        v55 = v23;
        v56[0] = v22;
        v56[1] = v14;
        v24 = *(unsigned __int16 *)(a1 + 6696);
        v25 = *(_QWORD *)(a1 + 6704);
        v57 = v60;
        v58 = 2LL;
        v59 = v25;
        v60[0] = v24;
        v60[1] = v14;
        v26 = *(unsigned __int16 *)(a1 + 6712);
        v27 = *(_QWORD *)(a1 + 6720);
        v61 = v64;
        v62 = 2LL;
        v63 = v27;
        v64[0] = v26;
        v64[1] = v14;
        v28 = *(_DWORD *)(a1 + 6660);
        if ( (unsigned int)(v28 - 1) > 0x13 )
        {
          v28 = v14;
        }
        v30 = v28;
        v65 = &v30;
        v66 = v15;
        v31 = *(_DWORD *)(a1 + 6792);
        v67 = &v31;
        v68 = v15;
        BYTE1(v29) = v18 & (*(_DWORD *)(a1 + 28) >> 2);
        v69 = (char *)&v29 + 1;
        v70 = 1LL;
        tlgCreate1Sz_wchar_t((__int64)v71, PoolWithTag);
        BYTE2(v29) = v8;
        v72 = (char *)&v29 + 2;
        v73 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400961B8, byte_140071DD5, 0LL, 0LL, 0x16u, &v34, v29);
      }
      if ( PoolWithTag )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
}
