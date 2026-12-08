/*
 * XREFs of FsFilterCtrlInit
 * Callers:
 *     FsRtlAcquireFileExclusiveCommon
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlQueryOpen
 *     FsRtlReleaseFile
 *     FsRtlReleaseFileForCcFlush
 * Callees:
 *     ExAllocatePool2
 *     KeWaitForSingleObject
 *     memset_0
 */

__int64 __fastcall FsFilterCtrlInit(__int64 a1, char a2, PDEVICE_OBJECT a3, __int64 a4, __int64 a5, char a6)
{
  unsigned __int16 StackSize; // dx
  void *v8; // rcx
  __int64 result; // rax
  PVOID Pool2; // rdi
  _QWORD *v11; // rdi
  __int16 *v12; // r10

  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 16) = a5;
  *(_DWORD *)a1 = 64;
  *(_BYTE *)(a1 + 4) = a2;
  *(_QWORD *)(a1 + 8) = a3;
  *(_OWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  StackSize = a3->StackSize;
  *(_WORD *)(a1 + 72) = StackSize;
  *(_WORD *)(a1 + 74) = 0;
  if ( (unsigned __int8)StackSize <= 0xFu )
  {
    v8 = (void *)(a1 + 88);
    *(_QWORD *)(a1 + 80) = v8;
    memset_0(v8, 0, 0x1E0uLL);
    result = 0LL;
    *(_WORD *)(a1 + 72) = 15;
    return result;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 32LL * StackSize, 'gmSF');
  if ( Pool2 )
  {
    goto LABEL_4;
  }
  if ( !a6 )
  {
    v11 = 0LL;
    v12 = 0LL;
    switch ( *(_BYTE *)(a1 + 4) )
    {
      case 0xFA:
      case 0xFC:
      case 0xFE:
        v11 = (_QWORD *)ReleaseOpsReservePool;
        v12 = &ReleaseOpsEvent;
        break;
      case 0xFB:
      case 0xFD:
      case 0xFF:
        v11 = AcquireOpsReservePool;
        v12 = &AcquireOpsEvent;
        break;
      default:
        break;
    }
    KeWaitForSingleObject(v12, Executive, 0, 0, 0LL);
    *v11 = KeGetCurrentThread();
    Pool2 = v11 + 1;
    memset_0(Pool2, 0, 0x3C8uLL);
    *(_DWORD *)(a1 + 64) |= 2u;
LABEL_4:
    *(_DWORD *)(a1 + 64) |= 1u;
    *(_QWORD *)(a1 + 80) = Pool2;
    return 0LL;
  }
  return 3221225626LL;
}
