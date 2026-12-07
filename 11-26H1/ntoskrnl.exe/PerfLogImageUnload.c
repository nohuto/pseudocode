/*
 * XREFs of PerfLogImageUnload
 * Callers:
 *     MiUnloadSystemImage
 *     MiUnmapViewOfSectionPrepare
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpCoverageSamplerUnloadImage
 *     EtwpTraceImageUnload
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlReleaseFileNameInformation
 *     KeAreAllApcsDisabled
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 *     RtlImageNtHeader
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

void __fastcall PerfLogImageUnload(
        unsigned __int16 *a1,
        void *a2,
        void *a3,
        void *a4,
        __int64 a5,
        int ULongFromUser,
        int a7,
        int a8,
        int a9)
{
  __int64 ULong64FromUser; // r15
  int v14; // r12d
  PIMAGE_NT_HEADERS v15; // rax
  PIMAGE_NT_HEADERS v16; // rdi
  _QWORD *Pool2; // rdi
  __int64 v18; // rdx
  int v19; // eax
  unsigned __int16 *v20; // rcx
  __int64 v21; // [rsp+60h] [rbp-58h] BYREF
  _OWORD v22[5]; // [rsp+68h] [rbp-50h] BYREF

  ULong64FromUser = 0LL;
  v22[0] = 0LL;
  v21 = 0LL;
  v14 = 0;
  if ( EtwpHostSiloState != -4844 && (*(_DWORD *)(EtwpHostSiloState + 4844) & 4) != 0 )
  {
    EtwpCoverageSamplerUnloadImage((__int64)a3, a4, a5);
  }
  if ( a3 )
  {
    v15 = RtlImageNtHeader(a4);
    v16 = v15;
    if ( v15 )
    {
      ULongFromUser = RtlReadULongFromUser(&v15->OptionalHeader.CheckSum);
      v14 = RtlReadULongFromUser(&v16->FileHeader.TimeDateStamp);
      ULong64FromUser = RtlReadULong64FromUser((__int64)&v16->OptionalHeader.ImageBase);
    }
  }
  if ( a2 )
  {
    if ( a9 || KeAreAllApcsDisabled() )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'AwtE');
      if ( Pool2 )
      {
        PsReferenceSiloContext(a3);
        PsReferenceSiloContext(a2);
        Pool2[11] = a2;
        Pool2[12] = a3;
        Pool2[13] = a4;
        Pool2[14] = a5;
        *((_DWORD *)Pool2 + 30) = ULongFromUser;
        *((_DWORD *)Pool2 + 31) = v14;
        *((_DWORD *)Pool2 + 32) = a7;
        *((_DWORD *)Pool2 + 33) = a8;
        Pool2[17] = ULong64FromUser;
        KeInitializeApc(
          (__int64)Pool2,
          (__int64)KeGetCurrentThread(),
          0,
          (__int64)xHalTimerWatchdogStop,
          (__int64)EtwpCancelTraceImageUnloadApc,
          (__int64)EtwpTraceImageUnloadApc,
          0,
          (__int64)Pool2);
        if ( (unsigned __int8)KeInsertQueueApc((__int64)Pool2, 0LL, 0LL, 0) )
        {
          return;
        }
        ExFreePoolWithTag(Pool2, 0);
        ObfDereferenceObject(a2);
        ObfDereferenceObject(a3);
      }
      v18 = 512LL;
    }
    else
    {
      v18 = 1024LL;
    }
    if ( FltMgrCallbacks )
    {
      v19 = guard_dispatch_icall_no_overrides((__int64)a2, v18, v22, &v21);
      v20 = (unsigned __int16 *)v22;
      if ( v19 < 0 )
      {
        v20 = a1;
      }
      a1 = v20;
    }
  }
  EtwpTraceImageUnload(a1, (__int64)a3, (__int64)a4, a5, ULongFromUser, v14, a7, a8, ULong64FromUser, a9);
  if ( v21 )
  {
    FsRtlReleaseFileNameInformation(v21);
  }
}
