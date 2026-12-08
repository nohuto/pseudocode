/*
 * XREFs of MiReadPagefilePage
 * Callers:
 *     MiMakeOutswappedPageResident
 * Callees:
 *     IoPageReadEx
 *     KeDelayExecutionThread
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiFlushAllFilesystemPages
 *     MiInitializeInPageSupport
 *     MiIsRetryIoStatus
 *     MiReadFromMemoryPagefile
 *     MiSetPageTablePfnBuddy
 *     MiStoreFaultComplete
 *     MiValidatePagefilePageHash
 *     MmUnmapLockedPages
 *     SmPageRead
 */

__int64 __fastcall MiReadPagefilePage(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // r12
  CSHORT v6; // r13
  ULONG v7; // r12d
  __int64 v8; // r14
  __int64 v9; // rdx
  int v10; // ebx
  unsigned __int64 v11; // rcx
  unsigned int v12; // ebx
  unsigned __int64 v13; // r15
  ULONG_PTR v14; // rcx
  ULONG_PTR v15; // r15
  __int64 v16; // r14
  NTSTATUS v17; // eax
  char v18; // bl
  int v19; // edx
  unsigned __int8 CurrentIrql; // bl
  NTSTATUS Status; // edi
  __int64 result; // rax
  ULONG_PTR BugCheckParameter2[4]; // [rsp+40h] [rbp-C0h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-A0h] BYREF
  struct _IO_STATUS_BLOCK v25; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR BugCheckParameter4[11]; // [rsp+A0h] [rbp-60h] BYREF
  int v27; // [rsp+F8h] [rbp-8h]
  unsigned int v28; // [rsp+FCh] [rbp-4h]
  __int64 v29; // [rsp+100h] [rbp+0h]
  __int64 v30; // [rsp+118h] [rbp+18h]
  struct _MDL MemoryDescriptorList; // [rsp+150h] [rbp+50h] BYREF
  __int64 v32; // [rsp+180h] [rbp+80h]
  int v34; // [rsp+258h] [rbp+158h] BYREF
  _KSCHEDULING_GROUP_POLICY v35; // [rsp+260h] [rbp+160h] BYREF
  void *v36; // [rsp+268h] [rbp+168h]

  v3 = a1;
  memset_0(BugCheckParameter2, 0, 0x1C0uLL);
  v4 = 48 * v3 - 0x220000000000LL;
  v5 = a2 << 25 >> 16;
  v36 = (void *)(v5 & 0xFFFFFFFFFFFFF000uLL);
  v6 = 8 * (((unsigned __int16)((v5 & 0xFFF) + 0x1FFF) >> 12) + 6);
  v7 = v5 & 0xFFF;
  while ( 1 )
  {
    v8 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FFLL));
    MiInitializeInPageSupport((__int64)BugCheckParameter2, 0, 0LL);
    v9 = *(_QWORD *)(v4 + 16);
    if ( (v9 & 8) != 0 )
    {
      v10 = 1024;
      if ( (unsigned __int16)v9 >> 12 != *(_DWORD *)(v8 + 1316) )
      {
        v10 = 0;
      }
    }
    else
    {
      v10 = 0;
    }
    v11 = *(_QWORD *)(v4 + 16);
    v12 = v28 & 0xFFBFFBFF | 0x400000 | v10;
    v30 = -1LL;
    v28 = v12;
    v13 = v11 >> 12;
    if ( (v11 & 8) != 0 )
    {
      if ( qword_140E2DB00 && (v11 & 0x10) == 0 )
      {
        v11 &= qword_140E2DB08;
      }
      v14 = HIDWORD(v11);
    }
    else
    {
      v14 = 0LL;
    }
    if ( (v12 & 0x400) == 0 )
    {
      v14 <<= 12;
    }
    BugCheckParameter4[0] = v14;
    MiSetPageTablePfnBuddy(v4, 0x10000000000uLL, 0);
    v15 = v13 & 0xF;
    MemoryDescriptorList.StartVa = v36;
    MemoryDescriptorList.MdlFlags = 16386;
    MemoryDescriptorList.Next = 0LL;
    MemoryDescriptorList.Size = v6;
    MemoryDescriptorList.ByteOffset = v7;
    MemoryDescriptorList.ByteCount = 4096;
    v27 = 4096;
    v32 = v3;
    v16 = *(_QWORD *)(v8 + 8 * v15 + 22304);
    v29 = v16;
    if ( _bittest16((const signed __int16 *)(v16 + 172), 0xBu) )
    {
      MiReadFromMemoryPagefile(v16, (__int64)BugCheckParameter2);
    }
    else
    {
      if ( (v12 & 0x400) != 0 )
      {
        v25.Status = 0;
        v25.Information = 0LL;
        v17 = SmPageRead(
                *(_QWORD *)(*(_QWORD *)(v16 + 224) + 256LL),
                (int *)BugCheckParameter4,
                (unsigned __int64)&MemoryDescriptorList,
                (__int64)&Event,
                (struct _KTHREAD *)&v25);
      }
      else
      {
        v17 = IoPageReadEx(
                *(PFILE_OBJECT *)(v16 + 24),
                &MemoryDescriptorList,
                (LARGE_INTEGER *)BugCheckParameter4,
                &Event,
                &v25,
                0,
                0LL);
      }
      if ( v17 < 0 )
      {
        v25.Status = v17;
        v25.Information = 0LL;
        KeSetEvent(&Event, 0, 0);
      }
    }
    KeWaitForSingleObject(&Event, WrPageIn, 0, 0, 0LL);
    v18 = 0;
    v34 = 0;
    if ( (v28 & 0x400) != 0 )
    {
      MiStoreFaultComplete((ULONG_PTR)BugCheckParameter2, &v34);
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v19) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v19);
      }
      v35.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v35);
        }
        while ( *(__int64 *)(v4 + 24) < 0 );
      }
      _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      v18 = v34;
    }
    Status = v25.Status;
    if ( v25.Status >= 0 && *(_QWORD *)(v16 + 184) )
    {
      v28 |= 0x800000u;
      Status = MiValidatePagefilePageHash((__int64)BugCheckParameter2);
    }
    if ( (MemoryDescriptorList.MdlFlags & 1) != 0 )
    {
      MmUnmapLockedPages(MemoryDescriptorList.MappedSystemVa, &MemoryDescriptorList);
    }
    result = MiSetPageTablePfnBuddy(v4, 0LL, 0);
    if ( Status >= 0 )
    {
      break;
    }
    if ( !MiIsRetryIoStatus(Status, 0x1000uLL) )
    {
      MiFlushAllFilesystemPages(1);
      KeBugCheckEx(0x77u, Status, Status, v15, LODWORD(BugCheckParameter4[0]));
    }
    if ( (v18 & 1) != 0 )
    {
      v3 = a1;
      if ( (v18 & 2) == 0 )
      {
        continue;
      }
    }
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiHalfSecond);
    v3 = a1;
  }
  if ( v25.Information != 4096 )
  {
    MiFlushAllFilesystemPages(1);
    KeBugCheckEx(0x77u, 2uLL, Status, v15, LODWORD(BugCheckParameter4[0]));
  }
  return result;
}
