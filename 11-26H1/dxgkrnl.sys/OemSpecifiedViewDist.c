/*
 * XREFs of ?OemSpecifiedViewDist@@YAIQEAX@Z
 * Callers:
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     DpiReadPnpRegistryValue
 */

__int64 __fastcall OemSpecifiedViewDist(_QWORD *a1)
{
  __int64 v1; // rcx
  EVENT_DESCRIPTOR *i; // rax
  unsigned int v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1[27];
  v4 = 0;
  if ( (int)DpiReadPnpRegistryValue(v1, L"ViewDistanceOverride", (char *)&v4, 4u, 2) >= 0 )
  {
    for ( i = (EVENT_DESCRIPTOR *)&ViewDistanceArray; i != &EventExitDdiLinkDevice; i = (EVENT_DESCRIPTOR *)((char *)i + 4) )
    {
      if ( v4 == *(_DWORD *)&i->Id )
      {
        return v4;
      }
    }
  }
  return 0LL;
}
