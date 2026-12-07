/*
 * XREFs of KiTpBuildExcludedKernelTracepointBitmap
 * Callers:
 *     KiTpIsExcludedKernelTracepointLocation
 * Callees:
 *     ExAllocatePool2
 *     KeReadStateSemaphore
 *     RtlIsMachineFrameUnwind
 *     RtlLookupFunctionEntry
 *     RtlLookupPrimaryFunctionEntry
 *     RtlpxLookupFunctionTable
 *     RtlSetBits
 */

PRTL_BITMAP __fastcall KiTpBuildExcludedKernelTracepointBitmap(PRTL_BITMAP BitMapHeader)
{
  __int64 v1; // rdi
  unsigned __int64 v3; // rdi
  unsigned int *Pool2; // rax
  __int64 v5; // rsi
  __int64 (__fastcall *v6)(); // rdi
  _KTIMER *v7; // rax
  unsigned int LockNV; // edi
  unsigned int v9; // eax
  unsigned __int64 v10; // rdi
  unsigned int v11; // esi
  unsigned int v12; // eax
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v13; // r15
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v14; // rax
  unsigned __int128 v15; // rax
  __int64 v16; // rsi
  __int64 i; // rbp
  _KTIMER *v18; // r14
  unsigned int v19; // eax
  ULONG v20; // edx
  unsigned int v21; // eax
  ULONG v22; // edx
  __int128 v24; // [rsp+20h] [rbp-48h] BYREF
  __int64 v25; // [rsp+30h] [rbp-38h]
  unsigned __int64 ImageBase; // [rsp+70h] [rbp+8h] BYREF

  v1 = PsNtosImageEnd;
  *BitMapHeader = 0LL;
  ImageBase = 0LL;
  v3 = (((unsigned __int64)(v1 - (_QWORD)PsNtosImageBase + 15) >> 4) + 31) & 0xFFFFFFFFFFFFFFE0uLL;
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v3 >> 3, 'prtF');
  if ( Pool2 )
  {
    BitMapHeader->SizeOfBitMap = v3;
    v5 = 0LL;
    BitMapHeader->Buffer = Pool2;
    do
    {
      v6 = KiTpExcludedRoutines[v5];
      v7 = (_KTIMER *)RtlLookupFunctionEntry((DWORD64)v6, &ImageBase, 0LL);
      if ( v7 )
      {
        LockNV = v7->Header.LockNV;
        LOBYTE(v9) = KeReadStateSemaphore(v7);
      }
      else
      {
        LockNV = (_DWORD)v6 - (_DWORD)PsNtosImageBase;
        v9 = LockNV + 1;
      }
      RtlSetBits(BitMapHeader, LockNV >> 4, (((unsigned __int64)v9 + 15) >> 4) - (LockNV >> 4));
      ++v5;
    }
    while ( v5 != 191 );
    v10 = *((_QWORD *)&xmmword_141200030 + 1);
    v11 = 0;
    v25 = 0LL;
    v24 = 0LL;
    if ( (unsigned __int64)PsNtosImageBase < *((_QWORD *)&xmmword_141200030 + 1)
      || (unsigned __int64)PsNtosImageBase >= *((_QWORD *)&xmmword_141200030 + 1)
                                            + (unsigned __int64)(unsigned int)qword_141200040 )
    {
      v14 = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlpxLookupFunctionTable(
                                                      (unsigned __int64)PsNtosImageBase,
                                                      (__int64)&v24);
      v10 = *((_QWORD *)&v24 + 1);
      v13 = v14;
      v12 = HIDWORD(v25);
    }
    else
    {
      v12 = HIDWORD(qword_141200040);
      v13 = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)xmmword_141200030;
    }
    if ( v13 )
    {
      v11 = v12;
    }
    else
    {
      v10 = ImageBase;
    }
    v15 = v11 * (unsigned __int128)0xAAAAAAAAAAAAAAABuLL;
    v16 = 0LL;
    for ( i = *((_QWORD *)&v15 + 1) >> 3; (unsigned int)v16 < (unsigned int)i; v16 = (unsigned int)(v16 + 1) )
    {
      v18 = (_KTIMER *)RtlLookupPrimaryFunctionEntry(&v13[v16], v10);
      if ( (unsigned int)RtlIsMachineFrameUnwind((unsigned __int64)v18, v10) )
      {
        LOBYTE(v19) = KeReadStateSemaphore(v18);
        RtlSetBits(BitMapHeader, v20, (((unsigned __int64)v19 + 15) >> 4) - v20);
      }
      if ( v18 != (_KTIMER *)&v13[v16]
        && ((*((char *)BitMapHeader->Buffer + ((unsigned __int64)((unsigned int)v18->Header.LockNV >> 4) >> 3)) >> (((unsigned int)v18->Header.LockNV >> 4) & 7)) & 1) != 0 )
      {
        LOBYTE(v21) = KeReadStateSemaphore((PKTIMER)&v13[v16]);
        RtlSetBits(BitMapHeader, v22, (((unsigned __int64)v21 + 15) >> 4) - v22);
      }
    }
  }
  else
  {
    *BitMapHeader = 0LL;
  }
  return BitMapHeader;
}
