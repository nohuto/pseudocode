/*
 * XREFs of ?GetDiagnosticBuffer@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_DIAGNOSTICS@@@Z
 * Callers:
 *     OutputDuplGetDiagnosticBuffer
 * Callees:
 *     ?IsDiagRegKeyEnabled@OUTPUTDUPL_MGR@@AEAAHXZ
 *     ?ReadDiagnostics@DXGDIAGNOSTICS@@QEBAJPEAEPEAII@Z
 */

__int64 __fastcall OUTPUTDUPL_MGR::GetDiagnosticBuffer(
        DXGDIAGNOSTICS **this,
        struct _D3DKMT_OUTPUTDUPL_DIAGNOSTICS *a2)
{
  DXGDIAGNOSTICS *v5; // rcx
  unsigned int *v6; // r8
  unsigned int v7; // eax

  if ( !(unsigned int)OUTPUTDUPL_MGR::IsDiagRegKeyEnabled((OUTPUTDUPL_MGR *)this) )
  {
    return 3221225506LL;
  }
  if ( *(_DWORD *)a2 || (v5 = this[10]) == 0LL )
  {
    *((_DWORD *)a2 + 1) = 0;
  }
  else
  {
    v6 = (unsigned int *)((char *)a2 + 4);
    v7 = (g_IsInternalReleaseOrDbg != 0) << 19;
    if ( *((_DWORD *)a2 + 1) < v7 )
    {
      *v6 = v7;
      return 1075707914LL;
    }
    DXGDIAGNOSTICS::ReadDiagnostics(v5, (unsigned __int8 *)a2 + 8, v6, -1);
  }
  return 0LL;
}
