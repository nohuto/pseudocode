/*
 * XREFs of EngDeletePalette
 * Callers:
 *     ?StubDispDisablePDEV@@YAXPEAUDHPDEV__@@@Z
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     HmgDecrementShareReferenceCount
 */

BOOL __stdcall EngDeletePalette(HPALETTE hpal)
{
  __int64 v1; // rcx
  int *v2; // rbx
  BOOL v3; // edi
  int v4; // eax
  __int64 SessionState; // rax
  int *v7; // [rsp+38h] [rbp+10h] BYREF

  EPALOBJ::EPALOBJ((EPALOBJ *)&v7, hpal);
  v2 = v7;
  v3 = 0;
  if ( v7 )
  {
    v4 = v7[6];
    if ( (v4 & 0x100) == 0 )
    {
      v7[6] = v4 | 0x4000000;
      XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v7);
      v2 = v7;
      v3 = 1;
    }
    if ( v2 )
    {
      SessionState = W32GetSessionState(v1);
      HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v2);
    }
  }
  return v3;
}
