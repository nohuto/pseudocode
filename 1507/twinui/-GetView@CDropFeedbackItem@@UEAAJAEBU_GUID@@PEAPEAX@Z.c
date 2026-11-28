/*
 * XREFs of ?GetView@CDropFeedbackItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D4BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDropFeedbackItem::GetView(CDropFeedbackItem *this, const struct _GUID *a2, void **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( !*((_QWORD *)this + 5) )
    return 2147943568LL;
  v3 = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 5))(*((_QWORD *)this + 5), a2, a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x9C,
    (__int64)"shell\\twinui\\tabletmode\\lib\\dropfeedback.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
