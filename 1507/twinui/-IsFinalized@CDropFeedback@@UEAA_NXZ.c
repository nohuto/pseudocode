/*
 * XREFs of ?IsFinalized@CDropFeedback@@UEAA_NXZ @ 0x1804D4EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDropFeedback::IsFinalized(CDropFeedback *this)
{
  return *((_QWORD *)this + 13) == 0LL;
}
