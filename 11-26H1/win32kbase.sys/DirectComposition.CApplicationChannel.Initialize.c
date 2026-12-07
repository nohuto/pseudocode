/*
 * XREFs of ?Initialize@CApplicationChannel@DirectComposition@@IEAAJPEAIPEAPEAX@Z
 * Callers:
 *     ?Create@CApplicationChannel@DirectComposition@@SAJPEAI0PEAPEAX@Z
 *     ?Create@CSystemChannel@DirectComposition@@SAJPEAVCConnection@2@PEAPEAV12@@Z
 * Callees:
 *     ?AcquireShared@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?BeginDynamicAllocation@CBatchSharedMemoryPoolSet@DirectComposition@@QEAAJ_KPEAPEAVCBatchSharedMemoryPool@2@PEA_K@Z
 *     ?Create@CEvent@DirectComposition@@SAJW4_EVENT_TYPE@@HPEAPEAV12@@Z
 *     ?CreateBatch@CApplicationChannel@DirectComposition@@QEAAJPEAPEAVCBatch@2@@Z
 *     ?Initialize@CChannel@DirectComposition@@MEAAJXZ
 *     ?OpenChannel@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?RegisterChannel@CConnection@DirectComposition@@QEAAJPEAVCChannel@2@PEAI@Z
 *     ?ReservePools@CBatchSharedMemoryPoolSet@DirectComposition@@QEAAJ_K@Z
 *     ?StaticAllocate@CBatchSharedMemoryPoolSet@DirectComposition@@QEAAJ_KPEAPEAVCBatchSharedMemoryPool@2@PEA_K@Z
 *     ?UseSpace@CBatchSharedMemoryPool@DirectComposition@@QEAAPEAX_K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CApplicationChannel::Initialize(
        DirectComposition::CApplicationChannel *this,
        unsigned int *a2,
        void **a3)
{
  int v6; // eax
  struct DirectComposition::CBatchSharedMemoryPool *v7; // rdx
  int Section; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessSequenceNumber; // rax
  void *v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  enum _EVENT_TYPE v17; // ecx
  int v18; // eax
  unsigned int v19; // eax
  PVOID *v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rdx
  PVOID v23; // rcx
  int v24; // eax
  enum _EVENT_TYPE v25; // ecx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // [rsp+40h] [rbp-10h]
  __int64 v30; // [rsp+48h] [rbp-8h]
  ULONG_PTR ViewSize; // [rsp+80h] [rbp+30h] BYREF
  DirectComposition::CBatchSharedMemoryPool *v32; // [rsp+98h] [rbp+48h] BYREF

  v6 = DirectComposition::CChannel::Initialize(this);
  ViewSize = 0LL;
  Section = v6;
  if ( v6 >= 0 )
  {
    *((_DWORD *)this + 688) = (unsigned int)PsGetCurrentProcessId();
    CurrentProcess = PsGetCurrentProcess(v10, v9);
    *((_QWORD *)this + 341) = CurrentProcess;
    ProcessSequenceNumber = PsGetProcessSequenceNumber(CurrentProcess);
    v13 = (void *)*((_QWORD *)this + 341);
    *((_QWORD *)this + 343) = ProcessSequenceNumber;
    Section = ObReferenceObjectByPointer(v13, 0x1FFFFFu, (POBJECT_TYPE)PsProcessType, 0);
  }
  v14 = *((_DWORD *)this + 692);
  if ( !v14 )
  {
    goto LABEL_22;
  }
  if ( Section >= 0 )
  {
    v19 = (v14 + 4095) & 0xFFFFF000;
    *((_DWORD *)this + 692) = v19;
    if ( !v19 )
    {
      Section = -1073741801;
      goto LABEL_7;
    }
    v20 = (PVOID *)((char *)this + 2760);
    v32 = (DirectComposition::CBatchSharedMemoryPool *)v19;
    Section = MmCreateSection((__int64)this + 2760, 6LL, 0LL, (__int64)&v32);
    if ( Section >= 0 )
    {
      Section = MmMapViewInSessionSpace(*v20, (PVOID *)this + 347, &ViewSize);
      if ( Section >= 0 )
      {
        v21 = *((unsigned int *)this + 692);
        v22 = *((_QWORD *)this + 341);
        LODWORD(v30) = 4;
        LODWORD(v29) = 0x400000;
        v23 = *v20;
        v32 = 0LL;
        Section = MmMapViewOfSection(
                    (__int64)v23,
                    v22,
                    (__int64)this + 2784,
                    0LL,
                    v21,
                    (__int64)&v32,
                    (__int64)&ViewSize,
                    2LL,
                    v29,
                    v30);
LABEL_22:
        if ( Section >= 0 )
        {
          v24 = (*(__int64 (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)this + 8LL))(this);
          Section = DirectComposition::CEvent::Create(v25, v24 != 2, (struct DirectComposition::CEvent **)this + 30);
        }
      }
    }
  }
  if ( Section >= 0 )
  {
    Section = DirectComposition::CBatchSharedMemoryPoolSet::ReservePools(
                (DirectComposition::CApplicationChannel *)((char *)this + 2648),
                v7);
    if ( Section >= 0 )
    {
      DirectComposition::CBatchSharedMemoryPoolSet::StaticAllocate(
        (DirectComposition::CApplicationChannel *)((char *)this + 2648),
        v15,
        (struct DirectComposition::CBatchSharedMemoryPool **)this + 335,
        (unsigned __int64 *)this + 336);
      v32 = 0LL;
      if ( (int)DirectComposition::CBatchSharedMemoryPoolSet::BeginDynamicAllocation(
                  (DirectComposition::CApplicationChannel *)((char *)this + 2648),
                  0x28uLL,
                  &v32,
                  (unsigned __int64 *)this + 337) >= 0 )
      {
        DirectComposition::CBatchSharedMemoryPool::UseSpace(v32, 0x28uLL);
        *(_BYTE *)(v26 + 64) = 0;
      }
      Section = DirectComposition::CApplicationChannel::CreateBatch(
                  this,
                  (struct DirectComposition::CBatch **)this + 24);
      if ( Section >= 0 )
      {
        v32 = 0LL;
        Section = DirectComposition::CApplicationChannel::CreateBatch(this, &v32);
        if ( Section >= 0 )
        {
          **((_QWORD **)this + 24) = v32;
          Section = DirectComposition::CApplicationChannel::CreateBatch(
                      this,
                      (struct DirectComposition::CBatch **)this + 23);
          if ( Section >= 0 )
          {
            v27 = *((_QWORD *)this + 23);
            v28 = *((_QWORD *)this + 337);
            *(_QWORD *)(v27 + 136) = *((_QWORD *)this + 335);
            *(_QWORD *)(v27 + 144) = v28;
          }
        }
      }
    }
  }
LABEL_7:
  *((_BYTE *)this + 265) &= ~0x10u;
  *((_BYTE *)this + 267) = 0;
  if ( Section >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)this + 8LL))(this) == 2
      || (Section = DirectComposition::CEvent::Create(v17, 1, (struct DirectComposition::CEvent **)this + 29),
          Section >= 0) )
    {
      DirectComposition::CCriticalSection::AcquireShared(*(PERESOURCE *)(*((_QWORD *)this + 5) + 16LL));
      v18 = DirectComposition::CConnection::RegisterChannel(*((PERESOURCE **)this + 5), this, (unsigned int *)this + 7);
      Section = v18;
      if ( v18 < 0 )
      {
        if ( v18 == -1073741300 )
        {
          *((_DWORD *)this + 6) = 3;
          Section = 0;
        }
      }
      else
      {
        DirectComposition::CApplicationChannel::OpenChannel(this);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)this + 5) + 16LL));
      KeLeaveCriticalRegion();
      if ( Section >= 0 )
      {
        if ( a2 )
        {
          *a2 = *((_DWORD *)this + 692);
        }
        if ( a3 )
        {
          *a3 = (void *)*((_QWORD *)this + 348);
        }
      }
    }
  }
  return (unsigned int)Section;
}
