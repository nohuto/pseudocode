/*
 * XREFs of HalpHvMapDeviceMsiRange
 * Callers:
 *     HalpInterruptRemap
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpHvBuildDeviceId
 */

__int64 __fastcall HalpHvMapDeviceMsiRange(
        unsigned int a1,
        unsigned int a2,
        int *a3,
        char a4,
        __int64 a5,
        unsigned int a6)
{
  bool v6; // zf
  __int64 v8; // rbx
  int v9; // r11d
  unsigned int v10; // r8d
  int v11; // r9d
  int v12; // r10d
  __int64 v13; // rdx
  int v14; // eax
  _BYTE v15[2]; // [rsp+30h] [rbp-29h] BYREF
  __int16 v16; // [rsp+32h] [rbp-27h]
  __int64 v17; // [rsp+38h] [rbp-21h] BYREF
  __int128 v18; // [rsp+40h] [rbp-19h] BYREF
  __int64 v19; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-1h]
  int v21; // [rsp+5Ch] [rbp+3h]
  int v22; // [rsp+60h] [rbp+7h]
  __int64 v23; // [rsp+64h] [rbp+Bh]
  int v24; // [rsp+6Ch] [rbp+13h]

  v6 = *a3 == 3;
  v18 = 0LL;
  v17 = 0LL;
  if ( v6 )
  {
    return 3221225659LL;
  }
  v15[1] = a1;
  v16 = a1 >> 8;
  v15[0] = (8 * a2) | (a2 >> 5) & 7;
  HalpHvBuildDeviceId((__int64)v15, a3, a4, (__int64)&v17);
  v8 = v17;
  v22 = *(_DWORD *)(a5 + 4);
  v21 = 0;
  v23 = 0LL;
  v24 = 0;
  v19 = 0LL;
  v20 = a6;
  v9 = guard_dispatch_icall_no_overrides(v17, &v19, a5 + 24, &v18);
  if ( v9 >= 0 )
  {
    v10 = 0;
    if ( a6 )
    {
      v11 = HIDWORD(v18);
      v12 = DWORD2(v18);
      do
      {
        v13 = 88LL * v10;
        *(_QWORD *)(v13 + a5 + 44) = 0LL;
        *(_DWORD *)(v13 + a5 + 52) = 0;
        v14 = v11 + v10++;
        *(_DWORD *)(a5 + v13 + 48) = v12;
        *(_DWORD *)(a5 + v13 + 52) = v14;
        *(_QWORD *)(a5 + v13 + 64) = v8;
      }
      while ( v10 < a6 );
    }
  }
  return (unsigned int)v9;
}
