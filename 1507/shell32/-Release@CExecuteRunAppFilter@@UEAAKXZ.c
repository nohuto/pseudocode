/*
 * XREFs of ?Release@CExecuteRunAppFilter@@UEAAKXZ @ 0x18057C890
 * Callers:
 *     ?Release@CExecuteRunAppFilter@@W7EAAKXZ @ 0x180176120 (-Release@CExecuteRunAppFilter@@W7EAAKXZ.c)
 *     ?Release@CExecuteRunAppFilter@@WBA@EAAKXZ @ 0x180176130 (-Release@CExecuteRunAppFilter@@WBA@EAAKXZ.c)
 *     _ShellExecuteRunApp @ 0x18057C9AC (_ShellExecuteRunApp.c)
 * Callees:
 *     ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z @ 0x18057C6FC (--_GCExecuteRunAppFilter@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CExecuteRunAppFilter::Release(CExecuteRunAppFilter *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CExecuteRunAppFilter::`scalar deleting destructor'(this, 1);
  return v1;
}
