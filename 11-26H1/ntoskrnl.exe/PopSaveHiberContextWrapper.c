/*
 * XREFs of PopSaveHiberContextWrapper
 * Callers:
 *     <none>
 * Callees:
 *     KasanHibernationGetStackLow
 *     KasanHibernationResume
 *     PopHiberCheckResume
 *     PopSaveHiberContext
 *     VslSwapHiberShadowStacks
 */

__int64 __fastcall PopSaveHiberContextWrapper(ULONG_PTR BugCheckParameter3)
{
  bool v3; // zf
  __int64 result; // rax
  _BYTE v5[32]; // [rsp+0h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter3a; // [rsp+20h] [rbp-18h]

  __asm { rdsspq  rcx }
  VslSwapHiberShadowStacks(_RCX);
  if ( __readgsdword(0x1A4u) )
  {
    goto LABEL_5;
  }
  BugCheckParameter3a = (ULONG_PTR)KasanHibernationGetStackLow();
  ((void (__fastcall *)(void *))KeSaveStateForHibernate)(&PoWakeState);
  if ( (KiTrapFeatures & 0x20) != 0 )
  {
    JUMPOUT(0x1407485DCLL);
  }
  KasanHibernationResume(BugCheckParameter3a, v5);
  v3 = PopHiberCheckResume() == 0;
  result = 1073742484LL;
  if ( v3 )
  {
LABEL_5:
    result = PopSaveHiberContext(BugCheckParameter3);
  }
  if ( (int)result < 0 )
  {
    BugCheckParameter3a = result;
    VslSwapHiberShadowStacks(0LL);
    return BugCheckParameter3a;
  }
  return result;
}
