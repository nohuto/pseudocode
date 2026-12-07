/*
 * XREFs of GreGetDCOrgEx
 * Callers:
 *     GetMonitorDC
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 *     ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 */

__int64 __fastcall GreGetDCOrgEx(HDC a1, struct _POINTL *a2, _OWORD *a3)
{
  unsigned int DCPoint; // ebx
  int *v8[9]; // [rsp+20h] [rbp-48h] BYREF

  DCOBJA::DCOBJA((DCOBJA *)v8, a1);
  if ( v8[0] )
  {
    *a3 = *(_OWORD *)(v8[0] + 258);
    DCPoint = GreGetDCPoint(a1, 32, a2);
  }
  else
  {
    DCPoint = 0;
  }
  DCOBJA::~DCOBJA(v8);
  return DCPoint;
}
