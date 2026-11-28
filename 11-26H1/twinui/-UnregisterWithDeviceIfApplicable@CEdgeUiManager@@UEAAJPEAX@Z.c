/*
 * XREFs of ?UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1800AAB50
 * Callers:
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x1800AAAF0 (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
 * Callees:
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x1800AABE8 (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

__int64 __fastcall CEdgeUiManager::UnregisterWithDeviceIfApplicable(CEdgeUiManager *this, void *a2)
{
  char v2; // bl
  unsigned __int64 i; // r8
  CEdgeUiManager *v6; // rcx
  unsigned __int64 v7; // rdx

  v2 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 23); ++i )
  {
    v6 = (CEdgeUiManager *)*((_QWORD *)this + 22);
    if ( *((void **)v6 + i) == a2 )
    {
      v7 = *((_QWORD *)this + 23);
      if ( i < v7 )
      {
        if ( i != v7 - 1 )
          memmove_0((char *)v6 + 8 * i, (char *)v6 + 8 * i + 8, 8 * (v7 - i) - 8);
        --*((_QWORD *)this + 23);
      }
      v2 = 1;
      CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(v6, a2);
      return v2 == 0 ? 0x80070490 : 0;
    }
  }
  return v2 == 0 ? 0x80070490 : 0;
}
