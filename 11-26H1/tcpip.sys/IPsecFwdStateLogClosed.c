/*
 * XREFs of IPsecFwdStateLogClosed
 * Callers:
 *     IPsecDeleteFwdStateEntry
 * Callees:
 *     __security_check_cookie
 *     IPsecFwdStateLog
 *     IPsecSerializeIPv4AddressEventParam
 */

__int64 __fastcall IPsecFwdStateLogClosed(__int64 a1)
{
  __int64 v1; // r8
  _QWORD *v2; // rcx
  __int64 result; // rax
  int v4; // eax
  __int64 v5; // r8
  __int64 *v6; // rcx
  __int64 *v7; // rdx
  char *v8; // r9
  __int64 *v9; // r10
  __int64 *v10; // r11
  char *v11; // rbx
  char *v12; // rdi
  char *v13; // rsi
  char *v14; // r14
  char *v15; // r15
  char *v16; // r12
  char *v17; // r13
  bool v18; // zf
  const EVENT_DESCRIPTOR *v19; // rcx
  ULONG UserDataCount; // [rsp+20h] [rbp-99h]
  __int64 v21; // [rsp+28h] [rbp-91h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-89h] BYREF
  __int64 v23; // [rsp+40h] [rbp-79h]
  __int64 v24; // [rsp+48h] [rbp-71h]
  __int64 v25; // [rsp+50h] [rbp-69h] BYREF
  __int64 v26; // [rsp+58h] [rbp-61h] BYREF
  __int64 v27; // [rsp+60h] [rbp-59h] BYREF
  __int64 v28; // [rsp+68h] [rbp-51h] BYREF
  char v29; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v30[4]; // [rsp+78h] [rbp-41h] BYREF
  _BYTE v31[4]; // [rsp+7Ch] [rbp-3Dh] BYREF
  char v32; // [rsp+80h] [rbp-39h] BYREF
  _BYTE v33[4]; // [rsp+88h] [rbp-31h] BYREF
  _BYTE v34[4]; // [rsp+8Ch] [rbp-2Dh] BYREF
  char v35; // [rsp+90h] [rbp-29h] BYREF
  char v36; // [rsp+98h] [rbp-21h] BYREF
  char v37; // [rsp+9Ch] [rbp-1Dh] BYREF
  char v38; // [rsp+A0h] [rbp-19h] BYREF
  char v39; // [rsp+A8h] [rbp-11h] BYREF
  char v40; // [rsp+ACh] [rbp-Dh] BYREF

  v1 = a1;
  v2 = (_QWORD *)(a1 + 304);
  v21 = 0LL;
  result = 0LL;
  if ( !*v2 )
  {
    return result;
  }
  v21 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v23 = v1 + 272;
  v4 = *(_DWORD *)(v1 + 216);
  UserData.Ptr = (ULONGLONG)v2;
  *(_QWORD *)&UserData.Size = 8LL;
  v24 = 1LL;
  if ( v4 == 4 )
  {
    IPsecSerializeIPv4AddressEventParam(&v25, v1 + 224);
    IPsecSerializeIPv4AddressEventParam(&v27, v5 + 220);
  }
  else
  {
    if ( v4 != 6 )
    {
      v6 = &v25;
      UserDataCount = 6;
      v7 = &v26;
      v8 = (char *)&v26 + 4;
      v9 = &v27;
      v10 = &v28;
      v11 = (char *)&v28 + 4;
      v12 = &v29;
      v13 = v30;
      v14 = v31;
      v15 = &v32;
      v16 = v33;
      v17 = v34;
      goto LABEL_8;
    }
    v26 = 16LL;
    v25 = v1 + 236;
    v27 = v1 + 220;
    v28 = 16LL;
  }
  v6 = (__int64 *)&v29;
  UserDataCount = 8;
  v7 = (__int64 *)v30;
  v8 = v31;
  v9 = (__int64 *)&v32;
  v10 = (__int64 *)v33;
  v11 = v34;
  v12 = &v35;
  v13 = &v36;
  v14 = &v37;
  v15 = &v38;
  v16 = &v39;
  v17 = &v40;
LABEL_8:
  *v6 = v1 + 270;
  *(_DWORD *)v7 = 2;
  v18 = *(_DWORD *)(v1 + 216) == 6;
  *(_DWORD *)v8 = 0;
  *(_DWORD *)v10 = 2;
  *v9 = v1 + 268;
  *(_DWORD *)v11 = 0;
  *(_DWORD *)v13 = 8;
  *(_DWORD *)v14 = 0;
  *(_QWORD *)v12 = v1 + 312;
  *(_DWORD *)v16 = 8;
  v19 = (const EVENT_DESCRIPTOR *)&BfeResourceFlowClosed;
  *(_DWORD *)v17 = 0;
  if ( !v18 )
  {
    v19 = &BfeResourceFlowClosedV4;
  }
  *(_QWORD *)v15 = &v21;
  return IPsecFwdStateLog(v19, UserDataCount, &UserData);
}
