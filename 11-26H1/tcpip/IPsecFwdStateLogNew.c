/*
 * XREFs of IPsecFwdStateLogNew @ 0x14026FAB8
 * Callers:
 *     IPsecCreateFwdState @ 0x14026F108 (IPsecCreateFwdState.c)
 * Callees:
 *     IPsecSerializeIPv4AddressEventParam @ 0x14019F6F8 (IPsecSerializeIPv4AddressEventParam.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPsecFwdStateLog @ 0x14026F890 (IPsecFwdStateLog.c)
 */

__int64 __fastcall IPsecFwdStateLogNew(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // r8
  __int64 *v5; // rcx
  ULONG v6; // edx
  __int64 *v7; // r9
  char *v8; // r10
  __int64 *v9; // r11
  __int64 *v10; // rbx
  char *v11; // rdi
  char *v12; // rsi
  char *v13; // r14
  char *v14; // r15
  const EVENT_DESCRIPTOR *v15; // rcx
  int v16; // eax
  _QWORD v18[4]; // [rsp+20h] [rbp-79h] BYREF
  __int64 v19; // [rsp+40h] [rbp-59h] BYREF
  __int64 v20; // [rsp+48h] [rbp-51h] BYREF
  __int64 v21; // [rsp+50h] [rbp-49h] BYREF
  __int64 v22; // [rsp+58h] [rbp-41h] BYREF
  char v23; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v24[4]; // [rsp+68h] [rbp-31h] BYREF
  _BYTE v25[4]; // [rsp+6Ch] [rbp-2Dh] BYREF
  char v26; // [rsp+70h] [rbp-29h] BYREF
  char v27; // [rsp+78h] [rbp-21h] BYREF
  char v28; // [rsp+7Ch] [rbp-1Dh] BYREF
  char v29; // [rsp+80h] [rbp-19h] BYREF
  char v30; // [rsp+88h] [rbp-11h] BYREF
  char v31; // [rsp+8Ch] [rbp-Dh] BYREF

  v1 = a1;
  v2 = 0LL;
  if ( !*(_QWORD *)(v1 + 304) )
    return v2;
  v18[0] = v1 + 304;
  v18[2] = v1 + 272;
  v3 = *(_DWORD *)(v1 + 216);
  v18[1] = 8LL;
  v18[3] = 1LL;
  if ( v3 == 4 )
  {
    IPsecSerializeIPv4AddressEventParam(&v19, v1 + 224);
    IPsecSerializeIPv4AddressEventParam(&v21, v4 + 220);
  }
  else
  {
    if ( v3 != 6 )
    {
      v5 = &v19;
      v6 = 5;
      v7 = &v20;
      v8 = (char *)&v20 + 4;
      v9 = &v21;
      v10 = &v22;
      v11 = (char *)&v22 + 4;
      v12 = &v23;
      v13 = v24;
      v14 = v25;
      goto LABEL_8;
    }
    v20 = 16LL;
    v19 = v1 + 236;
    v21 = v1 + 220;
    v22 = 16LL;
  }
  v5 = (__int64 *)&v23;
  v6 = 7;
  v7 = (__int64 *)v24;
  v8 = v25;
  v9 = (__int64 *)&v26;
  v10 = (__int64 *)&v27;
  v11 = &v28;
  v12 = &v29;
  v13 = &v30;
  v14 = &v31;
LABEL_8:
  *(_DWORD *)v8 = 0;
  *v5 = v1 + 270;
  *(_DWORD *)v7 = 2;
  *v9 = v1 + 268;
  *(_DWORD *)v10 = 2;
  v15 = (const EVENT_DESCRIPTOR *)&BfeResourceFlowNew;
  *(_DWORD *)v11 = 0;
  *(_QWORD *)v12 = v1 + 312;
  v16 = *(_DWORD *)(v1 + 216);
  *(_DWORD *)v13 = 8;
  *(_DWORD *)v14 = 0;
  if ( v16 != 6 )
    v15 = &BfeResourceFlowNewV4;
  return IPsecFwdStateLog(v15, v6, (PEVENT_DATA_DESCRIPTOR)v18);
}
