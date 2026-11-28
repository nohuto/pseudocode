/*
 * XREFs of ?UIActivate@CAppInstanceView@@UEAAJI@Z @ 0x1803DFAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppInstanceView::UIActivate(CAppInstanceView *this, int a2)
{
  unsigned int v2; // esi

  v2 = 0;
  if ( a2 )
  {
    if ( (unsigned int)(a2 - 1) > 2 )
      return (unsigned int)-2147467259;
    else
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 36) + 24LL))(
        *((_QWORD *)this + 36),
        1LL,
        0LL);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 36) + 24LL))(*((_QWORD *)this + 36), 0LL, 0LL);
  }
  return v2;
}
