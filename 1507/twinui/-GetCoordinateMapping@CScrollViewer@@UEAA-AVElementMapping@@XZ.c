/*
 * XREFs of ?GetCoordinateMapping@CScrollViewer@@UEAA?AVElementMapping@@XZ @ 0x18009C940
 * Callers:
 *     ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x18009C430 (-ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x18009C9F0 (-IsHorizontal@CScrollViewer@@UEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall CScrollViewer::GetCoordinateMapping(_DWORD *a1, _QWORD *a2)
{
  bool (__fastcall *v4)(CScrollViewer *__hidden); // rbp
  bool IsHorizontal; // al
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp+8h]

  v4 = *(bool (__fastcall **)(CScrollViewer *__hidden))(*((_QWORD *)a1 + 25) + 96LL);
  if ( v4 == CScrollViewer::IsHorizontal )
    IsHorizontal = CScrollViewer::IsHorizontal((CScrollViewer *)(a1 + 50));
  else
    IsHorizontal = v4((CScrollViewer *)(a1 + 50));
  if ( IsHorizontal )
  {
    LODWORD(v8) = -(a1[12] + a1[62]);
    v6 = a1[13];
  }
  else
  {
    LODWORD(v8) = -a1[12];
    v6 = a1[13] + a1[62];
  }
  HIDWORD(v8) = -v6;
  *a2 = v8;
  return a2;
}
