/*
 * XREFs of ?OpenChannel@CApplicationChannel@DirectComposition@@IEAAXXZ
 * Callers:
 *     ?CompleteReconnection@CApplicationChannel@DirectComposition@@MEAAXXZ
 *     ?Initialize@CApplicationChannel@DirectComposition@@IEAAJPEAIPEAPEAX@Z
 * Callees:
 *     ?PostBatch@CConnection@DirectComposition@@QEAAXPEAVCBatch@2@0@Z
 *     ?ProcessReturnedBatches@CApplicationChannel@DirectComposition@@IEAA_NXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     ?SetRetrievingProcess@CBatchSharedMemoryPoolSet@DirectComposition@@QEAAXPEAU_EPROCESS@@@Z
 *     OpenDwmHandle
 */

void __fastcall DirectComposition::CApplicationChannel::OpenChannel(DirectComposition::CApplicationChannel *this)
{
  __int64 v2; // r9
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rbp
  __int64 v6; // rbx
  HANDLE v7; // rax
  __int64 v8; // rcx
  bool v9; // cf
  char v10; // al
  int v11; // eax
  _SLIST_HEADER *v12; // rcx
  BOOL v13; // ecx
  int v14; // [rsp+20h] [rbp-18h]
  HANDLE v15; // [rsp+40h] [rbp+8h] BYREF

  DirectComposition::CBatchSharedMemoryPoolSet::SetRetrievingProcess(
    (DirectComposition::CApplicationChannel *)((char *)this + 2648),
    **((struct _EPROCESS ***)this + 5));
  DirectComposition::CApplicationChannel::ProcessReturnedBatches((_SLIST_HEADER *)this);
  v3 = *((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = *(_QWORD *)v3;
  *(_QWORD *)v3 = 0LL;
  *(_DWORD *)(v3 + 20) = 5;
  v4 = *((_QWORD *)this + 336);
  *(_QWORD *)(v3 + 136) = *((_QWORD *)this + 335);
  *(_QWORD *)(v3 + 144) = v4;
  ++*((_DWORD *)this + 676);
  v5 = *(_QWORD *)(v3 + 144);
  v6 = *(_QWORD *)(*(_QWORD *)(v3 + 136) + 56LL);
  *(_DWORD *)(v6 + v5 + 16) = *((_DWORD *)this + 7);
  *(_DWORD *)(v6 + v5 + 20) = *((_DWORD *)this + 688);
  *(_QWORD *)(v6 + v5 + 24) = *((_QWORD *)this + 343);
  v7 = 0LL;
  v8 = *((_QWORD *)this + 29);
  v15 = 0LL;
  if ( v8 )
  {
    if ( (int)OpenDwmHandle(*(PVOID *)(v8 + 8), (POBJECT_TYPE)ExEventObjectType, 2u, v2, v14, &v15) >= 0 )
    {
      v7 = v15;
    }
    else
    {
      v7 = 0LL;
      v15 = 0LL;
    }
  }
  *(_QWORD *)(v6 + v5 + 32) = v7;
  v9 = v15 != 0LL;
  *((_BYTE *)this + 267) = 0;
  v10 = *((_BYTE *)this + 265);
  ++*((_DWORD *)this + 106);
  *((_BYTE *)this + 265) = (v9 ? 0x10 : 0) | v10 & 0xEF;
  v11 = *((_DWORD *)this + 106);
  *(_BYTE *)(v3 + 32) &= ~1u;
  *(_DWORD *)(v3 + 16) = v11;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 51, 0);
  *((_BYTE *)this + 416) = 1;
  *((_DWORD *)this + 107) = *((_DWORD *)this + 106);
  DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CApplicationChannel *)((char *)this + 408));
  v12 = (_SLIST_HEADER *)*((_QWORD *)this + 5);
  ++*((_DWORD *)this + 63);
  DirectComposition::CConnection::PostBatch(v12, (_SLIST_ENTRY *)v3, (struct DirectComposition::CBatch *)v3);
  v13 = *(_BYTE *)(*((_QWORD *)this + 5) + 253LL) != 0;
  *((_BYTE *)this + 264) |= 0x40u;
  *((_BYTE *)this + 48) |= 2u;
  *((_DWORD *)this + 677) = v13;
  *((_DWORD *)this + 6) = 0;
}
