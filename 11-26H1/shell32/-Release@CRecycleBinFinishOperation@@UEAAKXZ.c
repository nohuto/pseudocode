/*
 * XREFs of ?Release@CRecycleBinFinishOperation@@UEAAKXZ @ 0x1803E1850
 * Callers:
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x1803E12FC (-AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRecycleBinFinishOperation@@AEAA@XZ @ 0x1803E1288 (--1CRecycleBinFinishOperation@@AEAA@XZ.c)
 */

__int64 __fastcall CRecycleBinFinishOperation::Release(CRecycleBinFinishOperation *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CRecycleBinFinishOperation::~CRecycleBinFinishOperation(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
