/*
 * XREFs of WlSecureDesktoppValidatePromptingInfo
 * Callers:
 *     WlSecureDesktoppValidateGenericRequest
 * Callees:
 *     CopyAdditionalInfoToRequest
 *     CredpValidateAdditionalinfo
 *     CredpValidateString
 *     Feature_894566715__private_IsEnabledDeviceUsageNoInline
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall WlSecureDesktoppValidatePromptingInfo(__int64 a1, _QWORD *a2, _QWORD *a3, unsigned int *a4)
{
  __int64 v5; // rcx
  char v6; // r8
  char v7; // r8
  unsigned int v8; // edx
  char v9; // r8
  char v10; // r8
  char v11; // r8
  char v12; // r8
  unsigned int v13; // r11d
  char v14; // r8
  unsigned int v15; // edx
  char v16; // r8
  unsigned int v17; // edx
  char v18; // r8
  __int64 v19; // r9
  unsigned int v20; // r13d
  __int64 v21; // rax
  int v22; // edx
  __int64 v23; // r8
  unsigned int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // ecx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // eax
  unsigned int v32; // ecx
  unsigned int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rdx
  unsigned int v36; // edi
  int v37; // r12d
  unsigned int v38; // r15d
  unsigned int v39; // ebx
  signed int v40; // esi
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  unsigned int v45; // eax
  unsigned int v46; // r15d
  HANDLE ProcessHeap; // rax
  char *v48; // rax
  char *v49; // rsi
  _OWORD *v51; // rdi
  size_t v52; // r12
  unsigned int v53; // eax
  __int64 v54; // rbx
  unsigned int v55; // eax
  __int64 v56; // rbx
  unsigned int v57; // eax
  __int64 v58; // rbx
  unsigned int v59; // eax
  __int64 v60; // rbx
  unsigned int v61; // eax
  __int64 v62; // rbx
  unsigned int v63; // eax
  __int64 v64; // rbx
  unsigned int v65; // eax
  __int64 v66; // rbx
  __int64 v67; // rbx
  __int64 v68; // rdx
  __int64 v69; // rbx
  __int64 v70; // rdx
  unsigned int v71; // eax
  __int64 v72; // rbx
  unsigned int v73; // eax
  __int64 v74; // rbx
  unsigned int v75; // eax
  __int64 v76; // rbx
  unsigned int v77; // eax
  _QWORD *v78; // rdx
  unsigned __int64 v79; // rcx
  _QWORD *v80; // rax
  size_t v81; // [rsp+20h] [rbp-48h] BYREF
  size_t v82; // [rsp+28h] [rbp-40h] BYREF
  size_t v83; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v84; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v85; // [rsp+3Ch] [rbp-2Ch] BYREF
  size_t v86; // [rsp+40h] [rbp-28h] BYREF
  int v87; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v88; // [rsp+4Ch] [rbp-1Ch]
  __int64 v89; // [rsp+50h] [rbp-18h]
  __int64 v90; // [rsp+58h] [rbp-10h]
  size_t Size; // [rsp+B0h] [rbp+48h] BYREF
  _QWORD *v92; // [rsp+B8h] [rbp+50h]
  _QWORD *v93; // [rsp+C0h] [rbp+58h]
  unsigned int *v94; // [rsp+C8h] [rbp+60h]

  v94 = a4;
  v93 = a3;
  v92 = a2;
  v81 = 0LL;
  v5 = *(_QWORD *)(a1 + 120);
  LODWORD(Size) = 0;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0;
  v85 = 0;
  v86 = 0LL;
  v87 = 0;
  if ( !CredpValidateString(v5, 0x80u, 1, &v81)
    || !CredpValidateString(*(_QWORD *)(a1 + 112), 0x400u, v6, &Size)
    || !CredpValidateString(*(_QWORD *)(a1 + 136), 0x20u, v7, (_DWORD *)&v81 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 144), v8, v9, &v82)
    || !CredpValidateString(*(_QWORD *)(a1 + 176), 0x200u, v10, (_DWORD *)&v82 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 184), 0x104u, v11, &v83)
    || !CredpValidateString(*(_QWORD *)(a1 + 192), v13, v12, (_DWORD *)&v83 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 24), 0x7FFFFFFEu, v14, &v86)
    || !CredpValidateString(*(_QWORD *)(a1 + 32), v15, v16, (_DWORD *)&v86 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 40), v17, v18, &v87)
    || !CredpValidateAdditionalinfo(*(__int64 **)(a1 + 208), &v84)
    || !CredpValidateAdditionalinfo(*(__int64 **)(a1 + 216), &v85) )
  {
    return 3221225485LL;
  }
  v19 = 0LL;
  if ( *(_QWORD *)(a1 + 232) )
  {
    v19 = *(unsigned int *)(a1 + 240);
  }
  v20 = 0;
  v88 = v19;
  if ( *(_QWORD *)(a1 + 152) )
  {
    v20 = *(_DWORD *)(a1 + 160);
  }
  v21 = -*(_QWORD *)(a1 + 168);
  v89 = *(_QWORD *)(a1 + 168);
  v90 = *(_QWORD *)(a1 + 200);
  v22 = v21 != 0 ? 0x10 : 0;
  LODWORD(v21) = Size + 392 + v81;
  v23 = v90 != 0 ? 0x10 : 0;
  v24 = v21 + HIDWORD(v81);
  if ( (int)v21 + HIDWORD(v81) < (unsigned int)v21 )
  {
    return 3221225485LL;
  }
  v25 = v24 + v82;
  if ( v24 + (unsigned int)v82 < v24 )
  {
    return 3221225485LL;
  }
  v26 = v25 + v20;
  if ( v25 + v20 < v25 )
  {
    return 3221225485LL;
  }
  v27 = v26 + v22;
  if ( v26 + v22 < v26 )
  {
    return 3221225485LL;
  }
  v28 = v27 + HIDWORD(v82);
  if ( v27 + HIDWORD(v82) < v27 )
  {
    return 3221225485LL;
  }
  v29 = v28 + v83;
  if ( v28 + (unsigned int)v83 < v28 )
  {
    return 3221225485LL;
  }
  v30 = v29 + v86;
  if ( v29 + (unsigned int)v86 < v29 )
  {
    return 3221225485LL;
  }
  v31 = v30 + HIDWORD(v86);
  if ( v30 + HIDWORD(v86) < v30 )
  {
    return 3221225485LL;
  }
  v32 = v31 + v87;
  if ( v31 + v87 < v31 )
  {
    return 3221225485LL;
  }
  v33 = v32 + v19;
  if ( v32 + (unsigned int)v19 < v32 )
  {
    return 3221225485LL;
  }
  v34 = v33 + (unsigned int)v23;
  if ( (unsigned int)v34 < v33 )
  {
    return 3221225485LL;
  }
  v35 = (unsigned int)(v34 + *(_DWORD *)(a1 + 88));
  if ( (unsigned int)v35 < (unsigned int)v34 )
  {
    return 3221225485LL;
  }
  v36 = v35 + v84;
  if ( (unsigned int)v35 + v84 < (unsigned int)v35 )
  {
    return 3221225485LL;
  }
  v37 = -1;
  v38 = v36 + v85;
  v39 = -1;
  if ( v36 + v85 >= v36 )
  {
    v39 = v36 + v85;
  }
  v40 = v38 < v36 ? 0x80070216 : 0;
  if ( (unsigned int)Feature_894566715__private_IsEnabledDeviceUsageNoInline(v34, v35, v23, v19) && v38 >= v36 )
  {
    v42 = v39;
    v45 = v39 + HIDWORD(v83);
    if ( v39 + HIDWORD(v83) >= v39 )
    {
      v37 = v39 + HIDWORD(v83);
    }
    v39 = v37;
    v40 = v45 < (unsigned int)v42 ? 0x80070216 : 0;
  }
  if ( v40 < 0 )
  {
    return 3221225485LL;
  }
  v46 = (v39 + 7) & 0xFFFFFFF8;
  if ( (unsigned int)Feature_894566715__private_IsEnabledDeviceUsageNoInline(v42, v41, v43, v44) )
  {
    if ( v46 < v39 )
    {
      return 3221225485LL;
    }
  }
  ProcessHeap = GetProcessHeap();
  v48 = (char *)HeapAlloc(ProcessHeap, 0, v46);
  v49 = v48;
  if ( !v48 )
  {
    return 3221225495LL;
  }
  memset_0(v48, 0, v46);
  v51 = v49 + 352;
  v52 = v88;
  *(_DWORD *)v49 = *(_DWORD *)a1;
  *((_DWORD *)v49 + 56) = *(_DWORD *)(a1 + 224);
  *((_DWORD *)v49 + 57) = *(_DWORD *)(a1 + 228);
  *((_DWORD *)v49 + 60) = v52;
  *((_DWORD *)v49 + 61) = *(_DWORD *)(a1 + 244);
  *((_DWORD *)v49 + 62) = *(_DWORD *)(a1 + 248);
  *((_DWORD *)v49 + 2) = *(_DWORD *)(a1 + 8);
  *((_QWORD *)v49 + 2) = *(_QWORD *)(a1 + 16);
  *((_QWORD *)v49 + 7) = *(_QWORD *)(a1 + 56);
  *((_DWORD *)v49 + 26) = *(_DWORD *)(a1 + 104);
  *((_DWORD *)v49 + 32) = *(_DWORD *)(a1 + 128);
  *((_DWORD *)v49 + 40) = *(_DWORD *)(a1 + 160);
  *((_DWORD *)v49 + 32) = *(_DWORD *)(a1 + 128);
  v53 = Size;
  if ( (_DWORD)Size )
  {
    *((_QWORD *)v49 + 14) = v51;
    v54 = v53;
    memcpy_0(v49 + 352, *(const void **)(a1 + 112), v53);
    v51 = (_OWORD *)((char *)v51 + v54);
  }
  else
  {
    *((_QWORD *)v49 + 14) = 0LL;
  }
  v55 = v81;
  if ( (_DWORD)v81 )
  {
    *((_QWORD *)v49 + 15) = v51;
    v56 = v55;
    memcpy_0(v51, *(const void **)(a1 + 120), v55);
    v51 = (_OWORD *)((char *)v51 + v56);
  }
  else
  {
    *((_QWORD *)v49 + 15) = 0LL;
  }
  v57 = HIDWORD(v81);
  if ( HIDWORD(v81) )
  {
    *((_QWORD *)v49 + 17) = v51;
    v58 = v57;
    memcpy_0(v51, *(const void **)(a1 + 136), v57);
    v51 = (_OWORD *)((char *)v51 + v58);
  }
  else
  {
    *((_QWORD *)v49 + 17) = 0LL;
  }
  v59 = v82;
  if ( (_DWORD)v82 )
  {
    *((_QWORD *)v49 + 18) = v51;
    v60 = v59;
    memcpy_0(v51, *(const void **)(a1 + 144), v59);
    v51 = (_OWORD *)((char *)v51 + v60);
  }
  else
  {
    *((_QWORD *)v49 + 18) = 0LL;
  }
  if ( v20 )
  {
    *((_QWORD *)v49 + 19) = v51;
    memcpy_0(v51, *(const void **)(a1 + 152), v20);
    v51 = (_OWORD *)((char *)v51 + v20);
  }
  else
  {
    *((_QWORD *)v49 + 19) = 0LL;
  }
  if ( v89 )
  {
    *((_QWORD *)v49 + 21) = v51;
    *v51++ = *(_OWORD *)*(_QWORD *)(a1 + 168);
  }
  else
  {
    *((_QWORD *)v49 + 21) = 0LL;
  }
  v61 = HIDWORD(v82);
  if ( HIDWORD(v82) )
  {
    *((_QWORD *)v49 + 22) = v51;
    v62 = v61;
    memcpy_0(v51, *(const void **)(a1 + 176), v61);
    v51 = (_OWORD *)((char *)v51 + v62);
  }
  else
  {
    *((_QWORD *)v49 + 22) = 0LL;
  }
  v63 = v83;
  if ( (_DWORD)v83 )
  {
    *((_QWORD *)v49 + 23) = v51;
    v64 = v63;
    memcpy_0(v51, *(const void **)(a1 + 184), v63);
    v51 = (_OWORD *)((char *)v51 + v64);
  }
  else
  {
    *((_QWORD *)v49 + 23) = 0LL;
  }
  v65 = HIDWORD(v83);
  if ( HIDWORD(v83) )
  {
    *((_QWORD *)v49 + 24) = v51;
    v66 = v65;
    memcpy_0(v51, *(const void **)(a1 + 192), v65);
    v51 = (_OWORD *)((char *)v51 + v66);
  }
  else
  {
    *((_QWORD *)v49 + 24) = 0LL;
  }
  if ( v90 )
  {
    *((_QWORD *)v49 + 25) = v51;
    *v51++ = *(_OWORD *)*(_QWORD *)(a1 + 200);
  }
  else
  {
    *((_QWORD *)v49 + 25) = 0LL;
  }
  v67 = v84;
  if ( v84 )
  {
    v68 = *(_QWORD *)(a1 + 208);
    Size = (size_t)v51;
    CopyAdditionalInfoToRequest((__int64)v51, v68, (_QWORD **)&Size);
    v51 = (_OWORD *)((char *)v51 + v67);
    *((_QWORD *)v49 + 26) = Size;
  }
  else
  {
    *((_QWORD *)v49 + 26) = 0LL;
  }
  v69 = v85;
  if ( v85 )
  {
    v70 = *(_QWORD *)(a1 + 216);
    Size = (size_t)v51;
    CopyAdditionalInfoToRequest((__int64)v51, v70, (_QWORD **)&Size);
    v51 = (_OWORD *)((char *)v51 + v69);
    *((_QWORD *)v49 + 27) = Size;
  }
  else
  {
    *((_QWORD *)v49 + 27) = 0LL;
  }
  v71 = v86;
  if ( (_DWORD)v86 )
  {
    *((_QWORD *)v49 + 3) = v51;
    v72 = v71;
    memcpy_0(v51, *(const void **)(a1 + 24), v71);
    v51 = (_OWORD *)((char *)v51 + v72);
  }
  else
  {
    *((_QWORD *)v49 + 3) = 0LL;
  }
  v73 = HIDWORD(v86);
  if ( HIDWORD(v86) )
  {
    *((_QWORD *)v49 + 4) = v51;
    v74 = v73;
    memcpy_0(v51, *(const void **)(a1 + 32), v73);
    v51 = (_OWORD *)((char *)v51 + v74);
  }
  else
  {
    *((_QWORD *)v49 + 4) = 0LL;
  }
  v75 = v87;
  if ( v87 )
  {
    *((_QWORD *)v49 + 5) = v51;
    v76 = v75;
    memcpy_0(v51, *(const void **)(a1 + 40), v75);
    v51 = (_OWORD *)((char *)v51 + v76);
  }
  else
  {
    *((_QWORD *)v49 + 5) = 0LL;
  }
  v77 = *(_DWORD *)(a1 + 88);
  if ( v77 && *(_QWORD *)(a1 + 96) )
  {
    *((_DWORD *)v49 + 22) = v77;
    *((_QWORD *)v49 + 12) = v51;
    memcpy_0(v51, *(const void **)(a1 + 96), v77);
    v51 = (_OWORD *)((char *)v51 + *((unsigned int *)v49 + 22));
  }
  else
  {
    *((_DWORD *)v49 + 22) = 0;
    *((_QWORD *)v49 + 12) = 0LL;
  }
  if ( (_DWORD)v52 )
  {
    *((_QWORD *)v49 + 29) = v51;
    memcpy_0(v51, *(const void **)(a1 + 232), v52);
    v51 = (_OWORD *)((char *)v51 + v52);
  }
  else
  {
    *((_QWORD *)v49 + 29) = 0LL;
  }
  v78 = v92;
  v79 = ((unsigned __int64)v51 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  *(_OWORD *)v79 = 0LL;
  *(_OWORD *)(v79 + 16) = 0LL;
  *(_QWORD *)(v79 + 32) = 0LL;
  *(_QWORD *)v79 = *v78;
  *(_QWORD *)(v79 + 8) = v78[1];
  *(_QWORD *)(v79 + 16) = v78[2];
  *(_QWORD *)(v79 + 24) = v78[3];
  *(_QWORD *)(v79 + 32) = v78[4];
  v80 = v93;
  *((_QWORD *)v49 + 42) = v79;
  *v80 = v49;
  *v94 = v46;
  return 0LL;
}
