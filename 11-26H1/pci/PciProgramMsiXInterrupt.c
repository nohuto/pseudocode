/*
 * XREFs of PciProgramMsiXInterrupt @ 0x1400109A4
 * Callers:
 *     PciProgramInterruptResource @ 0x140009D50 (PciProgramInterruptResource.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciProcessInterruptMessageData @ 0x140010B60 (PciProcessInterruptMessageData.c)
 *     PciEtwLogDevicePciInterruptResource @ 0x140022D54 (PciEtwLogDevicePciInterruptResource.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall PciProgramMsiXInterrupt(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  unsigned int v3; // r12d
  unsigned int v6; // r14d
  __int64 result; // rax
  int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rdx
  _DWORD *v12; // rsi
  __int64 *v13; // rdi
  __int64 *v14; // rsi
  _DWORD *v15; // rdi
  __int64 i; // rcx
  unsigned int v17; // r8d
  signed __int32 v18[8]; // [rsp+0h] [rbp-70h] BYREF
  unsigned __int8 v19[4]; // [rsp+30h] [rbp-40h] BYREF
  int v20; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h]
  __int64 v23; // [rsp+48h] [rbp-28h] BYREF
  int v24; // [rsp+50h] [rbp-20h]
  int v25; // [rsp+54h] [rbp-1Ch]
  __int64 v26; // [rsp+58h] [rbp-18h] BYREF
  int v27; // [rsp+60h] [rbp-10h]

  v2 = a2[2];
  v3 = *(_DWORD *)(a1 + 1316);
  v26 = 0LL;
  v27 = 0;
  v21 = 0LL;
  v6 = 0;
  *(_WORD *)v19 = 0;
  v20 = 0;
  v25 = 0;
  v22 = v2;
  while ( v6 < v3 )
  {
    result = PciProcessInterruptMessageData(
               a1,
               a2[5],
               *(_DWORD *)(a2[4] + 4LL * v6) & 0x7FFFFFFF,
               (unsigned int)&v21,
               (__int64)&v20);
    if ( (int)result < 0 )
      return result;
    LOBYTE(v8) = v6;
    PciEtwLogDevicePciInterruptResource(a1, 3, v8, v21, v20);
    v9 = v21;
    v10 = 4LL;
    v11 = (_DWORD *)(v2 + 16LL * v6);
    v12 = v11;
    v13 = &v23;
    while ( v10 )
    {
      *(_DWORD *)v13 = *v12++;
      v13 = (__int64 *)((char *)v13 + 4);
      --v10;
    }
    v23 = v9;
    v24 = v20;
    if ( *(int *)(a2[4] + 4LL * v6) < 0 )
      v25 |= 1u;
    else
      v25 &= ~1u;
    v14 = &v23;
    v15 = v11;
    for ( i = 4LL; i; --i )
    {
      *v15 = *(_DWORD *)v14;
      v14 = (__int64 *)((char *)v14 + 4);
      ++v15;
    }
    _InterlockedOr(v18, 0);
    v2 = v22;
    ++v6;
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v26 + 2, *(unsigned __int8 *)(a1 + 61) + 2, 2u);
  v17 = *(unsigned __int8 *)(a1 + 61) + 2;
  WORD1(v26) |= 0x8000u;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v26 + 2, v17, 2u);
  if ( (*(_DWORD *)(a1 + 1744) & 0x200000) != 0 )
  {
    PciReadDeviceConfig(a1, v19, 4u, 2u);
    *(_WORD *)v19 &= ~0x400u;
    PciWriteDeviceConfig(a1, v19, 4u, 2u);
  }
  return 0LL;
}
