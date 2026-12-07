/*
 * XREFs of ?sizeSave@RGNOBJ@@QEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNOBJ::sizeSave(RGNOBJ *this)
{
  REGION_CORE *v1; // rcx
  int v3; // ebx
  struct SCAN *pScan; // r8
  int i; // eax

  v1 = (REGION_CORE *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL));
  if ( qword_1402ACAE8 )
  {
    return (*(__int64 (__fastcall **)(REGION_CORE *))(*qword_1402ACAE8 + 248LL))(v1);
  }
  v3 = *((_DWORD *)v1 + 6);
  pScan = REGION_CORE::get_pScan(v1);
  for ( i = 0; v3; --v3 )
  {
    i += *(_DWORD *)pScan >> 1;
    pScan = (struct SCAN *)((char *)pScan + (unsigned int)(4 * *(_DWORD *)pScan + 16));
  }
  return (unsigned int)(16 * i);
}
