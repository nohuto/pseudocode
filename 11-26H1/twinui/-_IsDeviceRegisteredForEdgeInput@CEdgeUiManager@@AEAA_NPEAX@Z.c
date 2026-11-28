/*
 * XREFs of ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x1800B7038
 * Callers:
 *     ?IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801CEDD0 (-IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UEAAJPEAX@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CEdgeUiManager::_IsDeviceRegisteredForEdgeInput(CEdgeUiManager *this, void *a2)
{
  unsigned __int64 v2; // r9
  char v3; // r8

  v2 = 0LL;
  v3 = 1;
  while ( v2 < *((_QWORD *)this + 42) )
  {
    if ( *(void **)(*((_QWORD *)this + 41) + 8 * v2) == a2 )
      return v3;
    ++v2;
  }
  return 0;
}
