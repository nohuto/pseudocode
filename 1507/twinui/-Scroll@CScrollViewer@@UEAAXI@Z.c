/*
 * XREFs of ?Scroll@CScrollViewer@@UEAAXI@Z @ 0x1803A47B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CScrollViewer::Scroll(CScrollViewer *this, int a2)
{
  int v2; // ebp
  int v4; // edx
  int v5; // edx
  int v6; // edx

  v2 = *((_DWORD *)this + 12);
  v4 = a2 - 1;
  if ( !v4 )
    goto LABEL_6;
  v5 = v4 - 1;
  if ( !v5 )
  {
LABEL_5:
    v2 -= (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 48LL))(*((_QWORD *)this + 5));
    goto LABEL_7;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
LABEL_6:
    v2 += (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 48LL))(*((_QWORD *)this + 5));
    goto LABEL_7;
  }
  if ( v6 == 1 )
    goto LABEL_5;
LABEL_7:
  CScrollViewer::_ApplyScroll((CScrollViewer *)((char *)this - 200), v2, 0);
}
