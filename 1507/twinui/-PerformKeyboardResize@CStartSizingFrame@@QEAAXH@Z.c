/*
 * XREFs of ?PerformKeyboardResize@CStartSizingFrame@@QEAAXH@Z @ 0x180264644
 * Callers:
 *     ?OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180069D50 (-OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CapStartHeightIfNecessary@CStartSizingFrame@@QEAAHH@Z @ 0x180061F0C (-CapStartHeightIfNecessary@CStartSizingFrame@@QEAAHH@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?PersistFinalHeight@CStartSizingFrame@@AEAAJH@Z @ 0x1802646EC (-PersistFinalHeight@CStartSizingFrame@@AEAAJH@Z.c)
 */

void __fastcall CStartSizingFrame::PerformKeyboardResize(CStartSizingFrame *this, int a2)
{
  __int64 v2; // rax
  int started; // ebp
  __int64 v5; // rax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    started = CStartSizingFrame::CapStartHeightIfNecessary(this, a2 + (int)*(float *)(v2 + 56));
    v5 = *((_QWORD *)this + 2);
    if ( (float)started != *(float *)(v5 + 56) )
    {
      *(float *)(v5 + 56) = (float)started;
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), 0LL);
      v6 = CStartSizingFrame::PersistFinalHeight(this, started);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1D8,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
          (const char *)(unsigned int)v6);
    }
  }
}
