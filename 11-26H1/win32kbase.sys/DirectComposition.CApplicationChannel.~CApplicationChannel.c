/*
 * XREFs of ??1CApplicationChannel@DirectComposition@@MEAA@XZ
 * Callers:
 *     ??_ECSystemChannel@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBatchSharedMemoryPool@DirectComposition@@QEAA@XZ
 *     ??1CBatchSharedMemoryPoolSet@DirectComposition@@QEAA@XZ
 *     ??1CChannel@DirectComposition@@MEAA@XZ
 *     ??1CDCompDynamicArrayBase@DirectComposition@@IEAA@XZ
 *     ??_GCEvent@DirectComposition@@QEAAPEAXI@Z
 *     ?ProcessReturnedBatches@CApplicationChannel@DirectComposition@@IEAA_NXZ
 *     ?ReleaseShellResourceAccess@CConnection@DirectComposition@@QEAAXI@Z
 *     ?UnmapUserModeView@CBatchSharedMemoryPool@DirectComposition@@QEAAXXZ
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CApplicationChannel::~CApplicationChannel(
        DirectComposition::CApplicationChannel *this)
{
  bool v1; // zf
  DirectComposition::CEvent *v3; // rcx
  DirectComposition::CEvent *v4; // rcx
  char *v5; // rcx
  char *v6; // rbx
  char *v7; // rcx
  DirectComposition::CBatchSharedMemoryPool **v8; // rsi
  DirectComposition::CBatchSharedMemoryPool *v9; // rbx
  char *v10; // rcx
  _ERESOURCE *v11; // rcx
  DirectComposition::CEvent *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx

  v1 = *((_QWORD *)this + 30) == 0LL;
  *(_QWORD *)this = &DirectComposition::CApplicationChannel::`vftable';
  if ( !v1 )
  {
    DirectComposition::CApplicationChannel::ProcessReturnedBatches((_SLIST_HEADER *)this);
    v3 = (DirectComposition::CEvent *)*((_QWORD *)this + 30);
    if ( v3 )
    {
      DirectComposition::CEvent::`scalar deleting destructor'(v3);
    }
  }
  v4 = (DirectComposition::CEvent *)*((_QWORD *)this + 29);
  if ( v4 )
  {
    DirectComposition::CEvent::`scalar deleting destructor'(v4);
  }
  v5 = (char *)*((_QWORD *)this + 24);
  if ( v5 )
  {
    do
    {
      v6 = *(char **)v5;
      GreDeleteFastMutex(v5);
      *((_QWORD *)this + 24) = v6;
      v5 = v6;
    }
    while ( v6 );
  }
  v7 = (char *)*((_QWORD *)this + 23);
  if ( v7 )
  {
    GreDeleteFastMutex(v7);
    *((_QWORD *)this + 23) = 0LL;
  }
  v8 = (DirectComposition::CBatchSharedMemoryPool **)((char *)this + 2648);
  while ( 1 )
  {
    v9 = *v8;
    if ( *v8 == (DirectComposition::CBatchSharedMemoryPool *)v8 )
    {
      break;
    }
    DirectComposition::CBatchSharedMemoryPool::UnmapUserModeView(*v8);
    if ( v9 )
    {
      DirectComposition::CBatchSharedMemoryPool::~CBatchSharedMemoryPool(v9);
      GreDeleteFastMutex((char *)v9);
    }
  }
  v10 = (char *)*((_QWORD *)this + 342);
  if ( v10 )
  {
    GreDeleteFastMutex(v10);
  }
  v11 = (_ERESOURCE *)*((_QWORD *)this + 49);
  if ( v11 )
  {
    ExDeleteResourceLite(v11);
    GreDeleteFastMutex(*((char **)this + 49));
  }
  v12 = (DirectComposition::CEvent *)*((_QWORD *)this + 48);
  if ( v12 )
  {
    DirectComposition::CEvent::`scalar deleting destructor'(v12);
  }
  if ( *((_QWORD *)this + 348) )
  {
    MmUnmapViewOfSection(*((_QWORD *)this + 341));
    *((_QWORD *)this + 348) = 0LL;
  }
  v13 = (void *)*((_QWORD *)this + 347);
  if ( v13 )
  {
    MmUnmapViewInSessionSpace(v13);
    *((_QWORD *)this + 347) = 0LL;
  }
  v14 = (void *)*((_QWORD *)this + 345);
  if ( v14 )
  {
    ObfDereferenceObject(v14);
    *((_QWORD *)this + 345) = 0LL;
  }
  v15 = (void *)*((_QWORD *)this + 341);
  if ( v15 )
  {
    ObfDereferenceObject(v15);
    *((_QWORD *)this + 341) = 0LL;
  }
  if ( (*((_BYTE *)this + 265) & 8) != 0 )
  {
    DirectComposition::CConnection::ReleaseShellResourceAccess(*((DirectComposition::CConnection **)this + 5), 1);
  }
  DirectComposition::CBatchSharedMemoryPoolSet::~CBatchSharedMemoryPoolSet((DirectComposition::CApplicationChannel *)((char *)this + 2648));
  DirectComposition::CDCompDynamicArrayBase::~CDCompDynamicArrayBase((char **)this + 68);
  DirectComposition::CDCompDynamicArrayBase::~CDCompDynamicArrayBase((char **)this + 15);
  DirectComposition::CDCompDynamicArrayBase::~CDCompDynamicArrayBase((char **)this + 8);
  DirectComposition::CChannel::~CChannel(this);
}
