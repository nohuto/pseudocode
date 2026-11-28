/*
 * XREFs of IPsecFwdStateLogClosed @ 0x14026F8E0
 * Callers:
 *     IPsecDeleteFwdStateEntry @ 0x14026F490 (IPsecDeleteFwdStateEntry.c)
 * Callees:
 *     IPsecSerializeIPv4AddressEventParam @ 0x14019F6F8 (IPsecSerializeIPv4AddressEventParam.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPsecFwdStateLog @ 0x14026F890 (IPsecFwdStateLog.c)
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
  _QWORD v22[4]; // [rsp+30h] [rbp-89h] BYREF
  __int64 v23; // [rsp+50h] [rbp-69h] BYREF
  __int64 v24; // [rsp+58h] [rbp-61h] BYREF
  __int64 v25; // [rsp+60h] [rbp-59h] BYREF
  __int64 v26; // [rsp+68h] [rbp-51h] BYREF
  char v27; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v28[4]; // [rsp+78h] [rbp-41h] BYREF
  _BYTE v29[4]; // [rsp+7Ch] [rbp-3Dh] BYREF
  char v30; // [rsp+80h] [rbp-39h] BYREF
  _BYTE v31[4]; // [rsp+88h] [rbp-31h] BYREF
  _BYTE v32[4]; // [rsp+8Ch] [rbp-2Dh] BYREF
  char v33; // [rsp+90h] [rbp-29h] BYREF
  char v34; // [rsp+98h] [rbp-21h] BYREF
  char v35; // [rsp+9Ch] [rbp-1Dh] BYREF
  char v36; // [rsp+A0h] [rbp-19h] BYREF
  char v37; // [rsp+A8h] [rbp-11h] BYREF
  char v38; // [rsp+ACh] [rbp-Dh] BYREF

  v1 = a1;
  v2 = (_QWORD *)(a1 + 304);
  v21 = 0LL;
  result = 0LL;
  if ( !*v2 )
    return result;
  v21 = MEMORY[0xFFFFF78000000014];
  v22[2] = v1 + 272;
  v4 = *(_DWORD *)(v1 + 216);
  v22[0] = v2;
  v22[1] = 8LL;
  v22[3] = 1LL;
  if ( v4 == 4 )
  {
    IPsecSerializeIPv4AddressEventParam(&v23, v1 + 224);
    IPsecSerializeIPv4AddressEventParam(&v25, v5 + 220);
  }
  else
  {
    if ( v4 != 6 )
    {
      v6 = &v23;
      UserDataCount = 6;
      v7 = &v24;
      v8 = (char *)&v24 + 4;
      v9 = &v25;
      v10 = &v26;
      v11 = (char *)&v26 + 4;
      v12 = &v27;
      v13 = v28;
      v14 = v29;
      v15 = &v30;
      v16 = v31;
      v17 = v32;
      goto LABEL_8;
    }
    v24 = 16LL;
    v23 = v1 + 236;
    v25 = v1 + 220;
    v26 = 16LL;
  }
  v6 = (__int64 *)&v27;
  UserDataCount = 8;
  v7 = (__int64 *)v28;
  v8 = v29;
  v9 = (__int64 *)&v30;
  v10 = (__int64 *)v31;
  v11 = v32;
  v12 = &v33;
  v13 = &v34;
  v14 = &v35;
  v15 = &v36;
  v16 = &v37;
  v17 = &v38;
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
    v19 = &BfeResourceFlowClosedV4;
  *(_QWORD *)v15 = &v21;
  return IPsecFwdStateLog(v19, UserDataCount, (PEVENT_DATA_DESCRIPTOR)v22);
}
