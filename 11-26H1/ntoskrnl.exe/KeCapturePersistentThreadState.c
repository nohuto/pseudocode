/*
 * XREFs of KeCapturePersistentThreadState
 * Callers:
 *     DbgkpWerCaptureLiveTriageDump
 *     LkmdTelCreateReport
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     IoGetLoadedDriverInfo
 *     IopAddCodeRegion
 *     IopValidateSectionSize
 *     IopWriteDriverList
 *     KdCopyDataBlock
 *     KeLeaveCriticalRegion
 *     KeQueryActiveProcessorCountEx
 *     memmove
 *     memset_0
 *     MmIsAddressValidEx
 *     RtlGetNtProductType
 */

__int64 __fastcall KeCapturePersistentThreadState(
        _CONTEXT *a1,
        struct _KTHREAD *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        size_t Size)
{
  size_t v8; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  char *v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rdx
  _CONTEXT *v18; // rcx
  _OWORD *v19; // rax
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  unsigned int v22; // r15d
  const void *StackLimit; // rax
  void *StackBase; // rdi
  const void *Rsp; // rsi
  unsigned int v26; // edi
  unsigned int i; // r14d
  __int64 result; // rax
  int v29; // edi
  size_t v30; // r8
  struct _KTHREAD *v31; // rax
  __int64 v32; // rcx
  int v33; // esi
  unsigned int v34; // edi
  int v35; // r10d
  unsigned int v36; // r14d
  __int64 v37; // rdx
  int v38; // eax
  _DWORD v39[8]; // [rsp+20h] [rbp-20h] BYREF

