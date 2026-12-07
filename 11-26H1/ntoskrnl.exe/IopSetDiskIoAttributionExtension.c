/*
 * XREFs of IopSetDiskIoAttributionExtension
 * Callers:
 *     IoAsynchronousPageWrite
 *     IoMakeAssociatedIrpPriv
 *     IoPageReadEx
 *     IoPropagateIrpExtensionEx
 *     IopSetDiskIoAttributionFromProcess
 *     IoSetDiskIoAttributionFromThread
 *     IoSynchronousPageWriteEx
 *     IoUpdateIrpIoAttributionHandle
 *     MiSynchronousPageWrite
 * Callees:
 *     ExAllocatePool2
 *     IopReferenceIoAttributionFromProcess
 */

__int64 __fastcall IopSetDiskIoAttributionExtension(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _WORD *v4; // rbx
  __int64 v7; // rbp
  __int64 v9; // rcx
  _WORD *Pool2; // rax
  _WORD *v12; // rax
  char v13; // al
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  v14 = a2;
  v4 = *(_WORD **)(a1 + 200);
  v7 = a2;
  if ( !v4 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
    v4 = Pool2;
    if ( Pool2 )
    {
      Pool2[1] = 64;
      *(_BYTE *)(a1 + 71) |= 0x40u;
      *(_QWORD *)(a1 + 200) = Pool2;
      *Pool2 |= 1u;
      goto LABEL_4;
    }
    return 3221225626LL;
  }
  if ( *(char *)(a1 + 71) >= 0 )
  {
    v4[1] |= 0x40u;
    goto LABEL_4;
  }
  v12 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
  v4 = v12;
  if ( !v12 )
  {
    return 3221225626LL;
  }
  v12[1] = 68;
  *((_DWORD *)v12 + 1) = *(_DWORD *)(a1 + 200);
  v13 = *(_BYTE *)(a1 + 71) | 0x40;
  *(_QWORD *)(a1 + 200) = v4;
  *(_BYTE *)(a1 + 71) = v13 & 0x7F;
  *v4 |= 1u;
LABEL_4:
  v9 = *(_QWORD *)(a3 + 544);
  if ( (*(_DWORD *)(v9 + 1532) & 0x1000) != 0
    && *(_QWORD *)(v9 + 672)
    && *(_QWORD *)(*(_QWORD *)(v9 + 672) + 1584LL)
    && (a4 & 1) == 0 )
  {
    IopReferenceIoAttributionFromProcess(v9, 1, &v14);
    v7 = v14;
  }
  *((_QWORD *)v4 + 2) = v7;
  return 0LL;
}
