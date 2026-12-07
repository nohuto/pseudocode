/*
 * XREFs of ?_IsInLivePreview@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 * Callers:
 *     ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?ShouldShowTransition@CTopLevelWindow3D@@QEAA_NXZ
 *     ?ShowWindow@CTopLevelWindow3D@@QEAAJ_N0@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 * Callees:
 *     <none>
 */

char __fastcall CLivePreview::_IsInLivePreview(CLivePreview *this, const struct CWindowData *a2)
{
  __int64 v2; // r8
  char v3; // r9

  LODWORD(v2) = *((_DWORD *)this + 58);
  v3 = 0;
  while ( 1 )
  {
    v2 = (unsigned int)(v2 - 1);
    if ( (int)v2 < 0 )
    {
      break;
    }
    if ( *(const struct CWindowData **)(*((_QWORD *)this + 26) + 40 * v2) == a2 )
    {
      return 1;
    }
  }
  return v3;
}
