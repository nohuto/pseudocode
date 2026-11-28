/*
 * XREFs of IppFillDestinationCmsg @ 0x140154B8C
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1400ECC48 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppFillDestinationCmsg(__int64 a1, const void *a2, __int64 *a3, unsigned int *a4)
{
  size_t v6; // r9
  unsigned int v7; // edi
  unsigned int v8; // ebx
  __int64 result; // rax
  int v10; // eax
  __int64 v11; // rcx

  v6 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  v7 = *a4;
  v8 = (v6 + 23) & 0xFFFFFFF8;
  if ( *a4 < v8 )
    return 3221225507LL;
  v10 = *(_DWORD *)(a1 + 24);
  v11 = *a3;
  *(_DWORD *)(v11 + 8) = v10;
  *(_QWORD *)v11 = v6 + 16;
  *(_DWORD *)(v11 + 12) = 25;
  memmove((void *)(v11 + 16), a2, v6);
  *a3 += v8;
  result = 0LL;
  *a4 = v7 - v8;
  return result;
}
