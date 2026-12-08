/*
 * XREFs of EtwTimLogProhibitLowILImageMap
 * Callers:
 *     MiAllowImageMap
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpQueryProcessCommandLine
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwWriteEx
 *     ExFreePoolWithTag
 */

void __fastcall EtwTimLogProhibitLowILImageMap(int a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 *v4; // rsi
  const wchar_t *v5; // r12
  __int64 *v6; // rax
  ULONG v7; // r15d
  unsigned __int16 v8; // ax
  int v9; // eax
  const wchar_t *v10; // rcx
  int v11; // r14d
  PVOID v12; // rdi
  __int16 v13; // ax
  int v14; // ecx
  int v15; // eax
  int v16; // eax
  int v17; // r9d
  int v18; // edx
  unsigned int v19; // ecx
  __int16 v20; // ax
  __int64 v21; // rax
  __int64 v22; // rcx
  ULONG UserDataCount; // eax
  const EVENT_DESCRIPTOR *v24; // rdx
  int v25; // r15d
  _WORD v26[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v27; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v33[32]; // [rsp+70h] [rbp-90h] BYREF
  int *v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  _DWORD *v36; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  __int64 v38; // [rsp+B0h] [rbp-50h]
  _DWORD v39[2]; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD *v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  PVOID v42; // [rsp+D0h] [rbp-30h]
  _DWORD v43[2]; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  _DWORD *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  __int64 v48; // [rsp+100h] [rbp+0h]
  _DWORD v49[2]; // [rsp+108h] [rbp+8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+110h] [rbp+10h] BYREF
  const wchar_t *v51; // [rsp+120h] [rbp+20h]
  int v52; // [rsp+128h] [rbp+28h]
  int v53; // [rsp+12Ch] [rbp+2Ch]
  __int16 *v54; // [rsp+130h] [rbp+30h]
  __int64 v55; // [rsp+138h] [rbp+38h]
  const wchar_t *v56; // [rsp+140h] [rbp+40h]
  int v57; // [rsp+148h] [rbp+48h]
  int v58; // [rsp+14Ch] [rbp+4Ch]
  __int64 v59[20]; // [rsp+150h] [rbp+50h] BYREF

  v30 = a2;
  v29 = a1;
  v4 = &EmptyUnicodeString;
  v31 = 0LL;
  v5 = L"(null)";
  v26[0] = 0;
  v6 = *(__int64 **)(a2 + 848);
  v27 = 0;
  v28 = 0;
  if ( v6 )
  {
    v4 = v6;
  }
  v7 = 12;
  *(_OWORD *)P = 0LL;
  v8 = *(_WORD *)v4;
  *(_QWORD *)&UserData.Size = 2LL;
  if ( v8 )
  {
    v26[0] = v8 >> 1;
    UserData.Ptr = (ULONGLONG)v26;
    v9 = *(unsigned __int16 *)v4;
    v10 = (const wchar_t *)v4[1];
  }
  else
  {
    v26[0] = 6;
    UserData.Ptr = (ULONGLONG)v26;
    v10 = L"(null)";
    v9 = 12;
  }
  v51 = v10;
  v53 = 0;
  v52 = v9;
  EtwpQueryProcessCommandLine(a2, (UNICODE_STRING *)P);
  v11 = LOWORD(P[0]);
  v12 = P[1];
  v55 = 2LL;
  v54 = &v27;
  if ( LOWORD(P[0]) )
  {
    v56 = (const wchar_t *)P[1];
    v13 = LOWORD(P[0]) >> 1;
    v14 = LOWORD(P[0]);
  }
  else
  {
    v56 = L"(null)";
    v14 = 12;
    v13 = 6;
  }
  v57 = v14;
  v27 = v13;
  v58 = 0;
  v15 = EtwpTiFillProcessIdentity(v59, v30, &v31);
  v16 = EtwpTiFillThreadIdentity(&UserData.Ptr + 2 * (unsigned int)(v15 + 4), (__int64)KeGetCurrentThread());
  v18 = v16 + v17;
  v19 = v16 + v17 + 4;
  if ( a3 && *a3 )
  {
    v5 = (const wchar_t *)*((_QWORD *)a3 + 1);
    v7 = *a3;
    v20 = *a3 >> 1;
  }
  else
  {
    v20 = 6;
  }
  v28 = v20;
  v21 = 2LL * v19;
  *(&UserData.Ptr + v21) = (ULONGLONG)&v28;
  v22 = 2LL * (unsigned int)(v18 + 5);
  *((_QWORD *)&UserData.Size + v21) = 2LL;
  UserDataCount = v18 + 6;
  v24 = (const EVENT_DESCRIPTOR *)MITIGATION_AUDIT_PROHIBIT_LOWIL_IMAGE_MAP;
  *(&UserData.Ptr + v22) = (ULONGLONG)v5;
  *(&UserData.Size + 2 * v22) = v7;
  *(&UserData.Reserved + 2 * v22) = 0;
  v25 = v29;
  if ( v29 != 1 )
  {
    v24 = &MITIGATION_ENFORCE_PROHIBIT_LOWIL_IMAGE_MAP;
  }
  EtwWriteEx(EtwSecurityMitigationsRegHandle, v24, 0LL, 1u, 0LL, 0LL, UserDataCount, &UserData);
  if ( (unsigned int)dword_140E09038 > 5 && tlgKeywordOn((__int64)&dword_140E09038, 0x400000000000LL) )
  {
    v29 = v25;
    v34 = &v29;
    v35 = 4LL;
    v36 = v39;
    v38 = v4[1];
    v39[0] = *(unsigned __int16 *)v4;
    v40 = v43;
    v30 = v31;
    v44 = &v30;
    v46 = v49;
    v48 = *((_QWORD *)a3 + 1);
    v49[0] = *a3;
    v37 = 2LL;
    v39[1] = 0;
    v41 = 2LL;
    v42 = v12;
    v43[0] = v11;
    v43[1] = 0;
    v45 = 8LL;
    v47 = 2LL;
    v49[1] = 0;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E09038,
      (unsigned __int8 *)byte_140057DAD,
      0LL,
      0LL,
      0xAu,
      (PEVENT_DATA_DESCRIPTOR)v33);
  }
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
}
