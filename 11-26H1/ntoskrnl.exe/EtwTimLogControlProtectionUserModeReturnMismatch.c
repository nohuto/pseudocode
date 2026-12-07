/*
 * XREFs of EtwTimLogControlProtectionUserModeReturnMismatch
 * Callers:
 *     KiLogControlProtectionUserModeReturnMismatch
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpQueryProcessCommandLine
 *     EtwpTiFillProcessIdentity
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MmGetImageInformation
 *     ZwQueryVirtualMemory
 */

void __fastcall EtwTimLogControlProtectionUserModeReturnMismatch(int a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  int v5; // ecx
  int v6; // ecx
  const EVENT_DESCRIPTOR *v7; // r15
  __int64 *v8; // r12
  const wchar_t *v9; // rbx
  unsigned __int16 v10; // ax
  ULONG v11; // r13d
  int v12; // eax
  const wchar_t *v13; // rcx
  int v14; // ecx
  __int16 v15; // ax
  int v16; // r14d
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v18; // rsi
  __int64 v19; // rax
  ULONG v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rdx
  unsigned __int16 *v23; // rax
  unsigned __int16 *v24; // rbx
  __int64 v25; // rax
  const wchar_t *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  char *v32; // rax
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  char *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  unsigned __int16 *v40; // r8
  unsigned __int16 *v41; // r9
  PVOID v42; // r14
  _WORD v43[2]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v44[2]; // [rsp+34h] [rbp-CCh] BYREF
  _WORD v45[2]; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v46[2]; // [rsp+3Ch] [rbp-C4h] BYREF
  int v47; // [rsp+40h] [rbp-C0h] BYREF
  int v48; // [rsp+44h] [rbp-BCh] BYREF
  BOOL v49; // [rsp+48h] [rbp-B8h] BYREF
  int v50; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v51; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v52; // [rsp+58h] [rbp-A8h] BYREF
  int v53; // [rsp+5Ch] [rbp-A4h] BYREF
  int v54; // [rsp+60h] [rbp-A0h] BYREF
  int v55; // [rsp+64h] [rbp-9Ch] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  PVOID BaseAddress; // [rsp+70h] [rbp-90h] BYREF
  PVOID v58; // [rsp+78h] [rbp-88h] BYREF
  char *v59; // [rsp+80h] [rbp-80h] BYREF
  char *v60; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v61; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v62; // [rsp+98h] [rbp-68h] BYREF
  PVOID v63; // [rsp+A0h] [rbp-60h] BYREF
  char *v64; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v65; // [rsp+B0h] [rbp-50h] BYREF
  char *v66; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v67; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v68; // [rsp+C8h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v69; // [rsp+E0h] [rbp-20h] BYREF
  int *v70; // [rsp+100h] [rbp+0h]
  __int64 v71; // [rsp+108h] [rbp+8h]
  _DWORD *v72; // [rsp+110h] [rbp+10h]
  __int64 v73; // [rsp+118h] [rbp+18h]
  __int64 v74; // [rsp+120h] [rbp+20h]
  _DWORD v75[2]; // [rsp+128h] [rbp+28h] BYREF
  _DWORD *v76; // [rsp+130h] [rbp+30h]
  __int64 v77; // [rsp+138h] [rbp+38h]
  PVOID v78; // [rsp+140h] [rbp+40h]
  _DWORD v79[2]; // [rsp+148h] [rbp+48h] BYREF
  unsigned __int64 *v80; // [rsp+150h] [rbp+50h]
  __int64 v81; // [rsp+158h] [rbp+58h]
  _DWORD *v82; // [rsp+160h] [rbp+60h]
  __int64 v83; // [rsp+168h] [rbp+68h]
  __int64 v84; // [rsp+170h] [rbp+70h]
  _DWORD v85[2]; // [rsp+178h] [rbp+78h] BYREF
  _DWORD *v86; // [rsp+180h] [rbp+80h]
  __int64 v87; // [rsp+188h] [rbp+88h]
  __int64 v88; // [rsp+190h] [rbp+90h]
  _DWORD v89[2]; // [rsp+198h] [rbp+98h] BYREF
  int *v90; // [rsp+1A0h] [rbp+A0h]
  __int64 v91; // [rsp+1A8h] [rbp+A8h]
  int *v92; // [rsp+1B0h] [rbp+B0h]
  __int64 v93; // [rsp+1B8h] [rbp+B8h]
  PVOID *v94; // [rsp+1C0h] [rbp+C0h]
  __int64 v95; // [rsp+1C8h] [rbp+C8h]
  char **v96; // [rsp+1D0h] [rbp+D0h]
  __int64 v97; // [rsp+1D8h] [rbp+D8h]
  PVOID *p_P; // [rsp+1E0h] [rbp+E0h]
  __int64 v99; // [rsp+1E8h] [rbp+E8h]
  PVOID *v100; // [rsp+1F0h] [rbp+F0h]
  __int64 v101; // [rsp+1F8h] [rbp+F8h]
  char **v102; // [rsp+200h] [rbp+100h]
  __int64 v103; // [rsp+208h] [rbp+108h]
  __int64 *v104; // [rsp+210h] [rbp+110h]
  __int64 v105; // [rsp+218h] [rbp+118h]
  __int64 *v106; // [rsp+220h] [rbp+120h]
  __int64 v107; // [rsp+228h] [rbp+128h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+230h] [rbp+130h] BYREF
  const wchar_t *v109; // [rsp+240h] [rbp+140h]
  int v110; // [rsp+248h] [rbp+148h]
  int v111; // [rsp+24Ch] [rbp+14Ch]
  _WORD *v112; // [rsp+250h] [rbp+150h]
  __int64 v113; // [rsp+258h] [rbp+158h]
  const wchar_t *v114; // [rsp+260h] [rbp+160h]
  int v115; // [rsp+268h] [rbp+168h]
  int v116; // [rsp+26Ch] [rbp+16Ch]
  __int64 v117[38]; // [rsp+270h] [rbp+170h] BYREF

  v50 = a1;
  v3 = (*(_DWORD *)a3 & 0x100000) == 0;
  v46[0] = 0;
  v44[0] = 0;
  v52 = !v3;
  v53 = *(_DWORD *)(a3 + 4);
  BaseAddress = *(PVOID *)(a3 + 8);
  v58 = *(PVOID *)(a3 + 16);
  v54 = *(_DWORD *)(a3 + 24);
  v55 = *(_DWORD *)(a3 + 28);
  v59 = 0LL;
  v51 = 0LL;
  v43[0] = 0;
  v45[0] = 0;
  v60 = 0LL;
  v62 = 0LL;
  v68 = 0LL;
  v5 = a1 - 1;
  if ( !v5 )
  {
    v48 = 0;
    goto LABEL_7;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v48 = 1;
LABEL_7:
    v7 = (const EVENT_DESCRIPTOR *)MITIGATION_AUDIT_CONTROL_PROTECTION_USER_MODE_RETURN_MISMATCH;
    goto LABEL_8;
  }
  if ( v6 != 1 )
  {
    return;
  }
  v7 = &MITIGATION_ENFORCE_CONTROL_PROTECTION_USER_MODE_RETURN_MISMATCH;
  v48 = -1;
LABEL_8:
  v8 = &EmptyUnicodeString;
  v9 = L"(null)";
  if ( *(_QWORD *)(a2 + 848) )
  {
    v8 = *(__int64 **)(a2 + 848);
  }
  v10 = *(_WORD *)v8;
  v11 = 12;
  *(_QWORD *)&UserData.Size = 2LL;
  if ( v10 )
  {
    v43[0] = v10 >> 1;
    UserData.Ptr = (ULONGLONG)v43;
    v12 = *(unsigned __int16 *)v8;
    v13 = (const wchar_t *)v8[1];
  }
  else
  {
    v43[0] = 6;
    UserData.Ptr = (ULONGLONG)v43;
    v13 = L"(null)";
    v12 = 12;
  }
  v109 = v13;
  v110 = v12;
  v111 = 0;
  EtwpQueryProcessCommandLine(a2, (__int64)&v68);
  P = (PVOID)*((_QWORD *)&v68 + 1);
  LOWORD(v47) = v68;
  v113 = 2LL;
  if ( (_WORD)v68 )
  {
    v114 = (const wchar_t *)*((_QWORD *)&v68 + 1);
    v112 = v46;
    v14 = (unsigned __int16)v68;
    v15 = (unsigned __int16)v68 >> 1;
  }
  else
  {
    v114 = L"(null)";
    v112 = v46;
    v14 = 12;
    v15 = 6;
  }
  v115 = v14;
  v46[0] = v15;
  v116 = 0;
  v16 = EtwpTiFillProcessIdentity(v117, a2, &v62);
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'nsIT');
  v18 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_21;
  }
  if ( ZwQueryVirtualMemory(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         BaseAddress,
         (MEMORY_INFORMATION_CLASS)2,
         Pool2,
         0x200uLL,
         0LL) < 0 )
  {
    *v18 = 0;
  }
  if ( *v18 )
  {
    v44[0] = *v18 >> 1;
    v19 = 2LL * (unsigned int)(v16 + 4);
    *(&UserData.Ptr + v19) = (ULONGLONG)v44;
    *((_QWORD *)&UserData.Size + v19) = 2LL;
    v20 = *v18;
    v9 = (const wchar_t *)*((_QWORD *)v18 + 1);
  }
  else
  {
LABEL_21:
    v44[0] = 6;
    v21 = 2LL * (unsigned int)(v16 + 4);
    *(&UserData.Ptr + v21) = (ULONGLONG)v44;
    v20 = 12;
    *((_QWORD *)&UserData.Size + v21) = 2LL;
  }
  v22 = 2LL * (unsigned int)(v16 + 5);
  *(&UserData.Ptr + v22) = (ULONGLONG)v9;
  *(&UserData.Size + 2 * v22) = v20;
  *(&UserData.Reserved + 2 * v22) = 0;
  v23 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'nsIT');
  v24 = v23;
  if ( !v23 )
  {
    goto LABEL_27;
  }
  if ( ZwQueryVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v58, (MEMORY_INFORMATION_CLASS)2, v23, 0x200uLL, 0LL) < 0 )
  {
    *v24 = 0;
  }
  if ( *v24 )
  {
    v45[0] = *v24 >> 1;
    v25 = 2LL * (unsigned int)(v16 + 6);
    *(&UserData.Ptr + v25) = (ULONGLONG)v45;
    *((_QWORD *)&UserData.Size + v25) = 2LL;
    v11 = *v24;
    v26 = (const wchar_t *)*((_QWORD *)v24 + 1);
  }
  else
  {
LABEL_27:
    v45[0] = 6;
    v26 = L"(null)";
    v27 = 2LL * (unsigned int)(v16 + 6);
    *(&UserData.Ptr + v27) = (ULONGLONG)v45;
    *((_QWORD *)&UserData.Size + v27) = 2LL;
  }
  v28 = 2LL * (unsigned int)(v16 + 7);
  *(&UserData.Ptr + v28) = (ULONGLONG)v26;
  *(&UserData.Size + 2 * v28) = v11;
  *(&UserData.Reserved + 2 * v28) = 0;
  v29 = 2LL * (unsigned int)(v16 + 8);
  *(&UserData.Ptr + v29) = (ULONGLONG)&v52;
  *((_QWORD *)&UserData.Size + v29) = 4LL;
  v30 = 2LL * (unsigned int)(v16 + 9);
  *(&UserData.Ptr + v30) = (ULONGLONG)&v53;
  *((_QWORD *)&UserData.Size + v30) = 4LL;
  v31 = 2LL * (unsigned int)(v16 + 10);
  *(&UserData.Ptr + v31) = (ULONGLONG)&v48;
  *((_QWORD *)&UserData.Size + v31) = 4LL;
  if ( (int)MmGetImageInformation(BaseAddress, &v51, &v61, &v49) < 0 )
  {
    v32 = 0LL;
  }
  else
  {
    v32 = (char *)BaseAddress - v51;
  }
  v59 = v32;
  v33 = 2LL * (unsigned int)(v16 + 11);
  *(&UserData.Ptr + v33) = (ULONGLONG)&BaseAddress;
  *((_QWORD *)&UserData.Size + v33) = 8LL;
  v34 = 2LL * (unsigned int)(v16 + 12);
  *(&UserData.Ptr + v34) = (ULONGLONG)&v59;
  *((_QWORD *)&UserData.Size + v34) = 8LL;
  v35 = 2LL * (unsigned int)(v16 + 13);
  *(&UserData.Ptr + v35) = (ULONGLONG)&v54;
  *((_QWORD *)&UserData.Size + v35) = 4LL;
  if ( (int)MmGetImageInformation(v58, &v51, &v61, &v49) < 0 )
  {
    v36 = 0LL;
  }
  else
  {
    v36 = (char *)v58 - v51;
  }
  v60 = v36;
  v37 = 2LL * (unsigned int)(v16 + 14);
  *(&UserData.Ptr + v37) = (ULONGLONG)&v58;
  *((_QWORD *)&UserData.Size + v37) = 8LL;
  v38 = 2LL * (unsigned int)(v16 + 15);
  *(&UserData.Ptr + v38) = (ULONGLONG)&v60;
  *((_QWORD *)&UserData.Size + v38) = 8LL;
  v39 = 2LL * (unsigned int)(v16 + 16);
  *(&UserData.Ptr + v39) = (ULONGLONG)&v55;
  *((_QWORD *)&UserData.Size + v39) = 4LL;
  EtwWrite(EtwSecurityMitigationsRegHandle, v7, 0LL, v16 + 17, &UserData);
  if ( (unsigned int)dword_140E09038 > 5 && tlgKeywordOn((__int64)&dword_140E09038, 0x400000000000LL) )
  {
    v42 = P;
    v70 = &v50;
    v72 = v75;
    v74 = v8[1];
    v75[0] = *(unsigned __int16 *)v8;
    v76 = v79;
    v79[0] = (unsigned __int16)v47;
    v61 = v62;
    v80 = &v61;
    v82 = v85;
    v84 = *((_QWORD *)v41 + 1);
    v85[0] = *v41;
    v86 = v89;
    v88 = *((_QWORD *)v40 + 1);
    v89[0] = *v40;
    v49 = v52;
    v90 = &v49;
    v47 = v53;
    v92 = &v47;
    v63 = BaseAddress;
    v94 = &v63;
    v64 = v59;
    v96 = &v64;
    LODWORD(P) = v54;
    p_P = &P;
    v65 = v58;
    v100 = &v65;
    v66 = v60;
    v102 = &v66;
    LODWORD(v51) = v55;
    v104 = &v51;
    v71 = 4LL;
    v73 = 2LL;
    v75[1] = 0;
    v77 = 2LL;
    v78 = v42;
    v79[1] = 0;
    v81 = 8LL;
    v83 = 2LL;
    v85[1] = 0;
    v87 = 2LL;
    v89[1] = 0;
    v91 = 4LL;
    v93 = 4LL;
    v95 = 8LL;
    v97 = 8LL;
    v99 = 4LL;
    v101 = 8LL;
    v103 = 8LL;
    v105 = 4LL;
    v106 = &v67;
    v67 = 0x1000000LL;
    v107 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E09038,
      (unsigned __int8 *)byte_140057833,
      0LL,
      0LL,
      0x15u,
      &v69);
  }
  else
  {
    v42 = P;
  }
  if ( v42 )
  {
    ExFreePoolWithTag(v42, 0);
  }
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 0);
  }
  if ( v24 )
  {
    ExFreePoolWithTag(v24, 0);
  }
}
