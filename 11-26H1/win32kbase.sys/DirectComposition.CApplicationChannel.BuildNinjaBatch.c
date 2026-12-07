/*
 * XREFs of ?BuildNinjaBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K@Z
 * Callers:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 * Callees:
 *     ?EmitApplicationIdCommand@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitBatchFenceCommand@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCallbackIDCommand@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommands@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@PEAPEAVCResourceMarshaler@2@@Z
 *     ?EmitDescriptionCommand@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitNonDirtyingUpdateCommands@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@PEAPEAVCResourceMarshaler@2@@Z
 *     ?EmitSetBatchFenceDeferOptionsCommand@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@_N11@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 *     ?ProcessReturnedBatches@CApplicationChannel@DirectComposition@@IEAA_NXZ
 *     EtwTraceDCompCommitBatchEvent
 */

bool __fastcall DirectComposition::CApplicationChannel::BuildNinjaBatch(
        DirectComposition::CApplicationChannel *this,
        struct DirectComposition::CBatch **a2,
        struct DirectComposition::CBatch **a3,
        int a4)
{
  bool v8; // di
  struct DirectComposition::CBatch *v9; // r10
  unsigned int *BatchFragment; // rsi
  DirectComposition::CApplicationChannel *v11; // rcx
  DirectComposition::CApplicationChannel *v12; // rcx
  _DWORD *v13; // rax
  bool result; // al
  struct DirectComposition::CBatch *v15; // [rsp+60h] [rbp+30h] BYREF
  void *v16; // [rsp+68h] [rbp+38h] BYREF

  v8 = 1;
  DirectComposition::CApplicationChannel::ProcessReturnedBatches((_SLIST_HEADER *)this);
  v9 = 0LL;
  BatchFragment = 0LL;
  if ( (*((_BYTE *)this + 264) & 0x40) != 0
    || (*((_BYTE *)this + 265) & 3) != 0
    || *((_QWORD *)this + 58)
    || *((_QWORD *)this + 60)
    || *((_QWORD *)this + 59)
    || *((_QWORD *)this + 61) )
  {
    BatchFragment = (unsigned int *)DirectComposition::CApplicationChannel::GetBatchFragment(this, a4, 1, 1, 1);
    EtwTraceDCompCommitBatchEvent(*((unsigned int *)this + 7), (__int64)BatchFragment, BatchFragment[4], 1);
    v15 = (struct DirectComposition::CBatch *)BatchFragment;
    if ( !DirectComposition::CApplicationChannel::EmitBatchFenceCommand(
            this,
            (struct DirectComposition::CBatch ***)&v15)
      || !DirectComposition::CApplicationChannel::EmitDescriptionCommand(
            this,
            (struct DirectComposition::CBatch ***)&v15)
      || !DirectComposition::CApplicationChannel::EmitApplicationIdCommand(
            this,
            (struct DirectComposition::CBatch ***)&v15)
      || !DirectComposition::CApplicationChannel::EmitCallbackIDCommand(
            this,
            (struct DirectComposition::CBatch ***)&v15)
      || !DirectComposition::CApplicationChannel::EmitCreationCommands(
            this,
            &v15,
            (struct DirectComposition::CResourceMarshaler **)this + 58)
      || !DirectComposition::CApplicationChannel::EmitCreationCommands(
            this,
            &v15,
            (struct DirectComposition::CResourceMarshaler **)this + 60)
      || !DirectComposition::CApplicationChannel::EmitNonDirtyingUpdateCommands(
            v11,
            &v15,
            (struct DirectComposition::CResourceMarshaler **)this + 59)
      || !DirectComposition::CApplicationChannel::EmitNonDirtyingUpdateCommands(
            v12,
            &v15,
            (struct DirectComposition::CResourceMarshaler **)this + 61)
      || (v16 = 0LL,
          !DirectComposition::CBatch::EnsureBatchBuffer((struct DirectComposition::CBatch ***)&v15, 8uLL, &v16))
      || (v13 = v16,
          *(_DWORD *)v16 = 8,
          v13[1] = 43,
          !DirectComposition::CApplicationChannel::EmitSetBatchFenceDeferOptionsCommand(
             this,
             (struct DirectComposition::CBatch ***)&v15,
             0,
             0,
             1)) )
    {
      v8 = 0;
    }
    v9 = v15;
    *(_BYTE *)(*((_QWORD *)v15 + 17) + 64LL) = 0;
    if ( v8 )
    {
      *((_BYTE *)v9 + 32) |= 0x80u;
    }
  }
  result = v8;
  *a2 = (struct DirectComposition::CBatch *)BatchFragment;
  *a3 = v9;
  return result;
}
