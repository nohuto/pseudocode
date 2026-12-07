/*
 * XREFs of ?CloseAllFigures@PATH_CORE@@QEAAKXZ
 * Callers:
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     EPATHOBJ_vCloseAllFigures
 * Callees:
 *     <none>
 */

__int64 __fastcall PATH_CORE::CloseAllFigures(PATH_CORE *this)
{
  __int64 *v1; // rdx
  unsigned int v2; // r8d

  v1 = (__int64 *)*((_QWORD *)this + 1);
  v2 = 0;
  while ( v1 )
  {
    if ( (v1[2] & 0xA) == 2 )
    {
      *((_DWORD *)v1 + 4) |= 8u;
      ++v2;
    }
    v1 = (__int64 *)*v1;
  }
  return v2;
}
