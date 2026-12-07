/*
 * XREFs of ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 * Callers:
 *     NtGdiBRUSHOBJ_DeleteRbrush
 *     NtGdiBRUSHOBJ_hGetColorTransform
 *     NtGdiBRUSHOBJ_pvAllocRbrush
 *     NtGdiBRUSHOBJ_pvGetRbrush
 *     NtGdiBRUSHOBJ_ulGetBrushColor
 *     NtGdiEngBitBlt
 *     NtGdiEngFillPath
 *     NtGdiEngLineTo
 *     NtGdiEngPaint
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx

  if ( a2 == *(_QWORD *)(a1 + 152) )
  {
    v2 = *(_QWORD *)(a1 + 144);
  }
  else if ( a2 == *(_QWORD *)(a1 + 168) )
  {
    v2 = *(_QWORD *)(a1 + 160);
  }
  else
  {
    v2 = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x100) != 0 && v2 )
  {
    v2 &= -(__int64)(bool)GrepIsEngineVa((void *)v2);
  }
  return v2;
}
