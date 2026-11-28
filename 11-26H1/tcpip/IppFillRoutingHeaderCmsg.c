/*
 * XREFs of IppFillRoutingHeaderCmsg @ 0x14013A894
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1400ECC48 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFillRoutingHeaderCmsg(int a1, __int64 a2, __int64 *a3, unsigned int *a4)
{
  unsigned int v5; // esi
  __int64 v8; // r13
  __int64 v10; // rdi
  unsigned int v11; // ebx
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  v5 = (*(_DWORD *)(a2 + 316) + 23) & 0xFFFFFFF8;
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  v12 = 0LL;
  if ( *a4 < v5 )
    return 3221225507LL;
  v10 = *a3;
  *(_DWORD *)(v10 + 8) = a1;
  *(_DWORD *)(v10 + 12) = 32;
  *(_QWORD *)v10 = *(unsigned int *)(a2 + 316) + 16LL;
  v11 = *(_DWORD *)(a2 + 48) - *(unsigned __int8 *)(a2 + 312);
  NetioRetreatNetBufferList(*(_QWORD *)(a2 + 8), v11, 0LL);
  RtlCopyMdlToBuffer(*(_QWORD *)(v8 + 8), *(unsigned int *)(v8 + 16), v10 + 16, *(unsigned int *)(a2 + 316), &v12);
  NetioAdvanceNetBufferList(*(_QWORD *)(a2 + 8), v11);
  *a4 -= v5;
  *a3 += v5;
  return 0LL;
}
