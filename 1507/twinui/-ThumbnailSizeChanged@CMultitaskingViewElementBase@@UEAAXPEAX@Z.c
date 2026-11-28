/*
 * XREFs of ?ThumbnailSizeChanged@CMultitaskingViewElementBase@@UEAAXPEAX@Z @ 0x180394240
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewElementBase::ThumbnailSizeChanged(CMultitaskingViewElementBase *this, void *a2)
{
  _QWORD *v2; // rsi
  _QWORD *v4; // rbp

  v2 = (_QWORD *)*((_QWORD *)this + 1);
  v4 = &v2[*((_QWORD *)this + 2)];
  while ( v2 != v4 )
  {
    (*(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)*v2 + 472LL))(*v2, a2);
    ++v2;
  }
}
