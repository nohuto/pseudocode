/*
 * XREFs of ??1?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAA@XZ @ 0x1800A2728
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800A13A4 (--1CDefView@@EEAA@XZ.c)
 *     ??1?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QEAA@XZ @ 0x180245A64 (--1-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease@UIItem@@@@@@QEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x18022CBB8 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::~CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy();
  return result;
}
