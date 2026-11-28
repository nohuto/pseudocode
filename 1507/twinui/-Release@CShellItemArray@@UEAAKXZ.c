/*
 * XREFs of ?Release@CShellItemArray@@UEAAKXZ @ 0x18057CCE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellItemArray@@AEAA@XZ @ 0x18057C9FC (--1CShellItemArray@@AEAA@XZ.c)
 */

__int64 __fastcall CShellItemArray::Release(CShellItemArray *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CShellItemArray::~CShellItemArray(this);
    operator delete(this);
  }
  return v2;
}
