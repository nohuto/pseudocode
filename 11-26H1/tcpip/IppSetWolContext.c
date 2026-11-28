/*
 * XREFs of IppSetWolContext @ 0x1401178B0
 * Callers:
 *     IppAddWolForAddress @ 0x140116FE0 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x14011728C (IppRemoveWolForAddress.c)
 * Callees:
 *     IppTraceWolContext @ 0x140117A44 (IppTraceWolContext.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppSetWolContext(__int64 a1, __int64 a2, char a3, char a4)
{
  _QWORD *v4; // r15
  int *v8; // r13
  size_t v9; // r12
  unsigned int v10; // esi
  unsigned int v11; // r13d
  int v12; // edi
  char v14; // cl
  char v15; // r8
  char v16; // dl
  int *v17; // [rsp+28h] [rbp-71h]
  __int128 v19; // [rsp+38h] [rbp-61h] BYREF
  __int128 v20; // [rsp+48h] [rbp-51h]
  __int128 v21; // [rsp+58h] [rbp-41h]
  __int64 v22; // [rsp+68h] [rbp-31h]
  __int128 v23; // [rsp+70h] [rbp-29h] BYREF
  _OWORD v24[2]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+7h]

  v4 = *(_QWORD **)(a1 + 8);
  v8 = *(int **)(*v4 + 40LL);
  v17 = v8;
  v9 = *(unsigned __int16 *)(*((_QWORD *)v8 + 2) + 6LL);
  v22 = 0LL;
  v25 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v23 = 0LL;
  memset(v24, 0, sizeof(v24));
  memmove(&v23, (const void *)(a2 + 20), (unsigned int)v9);
  v10 = 0;
  if ( *(_DWORD *)(a2 + 68) )
  {
    v11 = *(_DWORD *)(a2 + 68);
    do
    {
      memmove(&v24[v10], (const void *)(16LL * v10 + a2 + 36), v9);
      ++v10;
    }
    while ( v10 < v11 );
    v8 = v17;
  }
  LOBYTE(v25) = a3 & 1 | v25 & 0xFA | (4 * (a4 & 1));
  *(_QWORD *)&v20 = v4[14];
  *((_QWORD *)&v21 + 1) = &v23;
  HIDWORD(v20) = 3;
  LODWORD(v22) = 56;
  v12 = (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(v4[15] + 24LL) + 16LL))(&v19);
  if ( v12 >= 0 )
  {
    v14 = *(_BYTE *)(a2 + 76);
    v15 = (unsigned __int8)v25 >> 1;
    v16 = ((unsigned __int8)v25 >> 1) ^ v14;
    *(_DWORD *)(a2 + 16) = HIDWORD(v25);
    *(_BYTE *)(a2 + 76) = v14 ^ v16 & 1;
    if ( (v15 & 1) != 0 )
      *(_DWORD *)(a2 + 72) = (v8 != &Ipv4Global) + 1;
  }
  if ( (byte_140236829 & 2) != 0 )
    IppTraceWolContext(*(_QWORD *)(a1 + 8), a2, 2LL, (unsigned int)v12);
  return (unsigned int)v12;
}
