/*
 * XREFs of EtwTimLogProhibitChildProcessCreation
 * Callers:
 *     SeSubProcessToken
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpQueryProcessCommandLine
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwWrite
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 */

void __fastcall EtwTimLogProhibitChildProcessCreation(
        int a1,
        __int64 a2,
        UNICODE_STRING *p_DestinationString,
        UNICODE_STRING *a4)
{
  __int64 *v4; // rax
  __int64 *v5; // rsi
  char v9; // r12
  unsigned __int16 v10; // r14
  wchar_t *v11; // r15
  const wchar_t *v12; // rcx
  int v13; // eax
  __int16 v14; // ax
  int v15; // ecx
  unsigned int v16; // eax
  int v17; // eax
  ULONGLONG v18; // r10
  int v19; // r9d
  int v20; // r9d
  ULONG v21; // edx
  ULONGLONG v22; // r8
  __int16 v23; // ax
  __int64 v24; // rax
  __int64 v25; // rcx
  ULONG v26; // edx
  __int16 v27; // ax
  __int64 v28; // rax
  __int64 v29; // rcx
  ULONG v30; // r9d
  const EVENT_DESCRIPTOR *v31; // rdx
  int v32; // r13d
  _WORD v33[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v34; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v35; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v36; // [rsp+3Ch] [rbp-C4h] BYREF
  int v37; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v38; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v40; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v42; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v43[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v44; // [rsp+B0h] [rbp-50h]
  __int64 v45; // [rsp+B8h] [rbp-48h]
  __int64 *v46; // [rsp+C0h] [rbp-40h]
  __int64 v47; // [rsp+C8h] [rbp-38h] BYREF
  __int64 *v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h] BYREF
  __int64 *v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h] BYREF
  __int64 *v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 *Buffer; // [rsp+100h] [rbp+0h]
  __int64 Length; // [rsp+108h] [rbp+8h] BYREF
  int *v56; // [rsp+110h] [rbp+10h]
  __int64 v57; // [rsp+118h] [rbp+18h]
  wchar_t *v58; // [rsp+120h] [rbp+20h]
  int v59; // [rsp+128h] [rbp+28h] BYREF
  int v60; // [rsp+12Ch] [rbp+2Ch]
  _DWORD *v61; // [rsp+130h] [rbp+30h]
  __int64 v62; // [rsp+138h] [rbp+38h]
  wchar_t *v63; // [rsp+140h] [rbp+40h]
  _DWORD v64[2]; // [rsp+148h] [rbp+48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+150h] [rbp+50h] BYREF
  const wchar_t *v66; // [rsp+160h] [rbp+60h]
  int v67; // [rsp+168h] [rbp+68h]
  int v68; // [rsp+16Ch] [rbp+6Ch]
  __int16 *v69; // [rsp+170h] [rbp+70h]
  __int64 v70; // [rsp+178h] [rbp+78h]
  const wchar_t *v71; // [rsp+180h] [rbp+80h]
  int v72; // [rsp+188h] [rbp+88h]
  int v73; // [rsp+18Ch] [rbp+8Ch]
  __int64 v74[24]; // [rsp+190h] [rbp+90h] BYREF

  v4 = *(__int64 **)(a2 + 848);
  v5 = &EmptyUnicodeString;
  v37 = a1;
  v38 = 0LL;
  v33[0] = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  if ( v4 )
  {
    v5 = v4;
  }
  *(_OWORD *)P = 0LL;
  v9 = 1;
  DestinationString = 0LL;
  v42 = 0LL;
  EtwpQueryProcessCommandLine(a2, (__int64)P);
  v10 = (unsigned __int16)P[0];
  if ( !LOWORD(P[0]) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)P, L"Unknown");
    v10 = (unsigned __int16)P[0];
    v9 = 0;
  }
  if ( !p_DestinationString || !p_DestinationString->Length )
  {
    RtlInitUnicodeString(&DestinationString, L"Unknown");
    p_DestinationString = &DestinationString;
  }
  if ( !a4 || !a4->Length )
  {
    RtlInitUnicodeString(&v42, L"Unknown");
    a4 = &v42;
  }
  v11 = (wchar_t *)P[1];
  if ( (unsigned int)dword_140E09000 > 5
    && v37 == 2
    && (qword_140E09010 & 0x200000000001LL) != 0
    && (qword_140E09018 & 0x200000000001LL) == qword_140E09018 )
  {
    v45 = 2LL;
    HIDWORD(v47) = 0;
    v44 = &v47;
    v46 = (__int64 *)v5[1];
    LODWORD(v47) = *(unsigned __int16 *)v5;
    v48 = &v51;
    v51 = v10;
    v52 = &Length;
    Buffer = (unsigned __int64 *)p_DestinationString->Buffer;
    Length = p_DestinationString->Length;
    v56 = &v59;
    v58 = a4->Buffer;
    v59 = a4->Length;
    v49 = 2LL;
    v53 = 2LL;
    v57 = 2LL;
    v60 = 0;
    v50 = (__int64 *)P[1];
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09000, (unsigned __int8 *)byte_140057CCB, 0LL, 0LL, 0xAu, v43);
  }
  if ( v5 && *(_WORD *)v5 )
  {
    v33[0] = *(_WORD *)v5 >> 1;
    UserData.Ptr = (ULONGLONG)v33;
    *(_QWORD *)&UserData.Size = 2LL;
    v13 = *(unsigned __int16 *)v5;
    v12 = (const wchar_t *)v5[1];
  }
  else
  {
    v33[0] = 6;
    UserData.Ptr = (ULONGLONG)v33;
    v12 = L"(null)";
    v13 = 12;
    *(_QWORD *)&UserData.Size = 2LL;
  }
  v67 = v13;
  v69 = &v34;
  v66 = v12;
  v68 = 0;
  v70 = 2LL;
  if ( v10 )
  {
    v71 = v11;
    v14 = v10 >> 1;
    v15 = v10;
  }
  else
  {
    v71 = L"(null)";
    v15 = 12;
    v14 = 6;
  }
  v72 = v15;
  v34 = v14;
  v73 = 0;
  v16 = EtwpTiFillProcessIdentity(v74, a2, &v38);
  v17 = EtwpTiFillThreadIdentity(
          (_QWORD *)&UserData + 2 * v16 + 8,
          (__int64)KeGetCurrentThread(),
          16LL * (v16 + 4),
          v16);
  v20 = v17 + v19;
  if ( p_DestinationString && p_DestinationString->Length )
  {
    v22 = (ULONGLONG)p_DestinationString->Buffer;
    v21 = p_DestinationString->Length;
    v23 = p_DestinationString->Length >> 1;
  }
  else
  {
    v21 = 12;
    v22 = v18;
    v23 = 6;
  }
  v35 = v23;
  v24 = 2LL * (unsigned int)(v20 + 4);
  *(&UserData.Ptr + v24) = (ULONGLONG)&v35;
  v25 = 2LL * (unsigned int)(v20 + 5);
  *((_QWORD *)&UserData.Size + v24) = 2LL;
  *(&UserData.Ptr + v25) = v22;
  *(&UserData.Size + 2 * v25) = v21;
  *(&UserData.Reserved + 2 * v25) = 0;
  if ( a4 && a4->Length )
  {
    v18 = (ULONGLONG)a4->Buffer;
    v26 = a4->Length;
    v27 = a4->Length >> 1;
  }
  else
  {
    v26 = 12;
    v27 = 6;
  }
  v36 = v27;
  v28 = 2LL * (unsigned int)(v20 + 6);
  *(&UserData.Ptr + v28) = (ULONGLONG)&v36;
  *((_QWORD *)&UserData.Size + v28) = 2LL;
  v29 = 2LL * (unsigned int)(v20 + 7);
  v30 = v20 + 8;
  *(&UserData.Ptr + v29) = v18;
  *(&UserData.Size + 2 * v29) = v26;
  v31 = (const EVENT_DESCRIPTOR *)MITIGATION_AUDIT_PROHIBIT_CHILD_PROCESS_CREATION;
  *(&UserData.Reserved + 2 * v29) = 0;
  v32 = v37;
  if ( v37 != 1 )
  {
    v31 = &MITIGATION_ENFORCE_PROHIBIT_CHILD_PROCESS_CREATION;
  }
  EtwWrite(EtwSecurityMitigationsRegHandle, v31, 0LL, v30, &UserData);
  if ( (unsigned int)dword_140E09038 > 5
    && (qword_140E09048 & 0x400000000000LL) != 0
    && (qword_140E09050 & 0x400000000000LL) == qword_140E09050 )
  {
    v37 = v32;
    HIDWORD(v49) = 0;
    v44 = (__int64 *)&v37;
    v46 = &v49;
    v48 = (__int64 *)v5[1];
    LODWORD(v49) = *(unsigned __int16 *)v5;
    v50 = &v53;
    v53 = v10;
    v40 = v38;
    Buffer = &v40;
    v56 = &v59;
    v58 = p_DestinationString->Buffer;
    v59 = p_DestinationString->Length;
    v61 = v64;
    v63 = a4->Buffer;
    v64[0] = a4->Length;
    v60 = 0;
    v64[1] = 0;
    v45 = 4LL;
    v47 = 2LL;
    v51 = 2LL;
    v52 = (__int64 *)v11;
    Length = 8LL;
    v57 = 2LL;
    v62 = 2LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09038, (unsigned __int8 *)byte_140057C33, 0LL, 0LL, 0xCu, v43);
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v11, 0);
  }
}
