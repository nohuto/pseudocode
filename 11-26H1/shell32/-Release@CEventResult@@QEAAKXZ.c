/*
 * XREFs of ?Release@CEventResult@@QEAAKXZ @ 0x1801C6C20
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800442AC (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x1800462CC (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     ??1CManageLibraryTaskBase@@MEAA@XZ @ 0x180529904 (--1CManageLibraryTaskBase@@MEAA@XZ.c)
 * Callees:
 *     ??1CEventResult@@QEAA@XZ @ 0x1801C6C68 (--1CEventResult@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CEventResult::Release(CEventResult *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CEventResult::~CEventResult(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
