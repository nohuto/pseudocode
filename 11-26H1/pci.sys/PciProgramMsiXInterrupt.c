/*
 * XREFs of PciProgramMsiXInterrupt
 * Callers:
 *     PciProgramInterruptResource
 * Callees:
 *     __security_check_cookie
 *     PciEtwLogDevicePciInterruptResource
 *     PciProcessInterruptMessageData
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciProgramMsiXInterrupt(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned int v3; // r12d
  unsigned int v6; // r14d
  __int64 result; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  _DWORD *v10; // rdx
  _DWORD *v11; // rsi
  __int64 *v12; // rdi
  __int64 *v13; // rsi
  _DWORD *v14; // rdi
  __int64 i; // rcx
  unsigned int v16; // r8d
  signed __int32 v17[8]; // [rsp+0h] [rbp-70h] BYREF
  __int64 v18; // [rsp+20h] [rbp-50h]
  unsigned __int8 v19[4]; // [rsp+30h] [rbp-40h] BYREF
  int v20; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h]
  __int64 v23; // [rsp+48h] [rbp-28h] BYREF
  int v24; // [rsp+50h] [rbp-20h]
  int v25; // [rsp+54h] [rbp-1Ch]
  __int64 v26; // [rsp+58h] [rbp-18h] BYREF
  int v27; // [rsp+60h] [rbp-10h]

  v2 = *(_QWORD *)(a2 + 16);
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
               *(_DWORD **)(a2 + 40),
               *(_DWORD *)(*(_QWORD *)(a2 + 32) + 4LL * v6) & 0x7FFFFFFF,
               &v21,
               &v20);
    if ( (int)result < 0 )
    {
      return result;
    }
    LODWORD(v18) = v20;
    PciEtwLogDevicePciInterruptResource(a1, 3, v6, v21, v18);
    v8 = v21;
    v9 = 4LL;
    v10 = (_DWORD *)(v2 + 16LL * v6);
    v11 = v10;
    v12 = &v23;
    while ( v9 )
    {
      *(_DWORD *)v12 = *v11++;
      v12 = (__int64 *)((char *)v12 + 4);
      --v9;
    }
    v23 = v8;
    v24 = v20;
    if ( *(int *)(*(_QWORD *)(a2 + 32) + 4LL * v6) < 0 )
    {
      v25 |= 1u;
    }
    else
    {
      v25 &= ~1u;
    }
    v13 = &v23;
    v14 = v10;
    for ( i = 4LL; i; --i )
    {
      *v14 = *(_DWORD *)v13;
      v13 = (__int64 *)((char *)v13 + 4);
      ++v14;
    }
    _InterlockedOr(v17, 0);
    v2 = v22;
    ++v6;
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v26 + 2, *(unsigned __int8 *)(a1 + 61) + 2, 2u);
  v16 = *(unsigned __int8 *)(a1 + 61) + 2;
  WORD1(v26) |= 0x8000u;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v26 + 2, v16, 2u);
  if ( (*(_DWORD *)(a1 + 1744) & 0x200000) != 0 )
  {
    PciReadDeviceConfig(a1, v19, 4u, 2u);
    *(_WORD *)v19 &= ~0x400u;
    PciWriteDeviceConfig(a1, v19, 4u, 2u);
  }
  return 0LL;
}
