/*
 * XREFs of ?UpdatePointerAndDelayZoneInfo@DelayZoneTelemetry@@QEAAXW4CDelayZoneTelemetryContactArea@@UCDelayZonePanelTelemetryData@@PEBUtagPOINTER_INFO@@K@Z
 * Callers:
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callees:
 *     ?AddInputPanelRectToList@DelayZoneTelemetry@@AEAAXUtagRECT@@@Z
 *     ?HitTestInputPanelRegion@DelayZoneTelemetry@@AEAA_NUtagPOINT@@@Z
 *     GetUserHandedness
 */

void __fastcall DelayZoneTelemetry::UpdatePointerAndDelayZoneInfo(
        DelayZoneTelemetry *a1,
        int a2,
        struct tagRECT *a3,
        POINT *a4,
        int a5)
{
  __int64 v9; // r11
  __int64 v10; // rdi
  __int64 v11; // rbx
  struct tagRECT v12; // [rsp+20h] [rbp-28h] BYREF

  v9 = (*((_DWORD *)a1 + 2) + a5) % 0xD5u;
  v10 = (unsigned int)v9;
  v11 = 6 * v9;
  *((_DWORD *)a1 + 2 * v11 + 517) = a3->left;
  *((_DWORD *)a1 + 2 * v11 + 518) = a3->top;
  *((_DWORD *)a1 + 2 * v11 + 519) = (unsigned int)GetUserHandedness((__int64)a1);
  *((_DWORD *)a1 + 2 * v11 + 520) = a4->x;
  *((_DWORD *)a1 + 2 * v11 + 521) = a4[1].y;
  *((_DWORD *)a1 + 2 * v11 + 525) = a4[6].x;
  *((_DWORD *)a1 + 2 * v11 + 526) = a4[6].y;
  *((_DWORD *)a1 + 2 * v11 + 527) = a4[8].x;
  if ( a4->x == 3 )
  {
    *((_DWORD *)a1 + 12 * v10 + 516) = ((unsigned __int8)DelayZoneTelemetry::HitTestInputPanelRegion(a1, a4[6]) ^ 1) + 2;
  }
  else
  {
    *((_DWORD *)a1 + 12 * v10 + 516) = a2;
    if ( !a2 )
    {
      v12 = a3[1];
      DelayZoneTelemetry::AddInputPanelRectToList(a1, &v12);
    }
  }
}
