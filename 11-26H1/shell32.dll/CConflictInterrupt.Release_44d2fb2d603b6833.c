/*
 * XREFs of ?Release@CConflictInterrupt@@UEAAKXZ
 * Callers:
 *     ?Release@CConflictInterrupt@@W7EAAKXZ
 *     ?Release@CConflictInterrupt@@WBA@EAAKXZ
 *     ?s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CConflictInterrupt@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CConflictInterrupt::Release(CConflictInterrupt *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CConflictInterrupt::~CConflictInterrupt(this);
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return v2;
}
