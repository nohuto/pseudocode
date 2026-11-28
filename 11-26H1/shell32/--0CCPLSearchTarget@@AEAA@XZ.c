/*
 * XREFs of ??0CCPLSearchTarget@@AEAA@XZ @ 0x1801E3FA0
 * Callers:
 *     CCPLSearchTarget_CreateInstance @ 0x1803A8670 (CCPLSearchTarget_CreateInstance.c)
 * Callees:
 *     <none>
 */

CCPLSearchTarget *__fastcall CCPLSearchTarget::CCPLSearchTarget(CCPLSearchTarget *this)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CCPLSearchTarget::`vftable'{for `IShellSearchTargetServices'};
  *((_QWORD *)this + 1) = &CCPLSearchTarget::`vftable'{for `IServiceProvider'};
  return this;
}
