/*
 * XREFs of NtfsCreateMdlAndBuffer @ 0x14021A7F0
 * Callers:
 *     NtfsPlanComplexIoRuns @ 0x140010A60 (NtfsPlanComplexIoRuns.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1400117CC (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1400123B0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsAllocateCompressionBuffer @ 0x140013B50 (NtfsAllocateCompressionBuffer.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPurgeKernelEA @ 0x1401828BC (NtfsPurgeKernelEA.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x140012B60 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsGetReservedBuffer @ 0x140030704 (NtfsGetReservedBuffer.c)
 *     NtfsBlockOnReservedBuffer @ 0x140291150 (NtfsBlockOnReservedBuffer.c)
 */

_QWORD *__fastcall NtfsCreateMdlAndBuffer(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        POOL_TYPE a4,
        ULONG *a5,
        struct _MDL **a6,
        _QWORD *a7)
{
  __int64 *ReservedBuffer; // rbx
  PVOID PoolWithTag; // rdi
  struct _KTHREAD **v11; // rsi
  unsigned int v12; // r8d
  struct _MDL *Mdl; // rax
  struct _MDL *v14; // rbp
  _QWORD *result; // rax
  POOL_TYPE v16; // r11d

  ReservedBuffer = 0LL;
  PoolWithTag = 0LL;
  if ( a3 == 1 )
    v11 = *(struct _KTHREAD ***)(*(_QWORD *)(a1 + 104) + 5512LL);
  else
    v11 = (struct _KTHREAD **)&unk_140099AB8;
  if ( v11[1] != KeGetCurrentThread()
    && (*((_BYTE *)v11 + 120)
     || (v12 = *a5, *a5 < 0x8000)
     || v12 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 5512LL) + 144LL) && (v12 > dword_140099B88 || a3 == 1)) )
  {
    PoolWithTag = ExAllocatePoolWithTag(a4, *a5, 0x3966744Eu);
    if ( !PoolWithTag && !*((_BYTE *)v11 + 120) )
      ReservedBuffer = NtfsGetReservedBuffer(a1, a3);
  }
  else
  {
    ReservedBuffer = NtfsGetReservedBuffer(a1, a3);
    if ( !ReservedBuffer )
      PoolWithTag = ExAllocatePoolWithTag(v16, *a5, 0x3966744Eu);
  }
  if ( !PoolWithTag )
    goto LABEL_20;
LABEL_8:
  if ( !ReservedBuffer )
    goto LABEL_10;
  while ( 1 )
  {
    PoolWithTag = (PVOID)*ReservedBuffer;
    *a5 = *((_DWORD *)ReservedBuffer + 4);
LABEL_10:
    if ( !a6 )
      goto LABEL_15;
    if ( ReservedBuffer )
    {
      v14 = (struct _MDL *)ReservedBuffer[1];
      goto LABEL_14;
    }
    Mdl = IoAllocateMdl(PoolWithTag, *a5, 0, 0, 0LL);
    v14 = Mdl;
    if ( Mdl )
      break;
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 104), 0LL, PoolWithTag);
    PoolWithTag = 0LL;
LABEL_20:
    if ( !ReservedBuffer )
    {
      ReservedBuffer = (__int64 *)NtfsBlockOnReservedBuffer(a1, a3);
      goto LABEL_8;
    }
  }
  MmBuildMdlForNonPagedPool(Mdl);
  MmMdlPageContentsState(v14, 1LL);
LABEL_14:
  *a6 = v14;
LABEL_15:
  result = a7;
  *a7 = PoolWithTag;
  return result;
}
