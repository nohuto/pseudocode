/*
 * XREFs of ?Release@CRecycleBinFinishOperation@@UEAAKXZ @ 0x180349B70
 * Callers:
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x1803490A8 (-AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@.c)
 * Callees:
 *     ??_GCRecycleBinFinishOperation@@AEAAPEAXI@Z @ 0x18034902C (--_GCRecycleBinFinishOperation@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CRecycleBinFinishOperation::Release(CRecycleBinFinishOperation *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CRecycleBinFinishOperation::`scalar deleting destructor'(this);
  return v1;
}
