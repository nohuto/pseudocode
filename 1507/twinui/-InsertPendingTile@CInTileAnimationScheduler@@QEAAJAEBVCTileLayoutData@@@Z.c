/*
 * XREFs of ?InsertPendingTile@CInTileAnimationScheduler@@QEAAJAEBVCTileLayoutData@@@Z @ 0x1802F2980
 * Callers:
 *     ?SchedulePendingInTileAnimation@CTickle@@QEAAJI@Z @ 0x1802F0C78 (-SchedulePendingInTileAnimation@CTickle@@QEAAJI@Z.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@IVCAnimationQueueItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCAnimationQueueItem@@PEAV2@@Z @ 0x1802F29E8 (-_AddUpdateItem@-$CSimpleHashTable@IVCAnimationQueueItem@@V-$CDefaultHashPolicy@I@@V-$CDefaultKe.c)
 */

__int64 __fastcall CInTileAnimationScheduler::InsertPendingTile(
        CInTileAnimationScheduler *this,
        const struct CTileLayoutData *a2)
{
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int64 result; // rax
  _OWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+60h] [rbp-18h]
  __int64 v7; // [rsp+68h] [rbp-10h]

  v7 = *((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = v7 + 1;
  v2 = *((_OWORD *)a2 + 1);
  v5[0] = *(_OWORD *)a2;
  v3 = *((_OWORD *)a2 + 2);
  v5[1] = v2;
  *(_QWORD *)&v2 = *((_QWORD *)a2 + 6);
  v5[2] = v3;
  v6 = v2;
  result = CSimpleHashTable<unsigned int,CAnimationQueueItem,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
             (char *)this + 16,
             a2,
             a2,
             v5);
  if ( (_DWORD)result == -2147024809 )
    return 0LL;
  return result;
}
