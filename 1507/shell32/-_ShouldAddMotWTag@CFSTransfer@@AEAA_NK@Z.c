/*
 * XREFs of ?_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z @ 0x18041AA90
 * Callers:
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x1804111C8 (--0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z.c)
 *     ?_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ @ 0x18041AD54 (-_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CFSTransfer::_ShouldAddMotWTag(CFSTransfer *this, int a2)
{
  char v2; // r8
  char *v3; // rcx

  v2 = 0;
  if ( a2 == 3 )
  {
    v3 = (char *)this + 132;
    return *(_DWORD *)v3 != 0;
  }
  if ( a2 == 4 )
  {
    v3 = (char *)this + 136;
    return *(_DWORD *)v3 != 0;
  }
  return v2;
}
