/*
 * XREFs of NtfsFreeBitmapRun @ 0x1C00B775C
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00B8CAC (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinStream @ 0x1C00B848C (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 */

void __fastcall NtfsFreeBitmapRun(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // r14
  PVOID v8; // rcx
  signed __int64 v9; // rdi
  ULONG v10; // r15d
  __int64 v11; // r12
  ULONG v12; // r15d
  __int64 v13; // rdi
  signed __int64 v14; // rcx
  signed __int64 v15; // rax
  ULONG v16; // [rsp+70h] [rbp-68h]
  PVOID Bcb; // [rsp+78h] [rbp-60h] BYREF
  _DWORD v18[2]; // [rsp+80h] [rbp-58h] BYREF
  PULONG BitMapBuffer[2]; // [rsp+88h] [rbp-50h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-40h] BYREF
  __int64 v21; // [rsp+F0h] [rbp+18h]

  v21 = a3;
  v5 = a3;
  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  v8 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)(a2 + 1512) += *a4;
  if ( *a4 > *(_QWORD *)(a2 + 4944) )
    *(_QWORD *)(a2 + 4944) = *a4;
  while ( (__int64)*a4 > 0 )
  {
    v9 = v5 & 0xFFFFFFFFFFFF8000uLL;
    BitMapBuffer[1] = (PULONG)(v5 & 0xFFFFFFFFFFFF8000uLL);
    if ( (__int64)(*(_QWORD *)(a2 + 280) - (v5 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
      v10 = *(_DWORD *)(a2 + 280) - v9;
    else
      v10 = 0x8000;
    v11 = v9 >> 3;
    NtfsPinStream(a1, *(_QWORD *)(a2 + 72), v9 >> 3, (v10 + 7) >> 3, &Bcb, BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer[0], v10);
    v12 = v5 - v9;
    v16 = v5 - v9;
    v13 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v5 - v9));
    if ( *a4 <= v13 )
      LODWORD(v13) = *(_DWORD *)a4;
    if ( RtlAreBitsSet(&BitMapHeader, v12, v13) )
    {
      v18[0] = v12;
      v18[1] = v13;
      NtfsWriteLog(
        a1,
        *(_QWORD *)(a2 + 72),
        (_DWORD)Bcb,
        22,
        (__int64)v18,
        8,
        21,
        (__int64)v18,
        8,
        v11,
        0,
        0,
        BitMapHeader.SizeOfBitMap >> 3);
      *(_QWORD *)(a2 + 288) += (unsigned int)v13;
      v14 = *(_QWORD *)(a2 + 288);
      v15 = *(_QWORD *)(a2 + 8256);
      if ( v15 < v14 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8256), v14, v15);
        v5 = v21;
        v12 = v16;
      }
      RtlClearBits(&BitMapHeader, v12, v13);
    }
    v8 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v8 = 0LL;
      Bcb = 0LL;
    }
    *a4 -= (unsigned int)v13;
    v5 += (unsigned int)v13;
    v21 = v5;
  }
  if ( v8 )
    CcUnpinData(v8);
}
