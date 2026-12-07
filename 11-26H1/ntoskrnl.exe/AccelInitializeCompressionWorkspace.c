/*
 * XREFs of AccelInitializeCompressionWorkspace
 * Callers:
 *     SmHwAcceleratorCreate
 *     SmHwInitializeAccelDescriptor
 * Callees:
 *     __security_check_cookie
 *     AccelpInternalOperationHandler
 *     memset_0
 */

__int64 __fastcall AccelInitializeCompressionWorkspace(__int64 a1)
{
  __int64 result; // rax
  __int64 *v3; // rdx
  int v4; // r8d
  int v5; // r10d
  int v6; // ecx
  int v7; // r9d
  __int64 v8; // rax
  _DWORD v9[2]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v10; // [rsp+28h] [rbp-51h]
  __int64 v11; // [rsp+30h] [rbp-49h]
  int v12; // [rsp+38h] [rbp-41h]
  __int128 v13; // [rsp+40h] [rbp-39h]
  __int64 v14; // [rsp+50h] [rbp-29h]
  __int64 v15; // [rsp+58h] [rbp-21h]
  int v16; // [rsp+60h] [rbp-19h]
  int v17; // [rsp+64h] [rbp-15h]
  int v18; // [rsp+68h] [rbp-11h]
  int v19; // [rsp+6Ch] [rbp-Dh]
  _OWORD v20[2]; // [rsp+A0h] [rbp+27h] BYREF

  v9[1] = 0;
  memset_0(v9, 0, 0x74uLL);
  memset(v20, 0, sizeof(v20));
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( !*(_WORD *)a1 || *(_WORD *)(a1 + 2) < 0x40u )
  {
    return 3221225561LL;
  }
  v3 = *(__int64 **)(a1 + 8);
  if ( !v3 )
  {
    return 3221225485LL;
  }
  v4 = *(_DWORD *)(a1 + 56);
  if ( v4 )
  {
    if ( !*(_QWORD *)(a1 + 48) )
    {
      return 3221225485LL;
    }
  }
  v5 = *(_DWORD *)(a1 + 28);
  if ( (unsigned int)(v5 - 6) > 1 )
  {
    return 3221225485LL;
  }
  v6 = *(_DWORD *)(a1 + 32);
  if ( !v6 )
  {
    return 3221225485LL;
  }
  if ( (v6 & 0xFFFFFFF0) != 0 )
  {
    return 3221225485LL;
  }
  if ( ((v6 - 1) & v6) != 0 )
  {
    return 3221225485LL;
  }
  v7 = *(_DWORD *)(a1 + 36);
  if ( (unsigned int)(v7 - 1) > 1 )
  {
    return 3221225485LL;
  }
  v11 = *(_QWORD *)(a1 + 8);
  v9[0] = 514;
  v10 = *v3;
  v15 = *(_QWORD *)(a1 + 16);
  v16 = *(_DWORD *)(a1 + 24);
  v8 = *(_QWORD *)(a1 + 48);
  v18 = v6;
  *(_QWORD *)&v20[0] = v8;
  v12 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v17 = v5;
  v19 = v7;
  DWORD2(v20[0]) = v4;
  result = AccelpInternalOperationHandler((__int64)v9, (unsigned int *)v20);
  if ( (int)(result + 0x80000000) < 0 || (_DWORD)result == -1073741789 )
  {
    *(_DWORD *)(a1 + 56) = DWORD2(v20[0]);
  }
  return result;
}
