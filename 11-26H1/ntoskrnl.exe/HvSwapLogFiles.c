/*
 * XREFs of HvSwapLogFiles
 * Callers:
 *     CmpFlushHive
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HvGetEffectiveLogSizeCapForHive
 *     HvpLogTypeToLogArrayIndex
 */

__int64 __fastcall HvSwapLogFiles(__int64 a1)
{
  unsigned int v2; // eax
  char v3; // r10
  int v4; // r11d
  int v5; // ecx
  int v6; // r8d
  __int64 result; // rax
  bool v8; // [rsp+30h] [rbp-D0h] BYREF
  int v9; // [rsp+34h] [rbp-CCh] BYREF
  int v10; // [rsp+38h] [rbp-C8h] BYREF
  int v11; // [rsp+3Ch] [rbp-C4h] BYREF
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+44h] [rbp-BCh] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+60h] [rbp-A0h] BYREF
  bool *v17; // [rsp+80h] [rbp-80h]
  __int64 v18; // [rsp+88h] [rbp-78h]
  int *v19; // [rsp+90h] [rbp-70h]
  __int64 v20; // [rsp+98h] [rbp-68h]
  int *v21; // [rsp+A0h] [rbp-60h]
  __int64 v22; // [rsp+A8h] [rbp-58h]
  int *v23; // [rsp+B0h] [rbp-50h]
  __int64 v24; // [rsp+B8h] [rbp-48h]
  int *v25; // [rsp+C0h] [rbp-40h]
  __int64 v26; // [rsp+C8h] [rbp-38h]
  int *v27; // [rsp+D0h] [rbp-30h]
  __int64 v28; // [rsp+D8h] [rbp-28h]
  int *v29; // [rsp+E0h] [rbp-20h]
  __int64 v30; // [rsp+E8h] [rbp-18h]
  __int64 *v31; // [rsp+F0h] [rbp-10h]
  __int64 v32; // [rsp+F8h] [rbp-8h]

  HvGetEffectiveLogSizeCapForHive((unsigned int *)a1);
  LOBYTE(v2) = HvpLogTypeToLogArrayIndex(*(_DWORD *)(a1 + 168));
  v5 = *(_DWORD *)(a1 + 172);
  v6 = *(_DWORD *)(a1 + 176);
  if ( (unsigned int)dword_140E09FA8 > 5 )
  {
    v13 = *(_DWORD *)(a1 + 8LL * v2 + 1816);
    v17 = &v8;
    v9 = *(_DWORD *)(a1 + 280);
    v19 = &v9;
    v8 = v3 == 0;
    v10 = *(_DWORD *)(a1 + 188);
    v14 = v5 - v6;
    v21 = &v10;
    v18 = 1LL;
    v23 = &v11;
    v12 = *(_DWORD *)(a1 + 180);
    v25 = &v12;
    v27 = &v13;
    v29 = &v14;
    v15 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 200);
    v31 = &v15;
    v20 = 4LL;
    v22 = 4LL;
    v11 = v4;
    v24 = 4LL;
    v26 = 4LL;
    v28 = 4LL;
    v30 = 4LL;
    v32 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E09FA8,
      (unsigned __int8 *)byte_140059F29,
      0LL,
      0LL,
      0xAu,
      &v16);
  }
  *(_DWORD *)(a1 + 168) = 5 - (*(_DWORD *)(a1 + 168) != 4);
  result = *(unsigned int *)(a1 + 172);
  *(_QWORD *)(a1 + 176) = (unsigned int)result;
  *(_QWORD *)(a1 + 200) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  return result;
}