  v8 = Size;
  CurrentThread = a2;
  if ( !Size )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    CurrentThread = KeGetCurrentThread();
  }
  if ( ForceDumpDisabled || !AllowCrashDump || byte_140E66554 && SecureDmpEncryptionContext == 2 )
  {
    return 0LL;
  }
  memset_0((void *)(Size + 4), 0, 0x3FFFCuLL);
  v13 = (char *)v8;
  if ( (v8 & 4) != 0 )
  {
    v13 = (char *)(v8 + 4);
    v14 = 1023LL;
    v15 = 1LL;
    v16 = 8184LL;
  }
  else
  {
    v14 = 1024LL;
    v15 = 0LL;
    v16 = 8188LL;
  }
  memset64(v13, 0x4547415045474150uLL, v14);
  if ( v15 )
  {
    *(_DWORD *)&v13[v16] = 1162297680;
  }
  *(_DWORD *)v8 = 1162297680;
  *(_DWORD *)(v8 + 4) = 875976004;
  *(_DWORD *)(v8 + 12) = (unsigned __int16)NtBuildNumber;
  *(_DWORD *)(v8 + 8) = (unsigned int)NtBuildNumber >> 28;
  *(_QWORD *)(v8 + 16) = CurrentThread->ApcState.Process->DirectoryTableBase & 0xFFFFFFFFFFFFF000uLL;
  *(_QWORD *)(v8 + 24) = MmPfnDatabase;
  *(_QWORD *)(v8 + 32) = &PsLoadedModuleList;
  *(_QWORD *)(v8 + 40) = &PsActiveProcessHead;
  *(_DWORD *)(v8 + 48) = 34404;
  *(_DWORD *)(v8 + 52) = KeQueryActiveProcessorCountEx(0xFFFFu);
  *(_QWORD *)(v8 + 72) = a5;
  *(_QWORD *)(v8 + 80) = a6;
  *(_QWORD *)(v8 + 88) = a7;
  *(_DWORD *)(v8 + 56) = a3;
  *(_QWORD *)(v8 + 64) = a4;
  *(_DWORD *)(v8 + 3840) = -2147483645;
  *(_QWORD *)(v8 + 3848) = 0LL;
  *(_DWORD *)(v8 + 3864) = 0;
  *(_DWORD *)(v8 + 3844) = 1;
  *(_QWORD *)(v8 + 3856) = a1->Rip;
  *(_QWORD *)(v8 + 4000) = 0x40000LL;
  *(_DWORD *)(v8 + 4008) = SharedUserData.SystemTime.LowPart;
  *(_DWORD *)(v8 + 4012) = SharedUserData.SystemTime.High1Time;
  *(_DWORD *)(v8 + 4144) = SharedUserData.InterruptTime.LowPart;
  *(_DWORD *)(v8 + 4148) = SharedUserData.InterruptTime.High1Time;
  *(_DWORD *)(v8 + 3992) = 4;
  *(_DWORD *)(v8 + 4152) = 130;
  *(_DWORD *)(v8 + 4176) = 24;
  RtlGetNtProductType((PNT_PRODUCT_TYPE)(v8 + 4160));
  v17 = 9LL;
  *(_DWORD *)(v8 + 4164) = SharedUserData.SuiteMask;
  v18 = a1;
  *(_DWORD *)(v8 + 4180) = SharedUserData.BootId;
  *(_DWORD *)(v8 + 8260) = 0;
  *(_DWORD *)(v8 + 0x2000) = CmNtCSDVersion;
  v19 = (_OWORD *)(v8 + 840);
  *(_DWORD *)(v8 + 8196) = 0x40000;
  *(_DWORD *)(v8 + 8208) = 3840;
  *(_DWORD *)(v8 + 8256) = 0;
  *(_DWORD *)(v8 + 4152) |= 1u;
  *(_DWORD *)(v8 + 8204) = 840;
  do
  {
    *v19 = *(_OWORD *)&v18->P1Home;
    v19[1] = *(_OWORD *)&v18->P3Home;
    v19[2] = *(_OWORD *)&v18->P5Home;
    v19[3] = *(_OWORD *)&v18->ContextFlags;
    v19[4] = *(_OWORD *)&v18->SegGs;
    v19[5] = *(_OWORD *)&v18->Dr1;
    v19[6] = *(_OWORD *)&v18->Dr3;
    v20 = *(_OWORD *)&v18->Dr7;
    v18 = (_CONTEXT *)((char *)v18 + 128);
    v19[7] = v20;
    v19 += 8;
    --v17;
  }
  while ( v17 );
  *v19 = *(_OWORD *)&v18->P1Home;
  v19[1] = *(_OWORD *)&v18->P3Home;
  v19[2] = *(_OWORD *)&v18->P5Home;
  v19[3] = *(_OWORD *)&v18->ContextFlags;
  v21 = *(_OWORD *)&v18->SegGs;
  *(_DWORD *)(v8 + 4152) |= 0x400u;
  v19[4] = v21;
  *(_QWORD *)(v8 + 128) = &KdDebuggerDataBlock;
  *(_DWORD *)(v8 + 8304) = 8320;
  *(_DWORD *)(v8 + 8308) = 936;
  KdCopyDataBlock(v8 + 8320);
  *(_DWORD *)(v8 + 4152) |= 4u;
  *(_DWORD *)(v8 + 8220) = 9256;
  memmove((void *)(v8 + 9256), KeGetCurrentPrcb(), 0xCF00uLL);
  *(_DWORD *)(v8 + 4152) |= 8u;
  *(_DWORD *)(v8 + 8224) = 62248;
  memmove((void *)(v8 + 62248), CurrentThread->ApcState.Process, 0x840uLL);
  *(_DWORD *)(v8 + 4152) |= 0x10u;
  *(_DWORD *)(v8 + 8228) = 64360;
  memmove((void *)(v8 + 64360), CurrentThread, 0x798uLL);
  v22 = 66304;
  if ( CurrentThread == KeGetCurrentThread() && (*((_DWORD *)&CurrentThread->0 + 1) & 0x20000) != 0 )
  {
    StackLimit = CurrentThread->StackLimit;
    StackBase = CurrentThread->StackBase;
    Rsp = (const void *)a1->Rsp;
    if ( StackLimit <= Rsp && Rsp < StackBase || (Rsp = StackLimit, StackBase > StackLimit) )
    {
      v26 = (_DWORD)StackBase - (_DWORD)Rsp;
    }
    else
    {
      v26 = 0;
    }
    if ( v26 >= 0x7FFF )
    {
      v26 = 0x7FFF;
    }
    for ( i = 0; i < v26; ++i )
    {
      if ( !MmIsAddressValidEx((__int64)Rsp + i) )
      {
        break;
      }
    }
    LODWORD(Size) = i;
    if ( i )
    {
      if ( !IopValidateSectionSize(0x10300u, (unsigned int *)&Size) )
      {
        *(_DWORD *)(v8 + 8260) |= 0x100u;
      }
      *(_DWORD *)(v8 + 4152) |= 0x20u;
      v29 = Size;
      v30 = (unsigned int)Size;
      *(_DWORD *)(v8 + 8232) = 66304;
      *(_DWORD *)(v8 + 8236) = v29;
      *(_QWORD *)(v8 + 8264) = Rsp;
      memmove((void *)(v8 + 66304), Rsp, v30);
      v22 = v29 + 66304;
    }
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v31 = KeGetCurrentThread();
    LODWORD(Size) = 0;
    v39[0] = 0;
    --v31->KernelApcDisable;
    ExAcquireResourceSharedLite(&PsLoadedModuleResource, 1u);
    if ( (int)IoGetLoadedDriverInfo(v32, &Size, v39) >= 0 )
    {
      v33 = Size;
      LODWORD(Size) = 144 * Size;
      if ( (_DWORD)Size
        && (v34 = (v22 + 7) & 0xFFFFFFF8, IopValidateSectionSize(v34, (unsigned int *)&Size))
        && (v36 = v34 + Size, LODWORD(Size) = v35 & (v39[0] + 7 + 6 * v33), (_DWORD)Size)
        && IopValidateSectionSize(v36, (unsigned int *)&Size) )
      {
        if ( (int)IopWriteDriverList(v8, v37, v34, v36) >= 0 )
        {
          *(_DWORD *)(v8 + 4152) |= 0x40u;
          v38 = Size;
          *(_DWORD *)(v8 + 8240) = v34;
          *(_DWORD *)(v8 + 8244) = v33;
          *(_DWORD *)(v8 + 8248) = v36;
          v22 = v36 + v38;
          *(_DWORD *)(v8 + 8252) = v38;
        }
      }
      else
      {
        *(_DWORD *)(v8 + 8260) |= 0x100u;
      }
      IopAddCodeRegion((__int64)a1, v22, (_DWORD *)v8);
    }
    ExReleaseResourceLite(&PsLoadedModuleResource);
    KeLeaveCriticalRegion();
  }
  *(_DWORD *)(v8 + 8200) = 262140;
  result = 0x40000LL;
  *(_DWORD *)(v8 + 262140) = 1145524820;
  return result;
}
