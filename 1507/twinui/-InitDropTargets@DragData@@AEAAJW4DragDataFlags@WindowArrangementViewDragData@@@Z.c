/*
 * XREFs of ?InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x1804DE570
 * Callers:
 *     ?RuntimeClassInitialize@DragData@@QEAAJPEAUIUnknown@@W4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x1804DE70C (-RuntimeClassInitialize@DragData@@QEAAJPEAUIUnknown@@W4DragDataFlags@WindowArrangementViewDragDa.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddDropTarget@DragData@@AEAAJW4DropLocation@WindowArrangementViewDragData@@AEBUCRect@Geometry@@_N@Z @ 0x1804DE414 (-AddDropTarget@DragData@@AEAAJW4DropLocation@WindowArrangementViewDragData@@AEBUCRect@Geometry@@.c)
 */

__int64 __fastcall DragData::InitDropTargets(__m128i *a1, char a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int32 v8; // ecx
  __int32 v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  __m128i v12; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]

  v12 = a1[3];
  if ( (a2 & 1) == 0 )
  {
    v12.m128i_i32[3] = a1[4].m128i_i32[3] + v12.m128i_i32[1];
    v4 = DragData::AddDropTarget(a1, 4, &v12, 0);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 114LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
  }
  if ( (a2 & 2) == 0 )
  {
    v12 = a1[3];
    v12.m128i_i32[1] = _mm_srli_si128(v12, 8).m128i_i32[1] - a1[5].m128i_i32[0];
    v4 = DragData::AddDropTarget(a1, 5, &v12, 1);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 122LL;
      goto LABEL_4;
    }
  }
  if ( (a2 & 4) != 0 )
    return 0LL;
  v8 = a1[5].m128i_i32[1];
  v12 = a1[2];
  v9 = a1[3].m128i_i32[0];
  v12.m128i_i32[2] = _mm_cvtsi128_si32(v12) + v8;
  v12.m128i_i32[0] = v9;
  v4 = DragData::AddDropTarget(a1, 2, &v12, 1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 131LL;
    goto LABEL_4;
  }
  v12 = a1[2];
  v12.m128i_i32[0] = _mm_cvtsi128_si32(_mm_srli_si128(v12, 8)) - a1[5].m128i_i32[1];
  v12.m128i_i32[2] = a1[3].m128i_i32[2];
  v10 = DragData::AddDropTarget(a1, 3, &v12, 1);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x89,
    (__int64)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
