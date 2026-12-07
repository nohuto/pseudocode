/*
 * XREFs of ?_Initialize@CRecycleBinManager@@AEAAJXZ
 * Callers:
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     DPA_Create
 */

__int64 __fastcall CRecycleBinManager::_Initialize(CRecycleBinManager *this)
{
  HDPA v2; // rax

  v2 = DPA_Create(1);
  *((_QWORD *)this + 15) = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
