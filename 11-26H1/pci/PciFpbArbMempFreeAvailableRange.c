/*
 * XREFs of PciFpbArbMempFreeAvailableRange @ 0x1400A9B1C
 * Callers:
 *     PciFpbArbMem_FreeAvailableRangesUpstream @ 0x140097F98 (PciFpbArbMem_FreeAvailableRangesUpstream.c)
 * Callees:
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x14001B88C (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x140080300 (PciFpbArbMem_ValidateDecodingUpstream.c)
 */

NTSTATUS __fastcall PciFpbArbMempFreeAvailableRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        ULONGLONG Start,
        ULONGLONG End,
        _BYTE *a7)
{
  unsigned int v10; // eax
  unsigned int v11; // ebp
  unsigned int v12; // edx
  unsigned int v13; // eax
  unsigned __int64 v14; // r8
  _BYTE *v15; // r10
  struct _RTL_RANGE_LIST *v16; // r11
  NTSTATUS result; // eax
  __int64 v18; // r8
  ULONG Flags; // [rsp+20h] [rbp-28h]

  *a7 = 0;
  v10 = *(_DWORD *)(a1 + 48);
  v11 = (End > 0xFFFFFFFF) + 2;
  v12 = HIBYTE(v10);
  v13 = HIWORD(v10);
  if ( End <= 0xFFFFFFFF )
    LOBYTE(v12) = v13;
  v14 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment((unsigned int)(End > 0xFFFFFFFF) + 2, v12 & 0xF, 0LL);
  if ( ((v14 - 1) & Start) != 0 )
    return 0;
  if ( (End - Start + 1) % v14 )
    return 0;
  *v15 = 1;
  result = RtlAddRange(v16, Start, End, 0, 1u, 0LL, 0LL);
  if ( result >= 0 )
  {
    LOBYTE(Flags) = 0;
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, ULONGLONG, ULONGLONG, ULONG))(a1 + 232))(
               *(_QWORD *)(a1 + 200),
               v11,
               Start,
               End,
               Flags);
    if ( result >= 0 )
    {
      LOBYTE(v18) = 1;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 240))(*(_QWORD *)(a1 + 200), v11, v18);
      PciFpbArbMem_ValidateDecodingUpstream(*(_QWORD *)(*(_QWORD *)a1 + 1064LL), a1);
      result = RtlDeleteRange(*(PRTL_RANGE_LIST *)(a3 + 40), Start, End, a4);
      if ( result >= 0 )
        return 0;
    }
  }
  return result;
}
