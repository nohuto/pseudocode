/*
 * XREFs of ??0MALLOCOBJ@@QEAA@K@Z
 * Callers:
 *     ?CreateSystemOwnerSecurityDescriptor@@YAPEAXXZ
 *     EtwTraceTrappedAppContainerRender
 * Callees:
 *     EngSetLastError
 *     PALLOCMEM
 */

MALLOCOBJ *__fastcall MALLOCOBJ::MALLOCOBJ(MALLOCOBJ *this, unsigned int a2)
{
  unsigned __int64 v3; // rax

  *(_QWORD *)this = 0LL;
  v3 = PALLOCMEM(a2, 0x706D7447u);
  *(_QWORD *)this = v3;
  if ( !v3 )
  {
    EngSetLastError(8u);
  }
  return this;
}
