/*
 * XREFs of ?HitTestInputPanelRegion@DelayZoneTelemetry@@AEAA_NUtagPOINT@@@Z
 * Callers:
 *     ?UpdatePointerAndDelayZoneInfo@DelayZoneTelemetry@@QEAAXW4CDelayZoneTelemetryContactArea@@UCDelayZonePanelTelemetryData@@PEBUtagPOINTER_INFO@@K@Z
 * Callees:
 *     GreDeleteFastMutex
 *     PtInRect
 */

char __fastcall DelayZoneTelemetry::HitTestInputPanelRegion(DelayZoneTelemetry *this, POINT a2)
{
  char *v2; // r14
  char v3; // si
  const RECT *v4; // rdi
  BOOL v7; // eax
  __int64 v8; // r8
  const RECT **v9; // rdx

  v2 = (char *)this + 12288;
  v3 = 0;
  v4 = (const RECT *)*((_QWORD *)this + 1536);
  if ( v4 == (const RECT *)((char *)this + 12288) )
  {
    return 0;
  }
  do
  {
    v7 = PtInRect(v4 + 1, a2);
    v4 = *(const RECT **)&v4->left;
    if ( v7 )
    {
      v3 = 1;
    }
    if ( *(_QWORD *)&v4->right != v8 || (v9 = *(const RECT ***)(v8 + 8), *v9 != (const RECT *)v8) )
    {
      __fastfail(3u);
    }
    *v9 = v4;
    *(_QWORD *)&v4->right = v9;
    GreDeleteFastMutex((char *)v8);
  }
  while ( v4 != (const RECT *)v2 );
  return v3;
}
