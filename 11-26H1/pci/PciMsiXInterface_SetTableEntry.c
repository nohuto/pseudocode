/*
 * XREFs of PciMsiXInterface_SetTableEntry @ 0x140010610
 * Callers:
 *     <none>
 * Callees:
 *     PciProcessInterruptMessageData @ 0x140010B60 (PciProcessInterruptMessageData.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall PciMsiXInterface_SetTableEntry(__int64 a1, unsigned int a2, unsigned int a3)
{
  bool v3; // zf
  __int64 v5; // rbx
  __int64 result; // rax
  __int64 v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 *v12; // rdi
  _DWORD *v13; // r9
  __int64 v14; // rcx
  _DWORD *v15; // rsi
  __int64 *v16; // rsi
  int v17; // eax
  _DWORD *v18; // rdi
  __int64 v19; // rcx
  __int64 *v20; // rsi
  _DWORD *v21; // rdi
  __int64 i; // rcx
  signed __int32 v23[8]; // [rsp+0h] [rbp-60h] BYREF
  int v24; // [rsp+30h] [rbp-30h] BYREF
  __int64 v25; // [rsp+38h] [rbp-28h] BYREF
  __int64 v26; // [rsp+40h] [rbp-20h] BYREF
  int v27; // [rsp+48h] [rbp-18h]
  unsigned int v28; // [rsp+4Ch] [rbp-14h]

  v3 = *(_DWORD *)a1 == 1147757392;
  v5 = a2;
  v25 = 0LL;
  v24 = 0;
  v28 = 0;
  if ( !v3 || *(_DWORD *)(a1 + 1176) != 3 || a2 >= *(_DWORD *)(a1 + 1316) || a3 >= *(_DWORD *)(a1 + 1200) )
    return 3221225485LL;
  if ( !*(_QWORD *)(a1 + 1192) )
    return 3221225860LL;
  result = PciProcessInterruptMessageData(a1, *(_QWORD *)(a1 + 1216), a3, (unsigned int)&v25, (__int64)&v24);
  if ( (int)result >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 1208);
    v9 = *(_DWORD *)(v8 + 4 * v5) & 0x80000000;
    *(_DWORD *)(v8 + 4 * v5) = a3 | v9;
    v10 = *(_QWORD *)(a1 + 1192);
    v11 = v25;
    v12 = &v26;
    v13 = (_DWORD *)(16LL * (unsigned int)v5 + v10);
    v14 = 4LL;
    v15 = v13;
    while ( v14 )
    {
      *(_DWORD *)v12 = *v15++;
      v12 = (__int64 *)((char *)v12 + 4);
      --v14;
    }
    v26 = v11;
    v27 = v24;
    if ( !v9 )
    {
      v16 = &v26;
      v17 = v28 | 1;
      v18 = v13;
      v19 = 4LL;
      v28 |= 1u;
      while ( v19 )
      {
        *v18 = *(_DWORD *)v16;
        v16 = (__int64 *)((char *)v16 + 4);
        ++v18;
        --v19;
      }
      _InterlockedOr(v23, 0);
      v28 = v17 & 0xFFFFFFFE;
    }
    v20 = &v26;
    v21 = v13;
    for ( i = 4LL; i; --i )
    {
      *v21 = *(_DWORD *)v20;
      v20 = (__int64 *)((char *)v20 + 4);
      ++v21;
    }
    _InterlockedOr(v23, 0);
    return 0LL;
  }
  return result;
}
