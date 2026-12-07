/*
 * XREFs of ??1DCOBJ@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VDCOBJA@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     GreCreateCompatibleDC
 *     GrepDeleteDC
 * Callees:
 *     ?RestoreAttributesHelper@DCOBJ@@AEAAXXZ
 */

void __fastcall DCOBJ::~DCOBJ(DCOBJ *this)
{
  char *v2; // rax
  __int64 v3; // rcx
  char **v4; // rdx

  if ( *(_QWORD *)this )
  {
    if ( *((_DWORD *)this + 2) && (*(_DWORD *)(*(_QWORD *)this + 44LL) & 2) != 0 )
    {
      DCOBJ::RestoreAttributesHelper(this);
      *(_DWORD *)(*(_QWORD *)this + 44LL) &= ~2u;
      *((_DWORD *)this + 2) = 0;
    }
    _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)this + 12LL));
    *(_QWORD *)this = 0LL;
  }
  v2 = (char *)this + 32;
  if ( this != (DCOBJ *)-32LL )
  {
    v3 = *(_QWORD *)v2;
    if ( *(char **)(*(_QWORD *)v2 + 8LL) != v2 || (v4 = (char **)*((_QWORD *)this + 5), *v4 != v2) )
    {
      __fastfail(3u);
    }
    *v4 = (char *)v3;
    *(_QWORD *)(v3 + 8) = v4;
    *((_QWORD *)this + 5) = (char *)this + 32;
    *(_QWORD *)v2 = v2;
  }
}
