/*
 * XREFs of FlpQueryOid @ 0x14011681C
 * Callers:
 *     FlQueryInterface @ 0x140116750 (FlQueryInterface.c)
 * Callees:
 *     FlpNdisRequest @ 0x140106794 (FlpNdisRequest.c)
 */

__int64 __fastcall FlpQueryOid(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  int v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v2 = *a1;
  if ( !*(_BYTE *)(v2 + 80) )
    return 3221225659LL;
  result = FlpNdisRequest(
             *(_QWORD *)(v2 + 72),
             *((_DWORD *)a1 + 2),
             0,
             *((_DWORD *)a1 + 4),
             a1[3],
             *((_DWORD *)a1 + 8),
             (__int64)&v4);
  if ( (_DWORD)result == -1073741789 )
    *((_DWORD *)a1 + 8) = v4;
  return result;
}
