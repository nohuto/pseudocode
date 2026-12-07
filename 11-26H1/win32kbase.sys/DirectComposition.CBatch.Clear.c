/*
 * XREFs of ?Clear@CBatch@DirectComposition@@QEAAXXZ
 * Callers:
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 *     ?ProcessReturnedBatches@CApplicationChannel@DirectComposition@@IEAA_NXZ
 *     ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 * Callees:
 *     ??_GCEvent@DirectComposition@@QEAAPEAXI@Z
 *     ??_GCSyncData@DirectComposition@@QEAAPEAXI@Z
 *     ?ReleaseShellResourceAccess@CConnection@DirectComposition@@QEAAXI@Z
 *     ?Reset@CBatchSharedMemoryPool@DirectComposition@@QEAAXXZ
 *     ?SetAnimationTimeState@CApplicationChannel@DirectComposition@@QEAAXPEAVCAnimationTimeList@2@_K@Z
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CBatch::Clear(DirectComposition::CBatch *this)
{
  __int64 v1; // rdi
  __int64 v3; // rdi
  __int64 v4; // r14
  _ERESOURCE *v5; // rbx
  RTL_GENERIC_TABLE *v6; // rbp
  _QWORD *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  char *v13; // rcx
  unsigned __int64 v14; // r8
  struct DirectComposition::CAnimationTimeList *v15; // rdx
  RTL_GENERIC_TABLE *v16; // rcx
  DirectComposition::CEvent *v17; // rcx
  DirectComposition::CEvent *v18; // rbx
  int v19; // edx
  _QWORD Buffer[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_QWORD *)this + 5);
  if ( v1 )
  {
    v3 = *(_QWORD *)(v1 + 8);
    *((_QWORD *)this + 5) = 0LL;
    v4 = *(_QWORD *)(W32GetDCompSessionState() + 24);
    v5 = *(_ERESOURCE **)v4;
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(v5, 1u);
    v6 = *(RTL_GENERIC_TABLE **)(v4 + 8);
    Buffer[0] = v3;
    Buffer[1] = 0LL;
    v7 = RtlLookupElementGenericTable(v6, Buffer);
    if ( v7 )
    {
      v8 = v7[1];
      RtlDeleteElementGenericTable(v6, v7);
      if ( v8 )
      {
        *(_QWORD *)v8 = 0LL;
        *(_DWORD *)(v8 + 20) = 0;
        v9 = *(unsigned int *)(v4 + 20);
        if ( (unsigned int)(v9 + 1) > 0x40 )
        {
          DirectComposition::CSyncData::`scalar deleting destructor'((char **)v8);
        }
        else
        {
          *(_QWORD *)(v4 + 8 * v9 + 24) = v8;
          ++*(_DWORD *)(v4 + 20);
        }
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)v4);
    KeLeaveCriticalRegion();
  }
  v10 = *((_DWORD *)this + 5);
  if ( v10 != 5 && v10 != 6 )
  {
    v11 = *((_QWORD *)this + 17);
    v12 = *((_QWORD *)this + 19) + 40LL + *(_QWORD *)(v11 + 32);
    *(_QWORD *)(v11 + 32) = v12;
    if ( !*(_BYTE *)(v11 + 64) && *(_QWORD *)(v11 + 40) == v12 )
    {
      DirectComposition::CBatchSharedMemoryPool::Reset((DirectComposition::CBatchSharedMemoryPool *)v11);
    }
  }
  if ( *((_DWORD *)this + 5) != 6 )
  {
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
  }
  *((_BYTE *)this + 32) &= 0x22u;
  v13 = (char *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 5) = 7;
  *((_QWORD *)this + 12) = 0LL;
  if ( v13 )
  {
    GreDeleteFastMutex(v13);
    *((_QWORD *)this + 13) = 0LL;
  }
  v14 = *((_QWORD *)this + 8);
  v15 = (struct DirectComposition::CAnimationTimeList *)*((_QWORD *)this + 9);
  v16 = (RTL_GENERIC_TABLE *)*((_QWORD *)this + 1);
  *((_DWORD *)this + 28) = 0;
  DirectComposition::CApplicationChannel::SetAnimationTimeState(v16, v15, v14);
  v17 = (DirectComposition::CEvent *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 9) = 0LL;
  if ( v17 )
  {
    do
    {
      v18 = *(DirectComposition::CEvent **)v17;
      DirectComposition::CEvent::`scalar deleting destructor'(v17);
      *((_QWORD *)this + 11) = v18;
      v17 = v18;
    }
    while ( v18 );
  }
  v19 = *((_DWORD *)this + 29);
  if ( v19 )
  {
    DirectComposition::CConnection::ReleaseShellResourceAccess(
      *(DirectComposition::CConnection **)(*((_QWORD *)this + 1) + 40LL),
      v19);
    *((_DWORD *)this + 29) = 0;
  }
}
