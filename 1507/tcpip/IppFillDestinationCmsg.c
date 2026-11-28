/*
 * XREFs of IppFillDestinationCmsg @ 0x1C01621B4
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1C0069274 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

__int64 __fastcall IppFillDestinationCmsg(__int64 a1, const void *a2, __int64 *a3, unsigned int *a4)
{
  size_t v7; // r9
  unsigned int v8; // edi
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 result; // rax

  v7 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  v8 = *a4;
  v9 = *a3;
  v10 = (((v7 + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
  if ( *a4 < v10 )
    return 3221225507LL;
  *(_DWORD *)(v9 + 8) = *(_DWORD *)(a1 + 24);
  *(_QWORD *)v9 = v7 + 16;
  *(_DWORD *)(v9 + 12) = 25;
  memmove((void *)(v9 + 16), a2, v7);
  *a3 += v10;
  result = 0LL;
  *a4 = v8 - v10;
  return result;
}
