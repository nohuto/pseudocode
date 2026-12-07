/*
 * XREFs of ??_Gbad_alloc@stdext@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

stdext::bad_alloc *__fastcall stdext::bad_alloc::`scalar deleting destructor'(stdext::bad_alloc *this, char a2)
{
  *(_QWORD *)this = &stdext::exception::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return this;
}
