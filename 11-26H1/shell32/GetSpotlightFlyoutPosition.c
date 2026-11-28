/*
 * XREFs of GetSpotlightFlyoutPosition @ 0x18048BFE8
 * Callers:
 *     ?ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z @ 0x18048DE84 (-ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z.c)
 * Callees:
 *     SaveFlyoutPosition @ 0x180233070 (SaveFlyoutPosition.c)
 *     GetDPIforPrimaryMonitor @ 0x18048B988 (GetDPIforPrimaryMonitor.c)
 *     ?GetPrimaryMonitorSize@@YA?AUtagPOINT@@XZ @ 0x18048BD94 (-GetPrimaryMonitorSize@@YA-AUtagPOINT@@XZ.c)
 */

__int64 __fastcall GetSpotlightFlyoutPosition(int *a1)
{
  int v1; // ebx
  int v3; // r14d
  int v4; // esi
  int v5; // edi
  int v6; // r15d
  int v7; // r12d
  int v8; // ebp
  POINT PrimaryMonitorSize; // rcx
  int v10; // r9d
  int v11; // eax
  unsigned int v13[18]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+80h] [rbp+8h]
  unsigned int DPIforPrimaryMonitor; // [rsp+88h] [rbp+10h]

  v1 = a1[1];
  v3 = a1[3];
  v4 = *a1;
  v5 = a1[2];
  v6 = (v3 + v1) / 2;
  DPIforPrimaryMonitor = GetDPIforPrimaryMonitor();
  v7 = MulDiv(366, DPIforPrimaryMonitor, 100);
  v8 = MulDiv(5, DPIforPrimaryMonitor, 100);
  PrimaryMonitorSize = GetPrimaryMonitorSize();
  v10 = PrimaryMonitorSize.y / 2;
  if ( (v5 + v4) / 2 >= PrimaryMonitorSize.x / 2 )
  {
    if ( v6 >= v10 )
    {
      v11 = v5 + v8;
      HIDWORD(v14) = v1 - v7;
      goto LABEL_8;
    }
    HIDWORD(v14) = v3;
    LODWORD(v14) = v5 - v8;
  }
  else
  {
    if ( v6 < v10 )
    {
      v11 = v4 + v8;
      HIDWORD(v14) = v3;
LABEL_8:
      LODWORD(v14) = v11;
      goto LABEL_9;
    }
    LODWORD(v14) = v4 - v8;
    HIDWORD(v14) = v1 - v7;
  }
LABEL_9:
  *(_OWORD *)v13 = *(_OWORD *)a1;
  SaveFlyoutPosition(v13, *(_QWORD *)&PrimaryMonitorSize, DPIforPrimaryMonitor, v14);
  return v14;
}
