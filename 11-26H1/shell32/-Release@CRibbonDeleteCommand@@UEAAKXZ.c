/*
 * XREFs of ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x18013DFF0
 * Callers:
 *     CRibbonDeleteCommand_CreateInstance @ 0x18013DF50 (CRibbonDeleteCommand_CreateInstance.c)
 *     ?Release@CRibbonDeleteCommand@@WBA@EAAKXZ @ 0x180304C00 (-Release@CRibbonDeleteCommand@@WBA@EAAKXZ.c)
 *     CPermanentDeleteCommand_CreateInstance @ 0x18030C790 (CPermanentDeleteCommand_CreateInstance.c)
 *     CRecycleCommand_CreateInstance @ 0x18030CA60 (CRecycleCommand_CreateInstance.c)
 * Callees:
 *     ??1CRibbonDeleteCommand@@UEAA@XZ @ 0x18013E07C (--1CRibbonDeleteCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::Release(CRibbonDeleteCommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CRibbonDeleteCommand::~CRibbonDeleteCommand(this);
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
