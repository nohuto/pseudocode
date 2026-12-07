/*
 * XREFs of ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 * Callers:
 *     ??$EmitSetProperty@UPropertySetMatrix3x2Value@@UD2D_MATRIX_3X2_F@@@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@UDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?AllocateNewFragment@CBatch@DirectComposition@@SA_NPEAPEAV12@PEA_K@Z
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 *     ?BuildNinjaBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K@Z
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?EmitBindingRemovalCommands@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCommands@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@QEAA_NPEAPEAVCBatch@3@@Z
 *     ?EmitCreationCommand@CResourceMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitInsertChildren@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitPendingRemoves@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetCallbackId@CNotificationResourceMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetManipulations@CInteractionTrackerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetReferenceInfo@CExpressionMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSources@CExpressionMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CPropertyChangeResourceMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdatePenConfiguration@CInteractionConfigurationGroup@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateTouchConfiguration@CInteractionConfigurationGroup@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateTouchpadConfiguration@CInteractionConfigurationGroup@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?PreallocateNextBatch@CApplicationChannel@DirectComposition@@IEAAXK@Z
 *     ?ReferenceTypeMarshal@CResourceMarshalerArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IW4MILCMD@@1@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_ad8d2b11c8ff001e31c68bfd37fe4772___lambda_cef133924e7ba8c5c0c6519b3ed084f6___
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Clear@CBatch@DirectComposition@@QEAAXXZ
 *     ?Create@CBatchSharedMemoryPool@DirectComposition@@SAJPEAVCBatchSharedMemoryPoolSet@2@_NPEAPEAV12@@Z
 *     ?CreateBatch@CApplicationChannel@DirectComposition@@QEAAJPEAPEAVCBatch@2@@Z
 *     ?WaitForPendingAndProcessReturnedBatches@CApplicationChannel@DirectComposition@@QEAA_N_N@Z
 */

