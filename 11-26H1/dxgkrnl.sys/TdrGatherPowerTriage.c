/*
 * XREFs of ?TdrGatherPowerTriage@@YA?AU_DPI_DBG_POWER_ACTIVITY@@XZ
 * Callers:
 *     ?TdrCollectBugcheckSecondaryDumpData@@YAKPEAXK_N1@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

__int64 TdrGatherPowerTriage()
{
  char v0; // bl
  struct DXGGLOBAL *Global; // rax
  char v2; // cl
  _QWORD *v3; // r9
  _QWORD *v4; // rdx
  _QWORD *v5; // r8
  __int64 v6; // rax
  bool v7; // al
  char v8; // al
  char v9; // bl

  v0 = 0;
  Global = DXGGLOBAL::GetGlobal();
  v2 = 1;
  v3 = (_QWORD *)((char *)Global + 808);
  v4 = (_QWORD *)*((_QWORD *)Global + 101);
  while ( v4 != v3 && v4 )
  {
    v5 = v4;
    v4 = (_QWORD *)*v4;
    v6 = v5[27];
    if ( v6 && *(_DWORD *)(*(_QWORD *)(v6 + 64) + 4432LL) )
    {
      v7 = (v0 & 1) != 0 || v5[406];
      v8 = v7 | v0 & 0xFE;
      if ( (v8 & 2) != 0 || *((_DWORD *)v5 + 1229) )
      {
        v9 = 2;
      }
      else
      {
        v9 = 0;
      }
      v0 = v8 & 0xFD | v9;
    }
  }
  if ( (v0 & 1) == 0 && !g_TdrRecoveryInProgress )
  {
    v2 = 0;
  }
  return (unsigned __int8)(v2 | v0 & 0xFE);
}
