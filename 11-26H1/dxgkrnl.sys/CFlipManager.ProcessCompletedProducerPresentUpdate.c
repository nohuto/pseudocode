/*
 * XREFs of ?ProcessCompletedProducerPresentUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 * Callers:
 *     ?Complete@CFlipPresentUpdate@@UEAAXXZ
 * Callees:
 *     ?Enqueue@?$CFlipObjectQueue@VCFlipPresentUpdate@@@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?EnqueueConsumerUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?Remove@CFlipQueuedObject@@QEAAXXZ
 */

void __fastcall CFlipManager::ProcessCompletedProducerPresentUpdate(PRKEVENT *this, struct CFlipPresentUpdate *a2)
{
  __int64 v2; // r9
  CFlipManager::PresentHistory *v5; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rax
  _QWORD **v7; // rdi
  CFlipManager::PresentHistory *v8; // rcx
  struct CFlipManager::PresentHistory::Entry *v9; // rax
  _QWORD *v10; // rdx
  __int64 v11; // rax
  struct CFlipPresentUpdate *v12; // r10
  CFlipManager::PresentHistory *v13; // rcx
  struct CFlipManager::PresentHistory::Entry *v14; // rax

  v2 = *((_QWORD *)a2 + 8);
  if ( (PRKEVENT)v2 == this[30] )
  {
    CFlipManager::EnqueueConsumerUpdate(this, a2);
    v5 = (CFlipManager::PresentHistory *)this[3];
    if ( v5 )
    {
      NextEntry = CFlipManager::PresentHistory::GetNextEntry(v5);
      *((_DWORD *)NextEntry + 10) = 2;
      *((_QWORD *)NextEntry + 2) = *((_QWORD *)a2 + 8);
    }
    v7 = (_QWORD **)(this + 22);
    if ( *v7 != v7 )
    {
      while ( 1 )
      {
        v10 = *v7;
        if ( *v7 == v7 )
        {
          break;
        }
        while ( 1 )
        {
          v11 = (__int64)(v10 + 5);
          if ( !v10 )
          {
            v11 = 64LL;
          }
          if ( *(PRKEVENT *)v11 == this[30] )
          {
            break;
          }
          v10 = (_QWORD *)*v10;
          if ( v10 == v7 )
          {
            return;
          }
        }
        CFlipQueuedObject::Remove((CFlipQueuedObject *)(((unsigned __int64)(v10 - 3) & -(__int64)(v10 != 0LL)) + 16));
        CFlipManager::EnqueueConsumerUpdate(this, v12);
        v13 = (CFlipManager::PresentHistory *)this[3];
        if ( v13 )
        {
          v14 = CFlipManager::PresentHistory::GetNextEntry(v13);
          *((_DWORD *)v14 + 10) = 5;
          *((_QWORD *)v14 + 2) = *((_QWORD *)a2 + 8);
        }
      }
    }
  }
  else if ( this[6] == (PRKEVENT)1 )
  {
    CFlipManager::MarkAsLost((__int64)this, -1073741823, 16, v2);
  }
  else
  {
    CFlipObjectQueue<CFlipPresentUpdate>::Enqueue((__int64)(this + 22), (__int64)a2);
    v8 = (CFlipManager::PresentHistory *)this[3];
    if ( v8 )
    {
      v9 = CFlipManager::PresentHistory::GetNextEntry(v8);
      *((_DWORD *)v9 + 10) = 6;
      *((_QWORD *)v9 + 2) = *((_QWORD *)a2 + 8);
    }
  }
}