struct DirectComposition::CBatch *__fastcall DirectComposition::CApplicationChannel::GetBatchFragment(
        DirectComposition::CApplicationChannel *this,
        int a2,
        char a3,
        char a4,
        bool a5)
{
  struct DirectComposition::CBatch *v6; // rsi
  __int64 v7; // rcx
  char v9; // r14
  int v10; // r15d
  PSLIST_ENTRY v11; // rax
  DirectComposition::CBatch *v12; // rdi
  struct DirectComposition::CBatchSharedMemoryPool *v13; // r14
  struct DirectComposition::CBatchSharedMemoryPool *v14; // rdi
  __int64 v15; // r15
  __int64 v16; // rcx
  struct DirectComposition::CBatchSharedMemoryPool **v17; // rax
  struct DirectComposition::CBatchSharedMemoryPool *v18; // rcx
  struct DirectComposition::CBatchSharedMemoryPool *v19; // rax
  __int64 v20; // rax
  _ERESOURCE *v21; // rcx
  _SLIST_ENTRY *Next; // rax
  int v24; // ebp
  struct DirectComposition::CBatchSharedMemoryPool *v25; // [rsp+20h] [rbp-48h] BYREF
  struct DirectComposition::CBatch *v26; // [rsp+70h] [rbp+8h] BYREF
  int v27; // [rsp+78h] [rbp+10h]
  char v28; // [rsp+80h] [rbp+18h]

  v28 = a3;
  v27 = a2;
  v6 = 0LL;
  v7 = *((_QWORD *)this + 30);
  v9 = a3;
  v26 = 0LL;
  v10 = a2;
  KeResetEvent(*(PRKEVENT *)(v7 + 8));
  while ( 1 )
  {
    v11 = ExpInterlockedPopEntrySList((PSLIST_HEADER)this + 13);
    v12 = (DirectComposition::CBatch *)v11;
    if ( !v11 )
    {
      break;
    }
    --*((_DWORD *)this + 63);
    Next = v11[4].Next;
    if ( (unsigned __int64)Next > *((_QWORD *)this + 32) )
    {
      *((_BYTE *)this + 264) |= 2u;
      *((_QWORD *)this + 32) = Next;
    }
    DirectComposition::CBatch::Clear(v12);
    *(_QWORD *)v12 = *((_QWORD *)this + 24);
    *((_QWORD *)this + 24) = v12;
  }
  if ( *((_QWORD *)this + 22) )
  {
    v6 = (struct DirectComposition::CBatch *)*((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = 0LL;
  }
  else
  {
    v13 = (DirectComposition::CApplicationChannel *)((char *)this + 2648);
    while ( 1 )
    {
      v14 = *(struct DirectComposition::CBatchSharedMemoryPool **)v13;
      v15 = 0LL;
      v25 = 0LL;
      while ( v14 != v13 )
      {
        if ( !*((_BYTE *)v14 + 64) )
        {
          v16 = *((_QWORD *)v14 + 5);
          if ( (unsigned __int64)(4096 - v16) >= 0x228 )
          {
            *((_BYTE *)v14 + 64) = 1;
            v15 = v16;
            v17 = (struct DirectComposition::CBatchSharedMemoryPool **)*((_QWORD *)v14 + 1);
            if ( v17 != (struct DirectComposition::CBatchSharedMemoryPool **)v13 )
            {
              v18 = *(struct DirectComposition::CBatchSharedMemoryPool **)v14;
              if ( *(struct DirectComposition::CBatchSharedMemoryPool **)(*(_QWORD *)v14 + 8LL) == v14 && *v17 == v14 )
              {
                *v17 = v18;
                *((_QWORD *)v18 + 1) = v17;
                goto LABEL_14;
              }
              goto LABEL_15;
            }
            goto LABEL_17;
          }
        }
        v14 = *(struct DirectComposition::CBatchSharedMemoryPool **)v14;
      }
      if ( (int)DirectComposition::CBatchSharedMemoryPool::Create(
                  (DirectComposition::CApplicationChannel *)((char *)this + 2648),
                  *((_BYTE *)this + 2672),
                  &v25) >= 0 )
      {
        break;
      }
      if ( !a5 )
      {
        return v6;
      }
      DirectComposition::CApplicationChannel::WaitForPendingAndProcessReturnedBatches(this, 0);
    }
    v14 = v25;
    if ( !*((_BYTE *)v25 + 64) && (unsigned __int64)(4096LL - *((_QWORD *)v25 + 5)) >= 0x228 )
    {
      v15 = *((_QWORD *)v25 + 5);
      *((_BYTE *)v25 + 64) = 1;
    }
LABEL_14:
    v19 = *(struct DirectComposition::CBatchSharedMemoryPool **)v13;
    if ( *(struct DirectComposition::CBatchSharedMemoryPool **)(*(_QWORD *)v13 + 8LL) != v13 )
    {
LABEL_15:
      __fastfail(3u);
    }
    *(_QWORD *)v14 = v19;
    *((_QWORD *)v14 + 1) = v13;
    *((_QWORD *)v19 + 1) = v14;
    *(_QWORD *)v13 = v14;
LABEL_17:
    if ( !v14 )
    {
      return v6;
    }
    v20 = *((_QWORD *)v14 + 5);
    if ( (unsigned __int64)(4096 - v20) >= 0x28 )
    {
      *((_QWORD *)v14 + 5) = v20 + 40;
    }
    v6 = (struct DirectComposition::CBatch *)*((_QWORD *)this + 24);
    if ( v6 )
    {
      *((_QWORD *)this + 24) = *(_QWORD *)v6;
    }
    else
    {
      do
      {
        v24 = DirectComposition::CApplicationChannel::CreateBatch(this, &v26);
        if ( v24 < 0
          && *((int *)this + 63) > 0
          && DirectComposition::CApplicationChannel::WaitForPendingAndProcessReturnedBatches(this, 0) )
        {
          v6 = (struct DirectComposition::CBatch *)*((_QWORD *)this + 24);
          v24 = 0;
          v26 = v6;
          *((_QWORD *)this + 24) = *(_QWORD *)v6;
        }
        else
        {
          v6 = v26;
        }
      }
      while ( a5 && v24 < 0 );
    }
    v9 = v28;
    if ( v6 )
    {
      *((_QWORD *)v6 + 17) = v14;
      *((_QWORD *)v6 + 18) = v15;
    }
    else
    {
      *((_BYTE *)v14 + 64) = 0;
    }
    v10 = v27;
  }
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = v10;
    *((_BYTE *)v6 + 32) = v9 | *((_BYTE *)v6 + 32) & 0xFE;
    *(_QWORD *)v6 = 0LL;
    if ( a4 )
    {
      ++*((_DWORD *)this + 63);
      *((_BYTE *)this + 264) |= 8u;
      v21 = (_ERESOURCE *)*((_QWORD *)this + 49);
      if ( v21 )
      {
        DirectComposition::CCriticalSection::AcquireExclusive(v21);
        if ( ++*((_DWORD *)this + 62) == 1 )
        {
          KeResetEvent(*(PRKEVENT *)(*((_QWORD *)this + 48) + 8LL));
        }
        ExReleaseResourceLite(*((PERESOURCE *)this + 49));
        KeLeaveCriticalRegion();
      }
    }
  }
  return v6;
}
