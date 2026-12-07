/*
 * XREFs of ?CompleteDisconnection@CApplicationChannel@DirectComposition@@MEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCEvent@DirectComposition@@QEAAPEAXI@Z
 *     ?ClearAnimationTimeList@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?DeleteResource@CApplicationChannel@DirectComposition@@IEAAXPEAVCResourceMarshaler@2@@Z
 *     ?DetachAndDelete@CAnimationBinding@DirectComposition@@QEAAXPEAVCApplicationChannel@2@@Z
 *     ?ProcessReturnedBatches@CApplicationChannel@DirectComposition@@IEAA_NXZ
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseShellResourceReference@CApplicationChannel@DirectComposition@@IEAAXPEAVCResourceMarshaler@2@@Z
 *     ?UnmapUserModeView@CBatchSharedMemoryPool@DirectComposition@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall DirectComposition::CApplicationChannel::CompleteDisconnection(
        DirectComposition::CApplicationChannel *this,
        char a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  DirectComposition::CBatchSharedMemoryPool *i; // rbx
  void *v11; // rcx
  _DWORD *v12; // rcx
  struct DirectComposition::CResourceMarshaler *v13; // rsi
  struct DirectComposition::CResourceMarshaler *v14; // rbx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // ecx
  __int64 v22; // rdx
  DirectComposition::CEvent *v23; // rcx
  _DWORD *v24; // rbx

  if ( *((_QWORD *)this + 30) )
  {
    DirectComposition::CApplicationChannel::ProcessReturnedBatches((_SLIST_HEADER *)this);
  }
  v4 = *((_QWORD *)this + 350);
  if ( v4 )
  {
    KeSetEvent(*(PRKEVENT *)(v4 + 8), 1, 0);
    v23 = (DirectComposition::CEvent *)*((_QWORD *)this + 350);
    if ( v23 )
    {
      DirectComposition::CEvent::`scalar deleting destructor'(v23);
    }
    *((_QWORD *)this + 350) = 0LL;
  }
  DirectComposition::CApplicationChannel::ReleaseResource(
    (RTL_GENERIC_TABLE *)this,
    *((struct DirectComposition::CResourceMarshaler **)this + 351));
  *((_QWORD *)this + 351) = 0LL;
  v5 = 0LL;
  while ( 1 )
  {
    v6 = *((_QWORD *)this + 18);
    v7 = v5;
    if ( v5 < v6 )
    {
      v8 = (_QWORD *)(*((_QWORD *)this + 15) + v5 * *((_QWORD *)this + 19));
      do
      {
        if ( *v8 )
        {
          break;
        }
        ++v7;
        v8 = (_QWORD *)((char *)v8 + *((_QWORD *)this + 19));
      }
      while ( v7 < v6 );
    }
    if ( v7 >= *((_QWORD *)this + 18) )
    {
      break;
    }
    _mm_lfence();
    v5 = v7 + 1;
    v9 = *(_QWORD *)(*((_QWORD *)this + 19) * v7 + *((_QWORD *)this + 15));
    if ( v9 != 1 )
    {
      if ( !v9 )
      {
        break;
      }
      (*(void (__fastcall **)(__int64, DirectComposition::CApplicationChannel *))(*(_QWORD *)v9 + 80LL))(v9, this);
    }
  }
  if ( !a2 )
  {
    for ( i = (DirectComposition::CBatchSharedMemoryPool *)*((_QWORD *)this + 331);
          i != (DirectComposition::CApplicationChannel *)((char *)this + 2648);
          i = *(DirectComposition::CBatchSharedMemoryPool **)i )
    {
      DirectComposition::CBatchSharedMemoryPool::UnmapUserModeView(i);
    }
    v11 = (void *)*((_QWORD *)this + 333);
    if ( v11 )
    {
      ObfDereferenceObject(v11);
    }
    *((_QWORD *)this + 333) = 0LL;
  }
  v12 = (_DWORD *)*((_QWORD *)this + 65);
  *((_DWORD *)this + 676) = 0;
  if ( v12 )
  {
    do
    {
      v24 = *(_DWORD **)v12;
      *(_QWORD *)v12 = 0LL;
      DirectComposition::CAnimationBinding::DetachAndDelete(v12, this);
      v12 = v24;
    }
    while ( v24 );
  }
  v13 = (struct DirectComposition::CResourceMarshaler *)*((_QWORD *)this + 62);
  if ( v13 )
  {
    do
    {
      v14 = (struct DirectComposition::CResourceMarshaler *)*((_QWORD *)v13 + 1);
      DirectComposition::CApplicationChannel::ReleaseShellResourceReference(this, v13);
      DirectComposition::CApplicationChannel::DeleteResource(this, v13);
      v13 = v14;
    }
    while ( v14 );
  }
  DirectComposition::CApplicationChannel::ClearAnimationTimeList(this);
  v15 = 0LL;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  while ( 1 )
  {
    v16 = *((_QWORD *)this + 18);
    v17 = v15;
    if ( v15 < v16 )
    {
      v18 = (_QWORD *)(*((_QWORD *)this + 15) + v15 * *((_QWORD *)this + 19));
      do
      {
        if ( *v18 )
        {
          break;
        }
        ++v17;
        v18 = (_QWORD *)((char *)v18 + *((_QWORD *)this + 19));
      }
      while ( v17 < v16 );
    }
    if ( v17 >= *((_QWORD *)this + 18) )
    {
      break;
    }
    _mm_lfence();
    v15 = v17 + 1;
    v19 = *(_QWORD *)(*((_QWORD *)this + 19) * v17 + *((_QWORD *)this + 15));
    if ( v19 != 1 )
    {
      if ( !v19 )
      {
        break;
      }
      *(_DWORD *)(v19 + 16) &= 0xFFFFFFEE;
      v20 = *(_QWORD *)(v19 + 40);
      *(_QWORD *)(v19 + 8) = 0LL;
      if ( v20 )
      {
        do
        {
          v21 = *(_DWORD *)(v20 + 8);
          v22 = *(_QWORD *)(v20 + 32);
          if ( (v21 & 1) != 0 )
          {
            *(_DWORD *)(v20 + 8) = v21 & 0xFFFFFFFC | 2;
          }
          *(_QWORD *)v20 = 0LL;
          v20 = v22;
        }
        while ( v22 );
      }
    }
  }
  *((_DWORD *)this + 6) = a2 != 0 ? 6 : 3;
}
