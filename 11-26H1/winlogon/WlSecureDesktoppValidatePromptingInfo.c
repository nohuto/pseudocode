/*
 * XREFs of WlSecureDesktoppValidatePromptingInfo @ 0x1400A0CA4
 * Callers:
 *     WlSecureDesktoppValidateGenericRequest @ 0x1400A0BA0 (WlSecureDesktoppValidateGenericRequest.c)
 * Callees:
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     CopyAdditionalInfoToRequest @ 0x14009FC30 (CopyAdditionalInfoToRequest.c)
 *     CredpValidateAdditionalinfo @ 0x14009FD30 (CredpValidateAdditionalinfo.c)
 *     CredpValidateString @ 0x14009FDE8 (CredpValidateString.c)
 *     Feature_894566715__private_IsEnabledDeviceUsageNoInline @ 0x14009FE28 (Feature_894566715__private_IsEnabledDeviceUsageNoInline.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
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
  __int64 v19; // r8
  __int64 v20; // r8
  unsigned int v21; // r9d
  unsigned int v22; // r13d
  __int64 v23; // rax
  int v24; // edx
  int v25; // r8d
  unsigned int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // ecx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // eax
  unsigned int v32; // ecx
  unsigned int v33; // eax
  unsigned int v34; // ecx
  unsigned int v35; // eax
  unsigned int v36; // ecx
  unsigned int v37; // edx
  unsigned int v38; // edi
  int v39; // r12d
  unsigned int v40; // r15d
  unsigned int v41; // ebx
  signed int v42; // esi
  unsigned int v43; // ecx
  unsigned int v44; // eax
  unsigned int v45; // r15d
  HANDLE ProcessHeap; // rax
  char *v47; // rax
  char *v48; // rsi
  _OWORD *v50; // rdi
  size_t v51; // r12
  unsigned int v52; // eax
  __int64 v53; // rbx
  unsigned int v54; // eax
  __int64 v55; // rbx
  unsigned int v56; // eax
  __int64 v57; // rbx
  unsigned int v58; // eax
  __int64 v59; // rbx
  unsigned int v60; // eax
  __int64 v61; // rbx
  unsigned int v62; // eax
  __int64 v63; // rbx
  unsigned int v64; // eax
  __int64 v65; // rbx
  __int64 v66; // rbx
  _QWORD *v67; // rdx
  __int64 v68; // rbx
  _QWORD *v69; // rdx
  unsigned int v70; // eax
  __int64 v71; // rbx
  unsigned int v72; // eax
  __int64 v73; // rbx
  unsigned int v74; // eax
  __int64 v75; // rbx
  unsigned int v76; // eax
  _QWORD *v77; // rdx
  unsigned __int64 v78; // rcx
  _QWORD *v79; // rax
  size_t v80; // [rsp+20h] [rbp-48h] BYREF
  size_t v81; // [rsp+28h] [rbp-40h] BYREF
  size_t v82; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v83; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v84; // [rsp+3Ch] [rbp-2Ch] BYREF
  size_t v85; // [rsp+40h] [rbp-28h] BYREF
  int v86; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v87; // [rsp+4Ch] [rbp-1Ch]
  __int64 v88; // [rsp+50h] [rbp-18h]
  __int64 v89; // [rsp+58h] [rbp-10h]
  size_t Size; // [rsp+B0h] [rbp+48h] BYREF
  _QWORD *v91; // [rsp+B8h] [rbp+50h]
  _QWORD *v92; // [rsp+C0h] [rbp+58h]
  unsigned int *v93; // [rsp+C8h] [rbp+60h]

  v93 = a4;
  v92 = a3;
  v91 = a2;
  v80 = 0LL;
  v5 = *(_QWORD *)(a1 + 120);
  LODWORD(Size) = 0;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0;
  v84 = 0;
  v85 = 0LL;
  v86 = 0;
  if ( !CredpValidateString(v5, 0x80u, 1, &v80)
    || !CredpValidateString(*(_QWORD *)(a1 + 112), 0x400u, v6, &Size)
    || !CredpValidateString(*(_QWORD *)(a1 + 136), 0x20u, v7, (_DWORD *)&v80 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 144), v8, v9, &v81)
    || !CredpValidateString(*(_QWORD *)(a1 + 176), 0x200u, v10, (_DWORD *)&v81 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 184), 0x104u, v11, &v82)
    || !CredpValidateString(*(_QWORD *)(a1 + 192), v13, v12, (_DWORD *)&v82 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 24), 0x7FFFFFFEu, v14, &v85)
    || !CredpValidateString(*(_QWORD *)(a1 + 32), v15, v16, (_DWORD *)&v85 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 40), v17, v18, &v86)
    || !CredpValidateAdditionalinfo(*(__int64 **)(a1 + 208), &v83, v19)
    || !CredpValidateAdditionalinfo(*(__int64 **)(a1 + 216), &v84, v20) )
  {
    return 3221225485LL;
  }
  v21 = 0;
  if ( *(_QWORD *)(a1 + 232) )
    v21 = *(_DWORD *)(a1 + 240);
  v22 = 0;
  v87 = v21;
  if ( *(_QWORD *)(a1 + 152) )
    v22 = *(_DWORD *)(a1 + 160);
  v23 = -*(_QWORD *)(a1 + 168);
  v88 = *(_QWORD *)(a1 + 168);
  v89 = *(_QWORD *)(a1 + 200);
  v24 = v23 != 0 ? 0x10 : 0;
  LODWORD(v23) = Size + 392 + v80;
  v25 = v89 != 0 ? 0x10 : 0;
  v26 = v23 + HIDWORD(v80);
  if ( (int)v23 + HIDWORD(v80) < (unsigned int)v23 )
    return 3221225485LL;
  v27 = v26 + v81;
  if ( v26 + (unsigned int)v81 < v26 )
    return 3221225485LL;
  v28 = v27 + v22;
  if ( v27 + v22 < v27 )
    return 3221225485LL;
  v29 = v28 + v24;
  if ( v28 + v24 < v28 )
    return 3221225485LL;
  v30 = v29 + HIDWORD(v81);
  if ( v29 + HIDWORD(v81) < v29 )
    return 3221225485LL;
  v31 = v30 + v82;
  if ( v30 + (unsigned int)v82 < v30 )
    return 3221225485LL;
  v32 = v31 + v85;
  if ( v31 + (unsigned int)v85 < v31 )
    return 3221225485LL;
  v33 = v32 + HIDWORD(v85);
  if ( v32 + HIDWORD(v85) < v32 )
    return 3221225485LL;
  v34 = v33 + v86;
  if ( v33 + v86 < v33 )
    return 3221225485LL;
  v35 = v34 + v21;
  if ( v34 + v21 < v34 )
    return 3221225485LL;
  v36 = v35 + v25;
  if ( v35 + v25 < v35 )
    return 3221225485LL;
  v37 = v36 + *(_DWORD *)(a1 + 88);
  if ( v37 < v36 )
    return 3221225485LL;
  v38 = v37 + v83;
  if ( v37 + v83 < v37 )
    return 3221225485LL;
  v39 = -1;
  v40 = v38 + v84;
  v41 = -1;
  if ( v38 + v84 >= v38 )
    v41 = v38 + v84;
  v42 = v40 < v38 ? 0x80070216 : 0;
  if ( (unsigned int)Feature_894566715__private_IsEnabledDeviceUsageNoInline() && v40 >= v38 )
  {
    v43 = v41;
    v44 = v41 + HIDWORD(v82);
    if ( v41 + HIDWORD(v82) >= v41 )
      v39 = v41 + HIDWORD(v82);
    v41 = v39;
    v42 = v44 < v43 ? 0x80070216 : 0;
  }
  if ( v42 < 0 )
    return 3221225485LL;
  v45 = (v41 + 7) & 0xFFFFFFF8;
  if ( (unsigned int)Feature_894566715__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v45 < v41 )
      return 3221225485LL;
  }
  ProcessHeap = GetProcessHeap();
  v47 = (char *)HeapAlloc(ProcessHeap, 0, v45);
  v48 = v47;
  if ( !v47 )
    return 3221225495LL;
  memset_0(v47, 0, v45);
  v50 = v48 + 352;
  v51 = v87;
  *(_DWORD *)v48 = *(_DWORD *)a1;
  *((_DWORD *)v48 + 56) = *(_DWORD *)(a1 + 224);
  *((_DWORD *)v48 + 57) = *(_DWORD *)(a1 + 228);
  *((_DWORD *)v48 + 60) = v51;
  *((_DWORD *)v48 + 61) = *(_DWORD *)(a1 + 244);
  *((_DWORD *)v48 + 62) = *(_DWORD *)(a1 + 248);
  *((_DWORD *)v48 + 2) = *(_DWORD *)(a1 + 8);
  *((_QWORD *)v48 + 2) = *(_QWORD *)(a1 + 16);
  *((_QWORD *)v48 + 7) = *(_QWORD *)(a1 + 56);
  *((_DWORD *)v48 + 26) = *(_DWORD *)(a1 + 104);
  *((_DWORD *)v48 + 32) = *(_DWORD *)(a1 + 128);
  *((_DWORD *)v48 + 40) = *(_DWORD *)(a1 + 160);
  *((_DWORD *)v48 + 32) = *(_DWORD *)(a1 + 128);
  v52 = Size;
  if ( (_DWORD)Size )
  {
    *((_QWORD *)v48 + 14) = v50;
    v53 = v52;
    memcpy_0(v48 + 352, *(const void **)(a1 + 112), v52);
    v50 = (_OWORD *)((char *)v50 + v53);
  }
  else
  {
    *((_QWORD *)v48 + 14) = 0LL;
  }
  v54 = v80;
  if ( (_DWORD)v80 )
  {
    *((_QWORD *)v48 + 15) = v50;
    v55 = v54;
    memcpy_0(v50, *(const void **)(a1 + 120), v54);
    v50 = (_OWORD *)((char *)v50 + v55);
  }
  else
  {
    *((_QWORD *)v48 + 15) = 0LL;
  }
  v56 = HIDWORD(v80);
  if ( HIDWORD(v80) )
  {
    *((_QWORD *)v48 + 17) = v50;
    v57 = v56;
    memcpy_0(v50, *(const void **)(a1 + 136), v56);
    v50 = (_OWORD *)((char *)v50 + v57);
  }
  else
  {
    *((_QWORD *)v48 + 17) = 0LL;
  }
  v58 = v81;
  if ( (_DWORD)v81 )
  {
    *((_QWORD *)v48 + 18) = v50;
    v59 = v58;
    memcpy_0(v50, *(const void **)(a1 + 144), v58);
    v50 = (_OWORD *)((char *)v50 + v59);
  }
  else
  {
    *((_QWORD *)v48 + 18) = 0LL;
  }
  if ( v22 )
  {
    *((_QWORD *)v48 + 19) = v50;
    memcpy_0(v50, *(const void **)(a1 + 152), v22);
    v50 = (_OWORD *)((char *)v50 + v22);
  }
  else
  {
    *((_QWORD *)v48 + 19) = 0LL;
  }
  if ( v88 )
  {
    *((_QWORD *)v48 + 21) = v50;
    *v50++ = *(_OWORD *)*(_QWORD *)(a1 + 168);
  }
  else
  {
    *((_QWORD *)v48 + 21) = 0LL;
  }
  v60 = HIDWORD(v81);
  if ( HIDWORD(v81) )
  {
    *((_QWORD *)v48 + 22) = v50;
    v61 = v60;
    memcpy_0(v50, *(const void **)(a1 + 176), v60);
    v50 = (_OWORD *)((char *)v50 + v61);
  }
  else
  {
    *((_QWORD *)v48 + 22) = 0LL;
  }
  v62 = v82;
  if ( (_DWORD)v82 )
  {
    *((_QWORD *)v48 + 23) = v50;
    v63 = v62;
    memcpy_0(v50, *(const void **)(a1 + 184), v62);
    v50 = (_OWORD *)((char *)v50 + v63);
  }
  else
  {
    *((_QWORD *)v48 + 23) = 0LL;
  }
  v64 = HIDWORD(v82);
  if ( HIDWORD(v82) )
  {
    *((_QWORD *)v48 + 24) = v50;
    v65 = v64;
    memcpy_0(v50, *(const void **)(a1 + 192), v64);
    v50 = (_OWORD *)((char *)v50 + v65);
  }
  else
  {
    *((_QWORD *)v48 + 24) = 0LL;
  }
  if ( v89 )
  {
    *((_QWORD *)v48 + 25) = v50;
    *v50++ = *(_OWORD *)*(_QWORD *)(a1 + 200);
  }
  else
  {
    *((_QWORD *)v48 + 25) = 0LL;
  }
  v66 = v83;
  if ( v83 )
  {
    v67 = *(_QWORD **)(a1 + 208);
    Size = (size_t)v50;
    CopyAdditionalInfoToRequest((__int64)v50, v67, (_QWORD **)&Size);
    v50 = (_OWORD *)((char *)v50 + v66);
    *((_QWORD *)v48 + 26) = Size;
  }
  else
  {
    *((_QWORD *)v48 + 26) = 0LL;
  }
  v68 = v84;
  if ( v84 )
  {
    v69 = *(_QWORD **)(a1 + 216);
    Size = (size_t)v50;
    CopyAdditionalInfoToRequest((__int64)v50, v69, (_QWORD **)&Size);
    v50 = (_OWORD *)((char *)v50 + v68);
    *((_QWORD *)v48 + 27) = Size;
  }
  else
  {
    *((_QWORD *)v48 + 27) = 0LL;
  }
  v70 = v85;
  if ( (_DWORD)v85 )
  {
    *((_QWORD *)v48 + 3) = v50;
    v71 = v70;
    memcpy_0(v50, *(const void **)(a1 + 24), v70);
    v50 = (_OWORD *)((char *)v50 + v71);
  }
  else
  {
    *((_QWORD *)v48 + 3) = 0LL;
  }
  v72 = HIDWORD(v85);
  if ( HIDWORD(v85) )
  {
    *((_QWORD *)v48 + 4) = v50;
    v73 = v72;
    memcpy_0(v50, *(const void **)(a1 + 32), v72);
    v50 = (_OWORD *)((char *)v50 + v73);
  }
  else
  {
    *((_QWORD *)v48 + 4) = 0LL;
  }
  v74 = v86;
  if ( v86 )
  {
    *((_QWORD *)v48 + 5) = v50;
    v75 = v74;
    memcpy_0(v50, *(const void **)(a1 + 40), v74);
    v50 = (_OWORD *)((char *)v50 + v75);
  }
  else
  {
    *((_QWORD *)v48 + 5) = 0LL;
  }
  v76 = *(_DWORD *)(a1 + 88);
  if ( v76 && *(_QWORD *)(a1 + 96) )
  {
    *((_DWORD *)v48 + 22) = v76;
    *((_QWORD *)v48 + 12) = v50;
    memcpy_0(v50, *(const void **)(a1 + 96), v76);
    v50 = (_OWORD *)((char *)v50 + *((unsigned int *)v48 + 22));
  }
  else
  {
    *((_DWORD *)v48 + 22) = 0;
    *((_QWORD *)v48 + 12) = 0LL;
  }
  if ( (_DWORD)v51 )
  {
    *((_QWORD *)v48 + 29) = v50;
    memcpy_0(v50, *(const void **)(a1 + 232), v51);
    v50 = (_OWORD *)((char *)v50 + v51);
  }
  else
  {
    *((_QWORD *)v48 + 29) = 0LL;
  }
  v77 = v91;
  v78 = ((unsigned __int64)v50 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  *(_OWORD *)v78 = 0LL;
  *(_OWORD *)(v78 + 16) = 0LL;
  *(_QWORD *)(v78 + 32) = 0LL;
  *(_QWORD *)v78 = *v77;
  *(_QWORD *)(v78 + 8) = v77[1];
  *(_QWORD *)(v78 + 16) = v77[2];
  *(_QWORD *)(v78 + 24) = v77[3];
  *(_QWORD *)(v78 + 32) = v77[4];
  v79 = v92;
  *((_QWORD *)v48 + 42) = v78;
  *v79 = v48;
  *v93 = v45;
  return 0LL;
}
