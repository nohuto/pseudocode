/*
 * XREFs of ?EmitBindingRemovalCommands@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 * Callees:
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

bool __fastcall DirectComposition::CApplicationChannel::EmitBindingRemovalCommands(
        RTL_GENERIC_TABLE *this,
        struct DirectComposition::CBatch ***a2)
{
  struct DirectComposition::CBatch **v5; // rcx
  struct DirectComposition::CBatch *v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rbx
  struct DirectComposition::CBatch **v10; // rbx
  struct DirectComposition::CBatch *BatchFragment; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rbx
  _LIST_ENTRY *Blink; // rax
  _LIST_ENTRY *Flink; // rbp
  _LIST_ENTRY *v17; // rbx
  _LIST_ENTRY **i; // rcx
  _LIST_ENTRY **j; // rcx
  struct DirectComposition::CResourceMarshaler *v20; // rax

  if ( this[7].InsertOrderList.Blink )
  {
    do
    {
      v5 = *a2;
      v6 = (*a2)[17];
      v7 = *((_QWORD *)v6 + 5);
      if ( (unsigned __int64)(4096 - v7) >= 0x14
        && (v8 = *((_QWORD *)v6 + 7), *((_QWORD *)v6 + 5) = v7 + 20, (v9 = v7 + v8) != 0) )
      {
        v5[19] = (struct DirectComposition::CBatch *)((char *)v5[19] + 20);
      }
      else
      {
        v10 = *a2;
        BatchFragment = DirectComposition::CApplicationChannel::GetBatchFragment(
                          (*a2)[1],
                          *((_DWORD *)*a2 + 4),
                          (_BYTE)(*a2)[4] & 1,
                          1,
                          0);
        if ( !BatchFragment )
        {
          return this[7].InsertOrderList.Blink == 0LL;
        }
        *((_BYTE *)v10[17] + 64) = 0;
        *v10 = BatchFragment;
        *a2 = (struct DirectComposition::CBatch **)BatchFragment;
        v12 = *((_QWORD *)BatchFragment + 17);
        v13 = *(_QWORD *)(v12 + 40);
        if ( (unsigned __int64)(4096 - v13) < 0x14
          || (v14 = *(_QWORD *)(v12 + 56), *(_QWORD *)(v12 + 40) = v13 + 20, (v9 = v13 + v14) == 0) )
        {
          KeBugCheck(0xC000000D);
        }
        *((_QWORD *)BatchFragment + 19) += 20LL;
      }
      *(_DWORD *)v9 = 20;
      *(_OWORD *)(v9 + 4) = 0LL;
      *(_DWORD *)(v9 + 4) = 13;
      *(_DWORD *)(v9 + 8) = *(_DWORD *)(((__int64 (__fastcall *)(_LIST_ENTRY *))this[7].InsertOrderList.Blink[1].Blink->Flink->Flink)(this[7].InsertOrderList.Blink[1].Blink)
                                      + 32);
      *(_DWORD *)(v9 + 12) = this[7].InsertOrderList.Blink[1].Flink[2].Flink;
      *(_DWORD *)(v9 + 16) = HIDWORD(this[7].InsertOrderList.Blink->Blink);
      Blink = this[7].InsertOrderList.Blink;
      Flink = Blink->Flink;
      Blink->Flink = 0LL;
      v17 = this[7].InsertOrderList.Blink;
      if ( !LODWORD(v17->Blink) )
      {
        goto LABEL_17;
      }
      for ( i = &v17[1].Flink[2].Blink; *i != v17; i = &(*i)[2].Flink )
      {
        ;
      }
      *i = v17[2].Flink;
      for ( j = &v17[1].Blink->Blink; *j != v17; j = &(*j)[2].Blink )
      {
        ;
      }
      *j = v17[2].Blink;
      if ( ((__int64)v17->Blink & 3) != 0 )
      {
        v20 = (struct DirectComposition::CResourceMarshaler *)((__int64 (__fastcall *)(_LIST_ENTRY *))v17[1].Blink->Flink->Flink)(v17[1].Blink);
        DirectComposition::CApplicationChannel::ReleaseResource(this, v20);
      }
      if ( !this[5].InsertOrderList.Blink )
      {
        this[5].InsertOrderList.Blink = v17;
        *v17 = 0LL;
        v17[1] = 0LL;
        v17[2] = 0LL;
      }
      else
      {
LABEL_17:
        GreDeleteFastMutex((char *)v17);
      }
      this[7].InsertOrderList.Blink = Flink;
    }
    while ( Flink );
  }
  return this[7].InsertOrderList.Blink == 0LL;
}
