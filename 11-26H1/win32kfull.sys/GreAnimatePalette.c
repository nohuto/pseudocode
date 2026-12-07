/*
 * XREFs of GreAnimatePalette
 * Callers:
 *     <none>
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?ulAnimatePalette@XEPALOBJ@@QEAAKKKPEBUtagPALETTEENTRY@@@Z
 */

__int64 __fastcall GreAnimatePalette(__int64 a1, unsigned int a2, int a3, struct tagPALETTEENTRY *a4)
{
  unsigned int v7; // ebx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0;
  EPALOBJ::EPALOBJ((EPALOBJ *)v9, a1);
  if ( v9[0] && (*(_DWORD *)(v9[0] + 24LL) & 0x100) != 0 )
  {
    v7 = XEPALOBJ::ulAnimatePalette((XEPALOBJ *)v9, a2, a3, a4);
  }
  EPALOBJ::~EPALOBJ((EPALOBJ *)v9);
  return v7;
}
