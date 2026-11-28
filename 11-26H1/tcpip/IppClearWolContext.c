/*
 * XREFs of IppClearWolContext @ 0x140117CF4
 * Callers:
 *     IppAddWolForAddress @ 0x140116FE0 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x14011728C (IppRemoveWolForAddress.c)
 * Callees:
 *     IppTraceWolContext @ 0x140117A44 (IppTraceWolContext.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppClearWolContext(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 *v5; // rdx
  size_t v6; // rdi
  char v7; // cl
  unsigned int v8; // esi
  size_t v9; // r15
  unsigned int i; // edi
  __int64 v11; // rax
  __int64 result; // rax
  __int128 v13; // [rsp+20h] [rbp-49h] BYREF
  __int128 v14; // [rsp+30h] [rbp-39h]
  __int128 v15; // [rsp+40h] [rbp-29h]
  __int64 v16; // [rsp+50h] [rbp-19h]
  __int128 v17; // [rsp+58h] [rbp-11h] BYREF
  _OWORD v18[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v19; // [rsp+88h] [rbp+1Fh]

  v19 = 0LL;
  v16 = 0LL;
  v3 = *a1;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  memset(v18, 0, sizeof(v18));
  v5 = *(__int64 **)(v3 + 40);
  v6 = *(unsigned __int16 *)(v5[2] + 6);
  v7 = 2 * (*(_BYTE *)(a2 + 76) & 1 | (2 * (*(_BYTE *)(a2 + 76) & 2)));
  HIDWORD(v19) = *(_DWORD *)(a2 + 16);
  LOBYTE(v19) = v7;
  if ( v5 == &Ipv6Global )
    memmove(&v17, (const void *)(a2 + 20), v6);
  v8 = *(_DWORD *)(a2 + 68);
  v9 = v6;
  for ( i = 0; i < v8; ++i )
    memmove(&v18[i], (const void *)(16LL * i + a2 + 36), v9);
  *(_QWORD *)&v14 = a1[14];
  *((_QWORD *)&v15 + 1) = &v17;
  v11 = a1[15];
  HIDWORD(v14) = 4;
  LODWORD(v16) = 56;
  result = (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(v11 + 24) + 16LL))(&v13);
  if ( (byte_140236829 & 2) != 0 )
    result = IppTraceWolContext((__int64)a1, a2, 3, result);
  *(_DWORD *)(a2 + 16) = 0;
  return result;
}
