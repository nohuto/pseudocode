/*
 * XREFs of ?ResetDAM@DripsBlockerTrackingHelper@@IEAAXXZ
 * Callers:
 *     ?EngageDFx@DripsBlockerTrackingHelper@@QEAAX_N@Z
 *     ?SetPDCIdleResiliencyEngaged@DXGGLOBAL@@QEAAXH@Z
 * Callees:
 *     <none>
 */

void __fastcall DripsBlockerTrackingHelper::ResetDAM(DripsBlockerTrackingHelper *this)
{
  __int64 i; // rax

  for ( i = 0LL; i != 64; ++i )
  {
    if ( *((_BYTE *)this + 4720 * i + 104) )
    {
      *((_DWORD *)this + 1180 * i + 27) = 0;
    }
  }
}
