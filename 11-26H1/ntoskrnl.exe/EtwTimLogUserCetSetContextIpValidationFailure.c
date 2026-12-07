/*
 * XREFs of EtwTimLogUserCetSetContextIpValidationFailure
 * Callers:
 *     KiLogUserCetSetContextIpValidationFailureWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpQueryProcessCommandLine
 *     EtwpTiFillProcessIdentity
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwQueryVirtualMemory
 */

void __fastcall EtwTimLogUserCetSetContextIpValidationFailure(int a1, __int64 a2, void *a3, int a4, int a5)
{
  __int64 *v6; // r14
  const wchar_t *v7; // r12
  __int64 *v8; // rax
  ULONG v9; // r15d
  unsigned __int16 v10; // ax
  int v11; // eax
  const wchar_t *v12; // rcx
  int v13; // r13d
  PVOID v14; // rsi
  __int16 v15; // ax
  int v16; // ecx
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v18; // rbx
  int v19; // edx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  ULONG v23; // r9d
  int v24; // r15d
  __int64 v25; // rcx
  __int64 v26; // rcx
  const EVENT_DESCRIPTOR *v27; // rdx
  unsigned __int16 *v28; // r8
  _WORD v29[2]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v30[2]; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+3Ch] [rbp-C4h] BYREF
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v35; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v36; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P[2]; // [rsp+68h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v39; // [rsp+80h] [rbp-80h] BYREF
  int *v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  _DWORD *v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  __int64 v44; // [rsp+C0h] [rbp-40h]
  _DWORD v45[2]; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD *v46; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  PVOID v48; // [rsp+E0h] [rbp-20h]
  _DWORD v49[2]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 *v50; // [rsp+F0h] [rbp-10h]
  __int64 v51; // [rsp+F8h] [rbp-8h]
  _DWORD *v52; // [rsp+100h] [rbp+0h]
  __int64 v53; // [rsp+108h] [rbp+8h]
  __int64 v54; // [rsp+110h] [rbp+10h]
  _DWORD v55[2]; // [rsp+118h] [rbp+18h] BYREF
  int *v56; // [rsp+120h] [rbp+20h]
  __int64 v57; // [rsp+128h] [rbp+28h]
  PVOID *p_BaseAddress; // [rsp+130h] [rbp+30h]
  __int64 v59; // [rsp+138h] [rbp+38h]
  __int64 *v60; // [rsp+140h] [rbp+40h]
  __int64 v61; // [rsp+148h] [rbp+48h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+150h] [rbp+50h] BYREF
  const wchar_t *v63; // [rsp+160h] [rbp+60h]
  int v64; // [rsp+168h] [rbp+68h]
  int v65; // [rsp+16Ch] [rbp+6Ch]
  __int16 *v66; // [rsp+170h] [rbp+70h]
  __int64 v67; // [rsp+178h] [rbp+78h]
  const wchar_t *v68; // [rsp+180h] [rbp+80h]
  int v69; // [rsp+188h] [rbp+88h]
  int v70; // [rsp+18Ch] [rbp+8Ch]
  __int64 v71[20]; // [rsp+190h] [rbp+90h] BYREF
  int v72; // [rsp+298h] [rbp+198h] BYREF

  v72 = a4;
  v33 = a1;
  BaseAddress = a3;
  v6 = &EmptyUnicodeString;
  v31 = 0;
  v29[0] = 0;
  v7 = L"(null)";
  v8 = *(__int64 **)(a2 + 848);
  v35 = 0LL;
  v30[0] = 0;
  if ( v8 )
  {
    v6 = v8;
  }
  *(_OWORD *)P = 0LL;
  v9 = 12;
  v10 = *(_WORD *)v6;
  *(_QWORD *)&UserData.Size = 2LL;
  if ( v10 )
  {
    v29[0] = v10 >> 1;
    UserData.Ptr = (ULONGLONG)v29;
    v11 = *(unsigned __int16 *)v6;
    v12 = (const wchar_t *)v6[1];
  }
  else
  {
    v29[0] = 6;
    UserData.Ptr = (ULONGLONG)v29;
    v12 = L"(null)";
    v11 = 12;
  }
  v63 = v12;
  v65 = 0;
  v64 = v11;
  EtwpQueryProcessCommandLine(a2, (__int64)P);
  v13 = LOWORD(P[0]);
  v14 = P[1];
  v67 = 2LL;
  v66 = &v31;
  if ( LOWORD(P[0]) )
  {
    v68 = (const wchar_t *)P[1];
    v15 = LOWORD(P[0]) >> 1;
    v16 = LOWORD(P[0]);
  }
  else
  {
    v68 = L"(null)";
    v16 = 12;
    v15 = 6;
  }
  v69 = v16;
  v70 = 0;
  v31 = v15;
  v32 = EtwpTiFillProcessIdentity(v71, a2, &v35);
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'nsIT');
  v18 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_14;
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
    v19 = v32;
    v30[0] = *v18 >> 1;
    v20 = 2LL * (unsigned int)(v32 + 4);
    *(&UserData.Ptr + v20) = (ULONGLONG)v30;
    *((_QWORD *)&UserData.Size + v20) = 2LL;
    v9 = *v18;
    v7 = (const wchar_t *)*((_QWORD *)v18 + 1);
  }
  else
  {
LABEL_14:
    v19 = v32;
    v30[0] = 6;
    v21 = 2LL * (unsigned int)(v32 + 4);
    *(&UserData.Ptr + v21) = (ULONGLONG)v30;
    *((_QWORD *)&UserData.Size + v21) = 2LL;
  }
  v22 = 2LL * (unsigned int)(v19 + 5);
  v23 = v19 + 8;
  *(&UserData.Ptr + v22) = (ULONGLONG)v7;
  *(&UserData.Size + 2 * v22) = v9;
  *(&UserData.Reserved + 2 * v22) = 0;
  v24 = v33;
  v25 = 2LL * (unsigned int)(v19 + 6);
  *(&UserData.Ptr + v25) = (ULONGLONG)&v72;
  *((_QWORD *)&UserData.Size + v25) = 4LL;
  v26 = 2LL * (unsigned int)(v19 + 7);
  v27 = (const EVENT_DESCRIPTOR *)MITIGATION_AUDIT_USER_CET_SET_CONTEXT_IP_VALIDATION_FAILURE;
  *(&UserData.Ptr + v26) = (ULONGLONG)&a5;
  if ( v24 != 1 )
  {
    v27 = &MITIGATION_ENFORCE_USER_CET_SET_CONTEXT_IP_VALIDATION_FAILURE;
  }
  *((_QWORD *)&UserData.Size + v26) = 4LL;
  EtwWrite(EtwSecurityMitigationsRegHandle, v27, 0LL, v23, &UserData);
  if ( (unsigned int)dword_140E09038 > 5 && tlgKeywordOn((__int64)&dword_140E09038, 0x400000000000LL) )
  {
    v33 = v24;
    v40 = &v33;
    v41 = 4LL;
    v42 = v45;
    v44 = v6[1];
    v45[0] = *(unsigned __int16 *)v6;
    v46 = v49;
    v36 = v35;
    v50 = &v36;
    v52 = v55;
    v54 = *((_QWORD *)v28 + 1);
    v55[0] = *v28;
    v32 = v72;
    v56 = &v32;
    LODWORD(BaseAddress) = a5;
    p_BaseAddress = &BaseAddress;
    v60 = &v37;
    v43 = 2LL;
    v45[1] = 0;
    v47 = 2LL;
    v48 = v14;
    v49[0] = v13;
    v49[1] = 0;
    v51 = 8LL;
    v53 = 2LL;
    v55[1] = 0;
    v57 = 4LL;
    v59 = 4LL;
    v37 = 0x1000000LL;
    v61 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E09038,
      (unsigned __int8 *)&word_140057786,
      0LL,
      0LL,
      0xDu,
      &v39);
  }
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 0);
  }
}
