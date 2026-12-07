/*
 * XREFs of ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z
 * Callers:
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 * Callees:
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CUADBLog::_CheckUpdateNMax(CUADBLog *this, const unsigned __int16 *a2, struct CUACount *a3)
{
  __int64 v4; // rdx
  _OWORD *v5; // rax
  CUADBLog *v6; // r12
  _OWORD *v7; // r9
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  int v17; // eax
  _WORD *v18; // rcx
  __int64 v19; // rdx
  unsigned int v20; // r13d
  __int64 v21; // rax
  __int64 v22; // rbx
  int v23; // edi
  int v24; // eax
  float v25; // xmm6_4
  float v26; // xmm7_4
  float v27; // xmm6_4
  int v28; // r15d
  int v29; // esi
  int v30; // r14d
  double v31; // xmm9_8
  int v32; // eax
  float v33; // xmm6_4
  float v34; // xmm7_4
  _OWORD *v35; // rcx
  __int64 v36; // r8
  float v37; // xmm6_4
  double v38; // xmm8_8
  __int64 v39; // rdx
  _OWORD *v40; // rcx
  _OWORD *v41; // rax
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  int v50; // eax
  int v51; // r14d
  int v52; // r12d
  __int64 v53; // rsi
  int v54; // eax
  float v55; // xmm6_4
  float v56; // xmm7_4
  float v57; // xmm6_4
  double v58; // xmm6_8
  int v59; // edx
  bool v60; // zf
  _OWORD *v62; // rdx
  _OWORD *v63; // rax
  __int64 v64; // rcx
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int128 v70; // xmm0
  __int128 v71; // xmm1
  __int128 v72; // xmm0
  int v73; // eax
  _OWORD *v74; // rax
  __int64 v75; // rdx
  __int128 v76; // xmm1
  __int128 v77; // xmm0
  __int128 v78; // xmm1
  __int128 v79; // xmm0
  __int128 v80; // xmm1
  __int128 v81; // xmm0
  __int128 v82; // xmm1
  __int128 v83; // xmm0
  int v84; // eax
  int v85; // [rsp+38h] [rbp-D0h]
  _OWORD v87[34]; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v88[34]; // [rsp+268h] [rbp+160h] BYREF
  _DWORD v89[3]; // [rsp+488h] [rbp+380h] BYREF
  WCHAR v90[266]; // [rsp+494h] [rbp+38Ch] BYREF
  _EVENT_DATA_DESCRIPTOR v91; // [rsp+6A8h] [rbp+5A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v92; // [rsp+6B8h] [rbp+5B0h] BYREF

  v4 = 4LL;
  v5 = (_OWORD *)((char *)this + 2312);
  v6 = this;
  v7 = v89;
  do
  {
    v9 = v5[1];
    *v7 = *v5;
    v10 = v5[2];
    v7[1] = v9;
    v11 = v5[3];
    v7[2] = v10;
    v12 = v5[4];
    v7[3] = v11;
    v13 = v5[5];
    v7[4] = v12;
    v14 = v5[6];
    v7[5] = v13;
    v15 = v5[7];
    v5 += 8;
    v7[6] = v14;
    v7[7] = v15;
    v7 += 8;
    --v4;
  }
  while ( v4 );
  v16 = *v5;
  v17 = *((_DWORD *)v5 + 4);
  *v7 = v16;
  *((_DWORD *)v7 + 4) = v17;
  memset_0((char *)v87 + 12, 0, 0x208uLL);
  v18 = (_WORD *)v87 + 6;
  LODWORD(v87[0]) = *((_DWORD *)a3 + 1);
  v19 = 2147483646LL;
  v20 = 0;
  *(_QWORD *)((char *)v87 + 4) = *((_QWORD *)a3 + 1);
  v21 = 260LL;
  while ( v19 )
  {
    if ( *a2 )
    {
      *v18++ = *a2++;
      --v19;
      if ( --v21 )
      {
        continue;
      }
    }
    if ( !v21 )
    {
      return (unsigned int)-2147024774;
    }
    break;
  }
  *v18 = 0;
  v22 = (__int64)v6 + 1224;
  v23 = 0;
  v85 = 0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)v6 + 153) + 56LL))((__int64)v6 + 1224) )
  {
    v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 56LL))((__int64)v6 + 1224);
  }
  else
  {
    v24 = 1;
  }
  v25 = (float)v24;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))((__int64)v6 + 1224) )
  {
    v26 = v25 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))((__int64)v6 + 1224);
  }
  else
  {
    v26 = 0.0;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))((__int64)v6 + 1224) )
  {
    v27 = v25 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))((__int64)v6 + 1224);
  }
  else
  {
    v27 = 0.0;
  }
  v28 = v89[0];
  v29 = v89[2];
  v30 = v89[1];
  v31 = (float)((float)((float)((float)SLODWORD(v87[0]) * v27) + (float)SDWORD2(v87[0]))
              + (float)((float)SDWORD1(v87[0]) * v26));
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v22 + 56LL))((__int64)v6 + 1224) )
  {
    v32 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 56LL))((__int64)v6 + 1224);
  }
  else
  {
    v32 = 1;
  }
  v33 = (float)v32;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))((__int64)v6 + 1224) )
  {
    v34 = v33 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))((__int64)v6 + 1224);
  }
  else
  {
    v34 = 0.0;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))((__int64)v6 + 1224) )
  {
    v37 = v33 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))((__int64)v6 + 1224);
  }
  else
  {
    v37 = 0.0;
  }
  v38 = (float)((float)((float)((float)v28 * v37) + (float)v29) + (float)((float)v30 * v34));
  while ( v20 < 2 )
  {
    v39 = 4LL;
    v40 = v88;
    v41 = (_OWORD *)((char *)v6 + 532 * *((int *)&unk_180643400 + v20) + 1248);
    do
    {
      v42 = v41[1];
      *v40 = *v41;
      v43 = v41[2];
      v40[1] = v42;
      v44 = v41[3];
      v40[2] = v43;
      v45 = v41[4];
      v40[3] = v44;
      v46 = v41[5];
      v40[4] = v45;
      v47 = v41[6];
      v40[5] = v46;
      v48 = v41[7];
      v41 += 8;
      v40[6] = v47;
      v40[7] = v48;
      v40 += 8;
      --v39;
    }
    while ( v39 );
    v49 = *v41;
    v50 = *((_DWORD *)v41 + 4);
    v23 = 0;
    *v40 = v49;
    *((_DWORD *)v40 + 4) = v50;
    v51 = v88[0];
    v52 = DWORD2(v88[0]);
    v53 = HIDWORD(*(_QWORD *)&v88[0]);
    if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v22 + 56LL))(v22, 0LL, 128LL) )
    {
      v54 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 56LL))(v22);
    }
    else
    {
      v54 = 1;
    }
    v55 = (float)v54;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))(v22) )
    {
      v56 = v55 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))(v22);
    }
    else
    {
      v56 = 0.0;
    }
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22) )
    {
      v57 = v55 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
    }
    else
    {
      v57 = 0.0;
    }
    v35 = 0LL;
    v58 = (float)((float)((float)((float)v51 * v57) + (float)v52) + (float)((float)(int)v53 * v56));
    if ( *((_DWORD *)&unk_180643400 + v20) )
    {
      LOBYTE(v35) = DWORD1(v87[0]) > DWORD1(v88[0]);
      v59 = 0;
      v60 = DWORD1(v87[0]) == DWORD1(v88[0]);
    }
    else
    {
      LOBYTE(v35) = LODWORD(v87[0]) > LODWORD(v88[0]);
      v59 = 0;
      v60 = LODWORD(v87[0]) == LODWORD(v88[0]);
    }
    LOBYTE(v59) = v60;
    if ( (_DWORD)v35 || v59 && v31 > v58 || CompareStringOrdinal((LPCWCH)v87 + 6, -1, (LPCWCH)v88 + 6, -1, 1) == 2 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer((__int64)v35, &Shell32_UA_ReplaceNMaxCandidate_Info, v36, 1u, &v92);
      }
      v6 = this;
      v62 = (_OWORD *)((char *)this + 532 * *((int *)&unk_180643400 + v20) + 1248);
      v63 = v87;
      v64 = 4LL;
      v36 = 128LL;
      do
      {
        v65 = v63[1];
        *v62 = *v63;
        v66 = v63[2];
        v62[1] = v65;
        v67 = v63[3];
        v62[2] = v66;
        v68 = v63[4];
        v62[3] = v67;
        v69 = v63[5];
        v62[4] = v68;
        v70 = v63[6];
        v62[5] = v69;
        v71 = v63[7];
        v63 += 8;
        v62[6] = v70;
        v62[7] = v71;
        v62 += 8;
        --v64;
      }
      while ( v64 );
      v72 = *v63;
      v73 = *((_DWORD *)v63 + 4);
      v35 = v88;
      *v62 = v72;
      *((_DWORD *)v62 + 4) = v73;
      v74 = v87;
      *((_DWORD *)this + 711) |= 2u;
      v75 = 4LL;
      do
      {
        v76 = v74[1];
        *v35 = *v74;
        v77 = v74[2];
        v35[1] = v76;
        v78 = v74[3];
        v35[2] = v77;
        v79 = v74[4];
        v35[3] = v78;
        v80 = v74[5];
        v35[4] = v79;
        v81 = v74[6];
        v35[5] = v80;
        v82 = v74[7];
        v74 += 8;
        v35[6] = v81;
        v35[7] = v82;
        v35 += 8;
        --v75;
      }
      while ( v75 );
      v83 = *v74;
      v84 = *((_DWORD *)v74 + 4);
      v58 = v31;
      *v35 = v83;
      *((_DWORD *)v35 + 4) = v84;
    }
    else
    {
      v6 = this;
    }
    if ( v58 > v38 )
    {
      v38 = v58;
      v85 = 1;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer((__int64)v35, &Shell32_UA_ReplaceNMaxCandidate_Info, v36, 1u, &v91);
      }
      v23 = CUASession::SetNMaxCandidate(v22, 2, v88);
    }
    ++v20;
    if ( v23 < 0 )
    {
      return (unsigned int)v23;
    }
  }
  if ( !v85 && CompareStringOrdinal((LPCWCH)v87 + 6, -1, v90, -1, 1) == 2 || v31 > v38 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer((__int64)v35, &Shell32_UA_ReplaceNMaxCandidate_Info, v36, 1u, &v91);
    }
    return (unsigned int)CUASession::SetNMaxCandidate(v22, 2, v87);
  }
  return (unsigned int)v23;
}
