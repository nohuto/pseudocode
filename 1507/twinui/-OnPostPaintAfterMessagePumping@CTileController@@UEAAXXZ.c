/*
 * XREFs of ?OnPostPaintAfterMessagePumping@CTileController@@UEAAXXZ @ 0x18058DD90
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 *     ?_NotifyModelAboutRealization@CTileController@@AEAAJXZ @ 0x180115A8C (-_NotifyModelAboutRealization@CTileController@@AEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::OnPostPaintAfterMessagePumping(CTileController *this)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qq(
      Microsoft_Windows_Immersive_ShellHandle,
      &Grid_Controller_PostPaint_Start,
      *((_DWORD *)this + 64),
      *((_DWORD *)this + 126));
  if ( (*((_BYTE *)this + 504) & 1) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**((_QWORD **)this + 9) + 64LL))(
      *((_QWORD *)this + 9),
      1LL,
      0LL,
      &v2);
    CTileController::_NotifyModelAboutRealization((CTileController *)((char *)this - 8));
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 9) + 72LL))(*((_QWORD *)this + 9), &v2);
  }
  if ( (*((_BYTE *)this + 504) & 2) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 424LL))(*((_QWORD *)this + 9));
  *((_DWORD *)this + 126) = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Controller_PostPaint_Stop);
}
