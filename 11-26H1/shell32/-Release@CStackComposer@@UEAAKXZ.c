/*
 * XREFs of ?Release@CStackComposer@@UEAAKXZ @ 0x18053BF60
 * Callers:
 *     CStackComposer_CreateInstance @ 0x18053C820 (CStackComposer_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CStackComposer@@QEAA@XZ @ 0x18053B994 (--1CStackComposer@@QEAA@XZ.c)
 */

__int64 __fastcall CStackComposer::Release(CStackComposer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 30);
  if ( !v2 && this )
  {
    CStackComposer::~CStackComposer((HGDIOBJ *)this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
