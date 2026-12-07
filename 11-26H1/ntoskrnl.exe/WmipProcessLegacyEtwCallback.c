/*
 * XREFs of WmipProcessLegacyEtwCallback
 * Callers:
 *     WmipLegacyEtwWorker
 * Callees:
 *     __security_check_cookie
 *     WmipSendWmiIrp
 *     WmipUnreferenceEntry
 */

char __fastcall WmipProcessLegacyEtwCallback(__int64 a1, __int64 a2)
{
  char result; // al
  __int64 v5; // r14
  unsigned __int8 i; // si
  __int64 v7; // rbx
  __int128 v8; // [rsp+30h] [rbp-29h] BYREF
  __int64 v9; // [rsp+40h] [rbp-19h] BYREF
  __int64 v10; // [rsp+48h] [rbp-11h]
  __int64 v11; // [rsp+50h] [rbp-9h]
  UNICODE_STRING v12; // [rsp+58h] [rbp-1h] BYREF
  int v13; // [rsp+68h] [rbp+Fh]
  int v14; // [rsp+6Ch] [rbp+13h]
  __int64 v15; // [rsp+70h] [rbp+17h]
  __int64 v16; // [rsp+78h] [rbp+1Fh]

  result = -*(_BYTE *)(a1 + 36);
  v5 = 0LL;
  for ( i = 5 - (*(_BYTE *)(a1 + 36) != 0); (unsigned int)v5 < *(_DWORD *)(a1 + 32); v5 = (unsigned int)(v5 + 1) )
  {
    v7 = *(_QWORD *)(a1 + 8 * v5 + 40);
    v12 = *(UNICODE_STRING *)(a2 + 72);
    v10 = *(_QWORD *)(a1 + 24);
    v15 = v10;
    v9 = 64LL;
    v11 = 0LL;
    v13 = 0;
    v16 = 0LL;
    v14 = 0x20000;
    WmipSendWmiIrp(i, *(_DWORD *)(v7 + 56), &v12, 0x40u, (__int64)&v9, &v8);
    result = WmipUnreferenceEntry((__int64)&WmipDSChunkInfo, (volatile signed __int64 *)v7);
  }
  return result;
}
