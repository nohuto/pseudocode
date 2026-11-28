/*
 * XREFs of ?SetInputHandler@CDropFeedback@@UEAAXPEAUIDropFeedbackInputHandler@@@Z @ 0x1804D5DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CDropFeedback::SetInputHandler(CDropFeedback *this, struct IDropFeedbackInputHandler *a2)
{
  __int64 v4; // rbx

  if ( *((struct IDropFeedbackInputHandler **)this + 16) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IDropFeedbackInputHandler *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 16);
    *((_QWORD *)this + 16) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
