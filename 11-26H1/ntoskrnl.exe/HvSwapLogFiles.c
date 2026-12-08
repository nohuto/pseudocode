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

__int64 __fastcall HvSwapLogFiles(__int64 a1, __int64 a2)
{
  unsigned int v3; // eax
  char v4; // r10
  int v5; // r11d
  int v6; // ecx
  int v7; // r8d
  __int64 result; // rax
  bool v9; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+34h] [rbp-CCh] BYREF
  int v11; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+3Ch] [rbp-C4h] BYREF
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+44h] [rbp-BCh] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+60h] [rbp-A0h] BYREF
  bool *v18; // [rsp+80h] [rbp-80h]
  __int64 v19; // [rsp+88h] [rbp-78h]
  int *v20; // [rsp+90h] [rbp-70h]
  __int64 v21; // [rsp+98h] [rbp-68h]
  int *v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  int *v24; // [rsp+B0h] [rbp-50h]
  __int64 v25; // [rsp+B8h] [rbp-48h]
  int *v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  int *v28; // [rsp+D0h] [rbp-30h]
  __int64 v29; // [rsp+D8h] [rbp-28h]
  int *v30; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  __int64 *v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]

  HvGetEffectiveLogSizeCapForHive((unsigned int *)a1);
  LOBYTE(v3) = HvpLogTypeToLogArrayIndex(*(_DWORD *)(a1 + 168));
  v6 = *(_DWORD *)(a1 + 172);
  v7 = *(_DWORD *)(a1 + 176);
  if ( (unsigned int)dword_140E09FA8 > 5 )
  {
    v14 = *(_DWORD *)(a1 + 8LL * v3 + 1816);
    v18 = &v9;
    v10 = *(_DWORD *)(a1 + 280);
    v20 = &v10;
    v9 = v4 == 0;
    v11 = *(_DWORD *)(a1 + 188);
    v15 = v6 - v7;
    v22 = &v11;
    v19 = 1LL;
    v24 = &v12;
    v13 = *(_DWORD *)(a1 + 180);
    v26 = &v13;
    v28 = &v14;
    v30 = &v15;
    v16 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 200);
    v32 = &v16;
    v21 = 4LL;
    v23 = 4LL;
    v12 = v5;
    v25 = 4LL;
    v27 = 4LL;
    v29 = 4LL;
    v31 = 4LL;
    v33 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E09FA8,
      (unsigned __int8 *)byte_140059F29,
      0LL,
      0LL,
      0xAu,
      &v17);
  }
  *(_DWORD *)(a1 + 168) = 5 - (*(_DWORD *)(a1 + 168) != 4);
  result = *(unsigned int *)(a1 + 172);
  *(_QWORD *)(a1 + 176) = (unsigned int)result;
  *(_QWORD *)(a1 + 200) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  return result;
}
