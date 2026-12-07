/*
 * XREFs of ?bRectl@RGNOBJ@@QEBAHXZ
 * Callers:
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?GreExtSelectClipRgnLocked@@YAHAEAVXDCOBJ@@PEAU_RECTL@@H@Z
 *     ?vSpAddAndCompactDirtyRect@@YAXPEAVSPRITE@@VERECTL@@@Z
 * Callees:
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNOBJ::bRectl(RGNOBJ *this)
{
  REGION_CORE *v1; // rdi
  unsigned int v2; // ebx
  const struct BaseRustGlobals *BaseRustGlobals; // rax

  v1 = (REGION_CORE *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL));
  v2 = 0;
  if ( GetBaseRustGlobals() )
  {
    BaseRustGlobals = GetBaseRustGlobals();
    LOBYTE(v2) = (*(unsigned int (__fastcall **)(REGION_CORE *))(*(_QWORD *)BaseRustGlobals + 24LL))(v1) != 0;
  }
  else
  {
    LOBYTE(v2) = (unsigned int)REGION_CORE::get_sizeScan(v1) == 56;
  }
  return v2;
}
