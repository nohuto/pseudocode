/*
 * XREFs of RtlpQueryExtendedInformationHeap
 * Callers:
 *     RtlpQueryExtendedHeapInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     RtlpEstimateAllocatedSize
 *     RtlpGetContainingRange
 *     RtlpGetHeapProtection
 *     RtlpGetHeapWalkEntryOverheadBytes
 *     RtlpHpHeapReportCounters
 *     RtlpHpLargeAllocGetMetadata
 *     RtlpWalkHeapInternal
 */

__int64 __fastcall RtlpQueryExtendedInformationHeap(__int64 a1, __int64 a2)
{
  bool v4; // zf
  char v5; // si
  __int64 v6; // r12
  __int64 v7; // r14
  __int64 (__fastcall *v8)(unsigned int *, __int64); // r15
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 *v12; // rax
  int v13; // ecx
  __int64 v14; // rax
  int v15; // eax
  unsigned __int64 v16; // rcx
  __int64 result; // rax
  int v18; // ecx
  __int64 v19; // rax
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // r14
  unsigned __int64 v22; // r15
  char v23; // al
  __int16 v24; // di
  __int64 v25; // rsi
  unsigned __int64 v26; // rax
  int v27; // ecx
  int v28; // eax
  unsigned int *v29; // rcx
  __int64 v30; // rdi
  _QWORD *v31; // r9
  _QWORD *v32; // rdx
  _QWORD *v33; // r15
  unsigned __int64 v34; // r8
  int v35; // eax
  bool v36; // cf
  int v37; // edi
  __int64 v38; // rax
  __int64 v39; // rax
  unsigned __int64 Metadata; // r13
  __int64 v41; // rcx
  __int64 v42; // rdi
  __int64 v43; // rsi
  __int64 v44; // rdx
  __int64 v45; // r8
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // r8
  unsigned __int64 v48; // rax
  int v49; // eax
  int v50; // ecx
  char v51; // [rsp+31h] [rbp-CFh]
  unsigned int v52; // [rsp+34h] [rbp-CCh]
  __int64 v53; // [rsp+38h] [rbp-C8h]
  __int64 (__fastcall *v54)(unsigned int *, __int64); // [rsp+40h] [rbp-C0h]
  int v55; // [rsp+48h] [rbp-B8h] BYREF
  int v56; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v57; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v58; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v59; // [rsp+60h] [rbp-A0h]
  __int128 v60; // [rsp+68h] [rbp-98h] BYREF
  __int128 v61; // [rsp+78h] [rbp-88h]
  __int128 v62; // [rsp+88h] [rbp-78h]
  unsigned int v63; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v64; // [rsp+A8h] [rbp-58h]
  __int128 v65; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v66; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v67; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v68; // [rsp+D0h] [rbp-30h]
  int v69; // [rsp+D8h] [rbp-28h]
  __int64 v70; // [rsp+E0h] [rbp-20h]
  int v71; // [rsp+E8h] [rbp-18h]
  __int64 v72; // [rsp+F0h] [rbp-10h]
  __int64 v73; // [rsp+F8h] [rbp-8h]
  int v74; // [rsp+100h] [rbp+0h]
  int v75; // [rsp+104h] [rbp+4h]
  int v76; // [rsp+108h] [rbp+8h]
  int v77; // [rsp+10Ch] [rbp+Ch]
  int v78; // [rsp+110h] [rbp+10h]
  __int64 v79; // [rsp+118h] [rbp+18h]
  _DWORD v80[2]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v81; // [rsp+158h] [rbp+58h]
  __int64 v82; // [rsp+160h] [rbp+60h]
  int v83; // [rsp+168h] [rbp+68h]
  __int64 v84; // [rsp+170h] [rbp+70h]
  __int64 HeapWalkEntryOverheadBytes; // [rsp+178h] [rbp+78h]
  int v86; // [rsp+18Ch] [rbp+8Ch]
  __int64 v87; // [rsp+190h] [rbp+90h]
  __int64 v88; // [rsp+198h] [rbp+98h]
  int v89; // [rsp+1A0h] [rbp+A0h]

  v80[1] = 0;
  memset_thunk_772440563353939046(v80, 0, 0x54uLL);
  v4 = *(_DWORD *)(a1 + 16) == -571548178;
  v60 = 0LL;
  v55 = 0;
  v61 = 0LL;
  v56 = 0;
  v62 = 0LL;
  if ( v4 )
  {
    v5 = 1;
    v6 = a1;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x1000000) != 0 )
    {
      return 3221225474LL;
    }
    v5 = 0;
    v6 = 0LL;
  }
  v7 = *(_QWORD *)(a2 + 16);
  v8 = *(__int64 (__fastcall **)(unsigned int *, __int64))(a2 + 8);
  v51 = v5;
  v52 = *(_DWORD *)a2;
  v53 = v7;
  v54 = v8;
  if ( *(_DWORD *)a2 == 0x80000000 )
  {
    memset_thunk_772440563353939046(&v63, 0, 0xB0uLL);
    v63 = 0x80000000;
    v64 = 176LL;
    if ( v5 )
    {
      RtlpHpHeapReportCounters(v6, (__int64)&v63);
    }
    else
    {
      DWORD2(v65) = *(unsigned __int16 *)(a1 + 208);
      DWORD1(v65) = 1;
      v66 = a1;
      v9 = *(_QWORD *)(a1 + 568);
      HIDWORD(v65) = NtCurrentPeb()->NumberOfHeaps - 1;
      v10 = *(_QWORD *)(a1 + 576);
      v67 = v9;
      v68 = v10 - *(_QWORD *)(a1 + 672);
      v72 = RtlpEstimateAllocatedSize(a1);
      v73 = 16LL * *(_QWORD *)(a1 + 192);
      v71 = *(_DWORD *)(a1 + 612);
      v76 = *(_QWORD *)(a1 + 592);
      v70 = *(_QWORD *)(a1 + 584);
      v69 = *(_DWORD *)(a1 + 608);
      v77 = *(_DWORD *)(a1 + 616);
      v78 = v77;
      v11 = *(__int64 **)(a1 + 312);
      v79 = 0LL;
      if ( v11 )
      {
        v18 = *((_DWORD *)v11 + 4);
        v74 = v18;
        v19 = *v11;
        if ( v19 )
        {
          v74 = *(_DWORD *)(v19 + 16) + v18;
        }
      }
      v12 = *(__int64 **)(a1 + 352);
      v13 = *(_DWORD *)(a1 + 628);
      v75 = v13;
      if ( v12 )
      {
        v14 = *v12;
        if ( v14 == -1 )
        {
          v15 = 0;
        }
        else
        {
          v15 = *(_DWORD *)(v14 + 36);
        }
        v75 = v13 + v15;
      }
      v16 = v67;
      if ( v67 < v68 )
      {
        v16 = v68;
      }
      v67 = v16;
    }
    return v8(&v63, v7);
  }
  memset_thunk_772440563353939046(&v63, 0, 0xB0uLL);
  v63 = 2;
  v64 = 64LL;
  *(_QWORD *)&v65 = a1;
  if ( v5 )
  {
    v66 = *(_QWORD *)(v6 + 128) << 12;
    v66 += *(_QWORD *)(v6 + 88) << 12;
    v67 = *(_QWORD *)(v6 + 136) << 12;
    v67 += *(_QWORD *)(v6 + 96) << 12;
    DWORD2(v65) = 0;
LABEL_24:
    result = v8(&v63, v7);
    if ( (int)result < 0 || v52 < 3 )
    {
      return result;
    }
    v20 = 0LL;
    v21 = 0LL;
    v59 = 0LL;
    v22 = 0LL;
    v58 = 0LL;
    v57 = 0LL;
    v60 = 0LL;
    v23 = v52 > 3;
    v61 = 0LL;
    v62 = 0LL;
    while ( 1 )
    {
      result = RtlpWalkHeapInternal(a1, (__int64)&v60, v23);
      if ( (_DWORD)result == -2147483622 )
      {
        return 0LL;
      }
      if ( (int)result < 0 )
      {
        return result;
      }
      v24 = WORD1(v61);
      if ( (BYTE2(v61) & 2) != 0 )
      {
        break;
      }
      if ( (WORD1(v61) & 0x4000) != 0 )
      {
        memset_thunk_772440563353939046(&v63, 0, 0xB0uLL);
        v63 = 3;
        v64 = 56LL;
        if ( v51 )
        {
          *(_QWORD *)&v65 = v60;
          v42 = 0LL;
          Metadata = RtlpHpLargeAllocGetMetadata(v6, v60);
          v43 = 32LL;
          *((_QWORD *)&v65 + 1) = (*(_QWORD *)(Metadata + 32) & 0xFFFFFFFFFFFFF000uLL) + 4096;
          v66 = *(_QWORD *)(Metadata + 32) & 0xFFFFFFFFFFFFF000uLL;
        }
        else
        {
          Metadata = 0LL;
          v41 = v60 - 16;
          _m_prefetchw((const void *)(v60 - 16));
          if ( *(_BYTE *)(v41 + 15) == 5 )
          {
            v41 -= 16LL * *(unsigned __int8 *)(v41 + 14);
          }
          v42 = v41 - 48;
          v43 = v41 - 16;
          *(_QWORD *)&v65 = (v41 - 48) & 0xFFFFFFFFFFFF0000uLL;
          *((_QWORD *)&v65 + 1) = *(_QWORD *)(v41 - 8);
          v66 = *(_QWORD *)(v41 - 16);
        }
        result = v54(&v63, v53);
        if ( (int)result < 0 )
        {
          return result;
        }
        memset_thunk_772440563353939046(&v63, 0, 0xB0uLL);
        v63 = 4;
        v64 = 56LL;
        if ( v51 )
        {
          *(_QWORD *)&v65 = v60;
          v48 = *(_QWORD *)(Metadata + 32) & 0xFFFFFFFFFFFFF000uLL;
          LODWORD(v66) = 1;
          *((_QWORD *)&v65 + 1) = v48;
          HIDWORD(v66) = (*(_DWORD *)(v6 + 20) & 0x40000000) != 0 ? 64 : 4;
        }
        else
        {
          *(_QWORD *)&v65 = v42;
          *((_QWORD *)&v65 + 1) = *(_QWORD *)v43;
          LODWORD(v66) = 1;
          HIDWORD(v66) = RtlpGetHeapProtection(a1, 0);
        }
        result = v54(&v63, v53);
        if ( (int)result < 0 )
        {
          return result;
        }
        v24 = WORD1(v61);
        v25 = v60;
LABEL_37:
        if ( (v24 & 0xF0) != 0 )
        {
          memset_thunk_772440563353939046(v80, 0, 0x58uLL);
          v84 = *((_QWORD *)&v60 + 1);
          v80[0] = 5;
          v81 = 88LL;
          v82 = v25;
          HeapWalkEntryOverheadBytes = RtlpGetHeapWalkEntryOverheadBytes((__int64)&v60);
          v49 = 2;
          if ( (v24 & 0x4000) != 0 )
          {
            v49 = 6;
          }
          v83 = v49;
          if ( (v24 & 1) != 0 )
          {
            v83 = v49 | 1;
          }
          v88 = *((_QWORD *)&v61 + 1);
          v89 = v62;
          v86 = 1;
          v29 = v80;
          v87 = 32LL;
        }
        else
        {
          memset_thunk_772440563353939046(&v63, 0, 0xB0uLL);
          v66 = *((_QWORD *)&v60 + 1);
          v26 = *(_QWORD *)((char *)&v62 + 4);
          v63 = 5;
          v64 = 56LL;
          *(_QWORD *)&v65 = v25;
          if ( (v24 & 2) != 0 )
          {
            v26 = (unsigned __int8)v61;
          }
          v67 = v26;
          v27 = v24 & 1;
          v28 = DWORD2(v65);
          if ( (v24 & 1) != 0 )
          {
            v28 = 1;
          }
          DWORD2(v65) = v28;
          if ( (v24 & 0x4000) != 0 )
          {
            v50 = v27 | 4;
          }
          else
          {
            if ( v24 >= 0 )
            {
              goto LABEL_44;
            }
            v50 = v27 | 8;
          }
          DWORD2(v65) = v50;
LABEL_44:
          v29 = &v63;
        }
        result = v54(v29, v53);
        if ( (int)result < 0 )
        {
          return result;
        }
        v20 = v59;
        goto LABEL_47;
      }
      if ( (WORD1(v61) & 0x1000) != 0 )
      {
        v23 = v52 > 3;
        if ( v52 >= 4 )
        {
          memset_thunk_772440563353939046(&v63, 0, 0xB0uLL);
          v65 = v60;
          v63 = 4;
          v64 = 56LL;
          v66 = 0x100000002LL;
          result = v54(&v63, v53);
          if ( (int)result < 0 )
          {
            return result;
          }
LABEL_47:
          v23 = v52 > 3;
        }
      }
      else
      {
        v25 = v60;
        if ( !v51 && ((unsigned __int64)v60 < v21 || (unsigned __int64)v60 > v22) )
        {
          v20 = v59;
          RtlpGetContainingRange(v59, v60, &v58, &v57, &v55, &v56);
          if ( v52 < 4 )
          {
            v22 = v57;
            v21 = v58;
            goto LABEL_47;
          }
          memset_thunk_772440563353939046(&v63, 0, 0xB0uLL);
          v21 = v58;
          v22 = v57;
          v63 = 4;
          *((_QWORD *)&v65 + 1) = v57 - v58;
          HIDWORD(v66) = v56;
          v64 = 56LL;
          *(_QWORD *)&v65 = v58;
          LODWORD(v66) = 1;
          result = v54(&v63, v53);
          if ( (int)result < 0 )
          {
            return result;
          }
          v24 = WORD1(v61);
          v25 = v60;
        }
        v23 = v52 > 3;
        if ( v52 >= 4 )
        {
          goto LABEL_37;
        }
        v20 = v59;
      }
    }
    if ( v51 || (WORD1(v61) & 0x8000) != 0 )
    {
      v30 = v60;
    }
    else
    {
      v20 = v60;
      v30 = v60;
      v59 = v60;
      if ( (_QWORD)v60 + 24LL == *(_QWORD *)(a1 + 288) )
      {
        v30 = a1;
      }
    }
    memset_thunk_772440563353939046(&v63, 0, 0xB0uLL);
    *((_QWORD *)&v65 + 1) = DWORD2(v61) + (unsigned __int64)HIDWORD(v61);
    v66 = DWORD2(v61);
    v63 = 3;
    v64 = 56LL;
    *(_QWORD *)&v65 = v30;
    result = v54(&v63, v53);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( v51 )
    {
      v35 = *(_DWORD *)(v6 + 20) & 0x40000000;
    }
    else
    {
      if ( (WORD1(v61) & 0x8000) == 0 )
      {
        v31 = 0LL;
        v32 = *(_QWORD **)(v20 + 96);
        v33 = 0LL;
        while ( v32 != (_QWORD *)(v20 + 96) )
        {
          v34 = v32[2];
          if ( v20 < v34 )
          {
            goto LABEL_74;
          }
          if ( v20 < v34 + v32[3] )
          {
            _mm_lfence();
            v39 = *(_QWORD *)(v20 + 40);
            v21 = v32[2];
            v22 = v21 + v32[3];
            v55 = 0;
            v36 = (*(_DWORD *)(v39 + 112) & 0x40000) != 0;
            goto LABEL_61;
          }
          if ( v20 < v34 )
          {
LABEL_74:
            if ( !v33 || v33[4] > v34 )
            {
              v33 = v32 - 2;
            }
          }
          else if ( !v31 || v31[4] < v34 )
          {
            v31 = v32 - 2;
          }
          v32 = (_QWORD *)*v32;
        }
        if ( v31 )
        {
          v21 = v31[4] + v31[5];
        }
        else
        {
          v21 = v20;
          if ( v20 + 24 == *(_QWORD *)(*(_QWORD *)(v20 + 40) + 288LL) )
          {
            v21 = *(_QWORD *)(v20 + 40);
          }
        }
        v58 = v21;
        if ( v33 )
        {
          v22 = v33[4];
        }
        else
        {
          v22 = v21 + ((unsigned __int64)*(unsigned int *)(v20 + 56) << 12);
        }
        v38 = *(_QWORD *)(v20 + 40);
        v55 = 1;
        v36 = (*(_DWORD *)(v38 + 112) & 0x40000) != 0;
        goto LABEL_62;
      }
      v35 = *(_DWORD *)(a1 + 112) & 0x40000;
    }
    v21 = v60;
    v22 = v60 + DWORD2(v61);
    v36 = v35 != 0;
LABEL_61:
    v58 = v21;
LABEL_62:
    v57 = v22;
    v37 = v36 ? 64 : 4;
    v56 = v37;
    memset_thunk_772440563353939046(&v63, 0, 0xB0uLL);
    v63 = 4;
    *((_QWORD *)&v65 + 1) = v22 - v21;
    v64 = 56LL;
    *(_QWORD *)&v65 = v21;
    LODWORD(v66) = 1;
    HIDWORD(v66) = v37;
    goto LABEL_44;
  }
  v4 = (*(_DWORD *)(a1 + 116) & 0x1000000) == 0;
  DWORD2(v65) = *(unsigned __int8 *)(a1 + 418);
  if ( v4 )
  {
    v44 = *(_QWORD *)(a1 + 576);
    v45 = *(_QWORD *)(a1 + 600) - *(_QWORD *)(a1 + 672);
    v66 = *(_QWORD *)(a1 + 568) + *(_QWORD *)(a1 + 592);
    v46 = v66;
    v47 = v44 + v45;
    v67 = v47;
    if ( v66 < v47 )
    {
      v46 = v47;
    }
    v66 = v46;
    result = 0LL;
  }
  else
  {
    result = 3221225474LL;
  }
  if ( (int)result >= 0 )
  {
    goto LABEL_24;
  }
  return result;
}
