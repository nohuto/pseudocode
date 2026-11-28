/*
 * XREFs of ?OnPointerLeftInputEaterElement@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x1803964F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewFrameElement::OnPointerLeftInputEaterElement(
        CMultitaskingViewFrameElement *this,
        __int64 a2,
        __int64 a3)
{
  if ( *((_QWORD *)this + 4) )
  {
    LOBYTE(a3) = 1;
    (*(void (__fastcall **)(char *, _QWORD, __int64))(*((_QWORD *)this - 27) + 72LL))(
      (char *)this - 216,
      *((_QWORD *)this + 4),
      a3);
  }
}
