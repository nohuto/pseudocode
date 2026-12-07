/*
 * XREFs of ?BeginDuplicateResource@CSystemChannel@DirectComposition@@QEAAJVResourceHandle@@I@Z
 * Callers:
 *     ?EmitDuplicateHelper@CResourceMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@VResourceHandle@@@Z
 * Callees:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?PreallocateNextBatch@CApplicationChannel@DirectComposition@@IEAAXK@Z
 */

__int64 __fastcall DirectComposition::CSystemChannel::BeginDuplicateResource(
        DirectComposition::CApplicationChannel *a1,
        int a2,
        int a3)
{
  __int64 v6; // r8
  __int64 v7; // r10
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rcx
  _DWORD *v11; // rcx

  DirectComposition::CApplicationChannel::PreallocateNextBatch(a1, 0);
  v7 = *((_QWORD *)a1 + 22);
  v8 = *(_QWORD *)(v7 + 136);
  v9 = *(_QWORD *)(v8 + 40);
  if ( (unsigned __int64)(4096 - v9) < 0x10 )
  {
    return 3221225495LL;
  }
  v10 = *(_QWORD *)(v8 + 56);
  *(_QWORD *)(v8 + 40) = v9 + 16;
  v11 = (_DWORD *)(v9 + v10);
  if ( !v11 )
  {
    return 3221225495LL;
  }
  *(_QWORD *)(v7 + 152) += 16LL;
  *v11 = 16;
  LOBYTE(v6) = 1;
  v11[2] = a2;
  v11[3] = a3;
  v11[1] = 35;
  return DirectComposition::CApplicationChannel::Commit(a1, 0LL, v6, 0, 0LL, 0LL, 0LL, 0);
}
