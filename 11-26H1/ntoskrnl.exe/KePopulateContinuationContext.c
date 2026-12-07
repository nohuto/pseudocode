/*
 * XREFs of KePopulateContinuationContext
 * Callers:
 *     KiDispatchException
 *     KiInitializeUserApc
 *     PspInitializeThunkContext
 * Callees:
 *     <none>
 */

struct _KTHREAD *__fastcall KePopulateContinuationContext(__int64 a1)
{
  struct _KTHREAD *result; // rax
  unsigned __int64 v3; // rax
  __int64 v4; // rdx

  result = KeGetCurrentThread();
  _R8 = a1;
  if ( (result->MiscFlags & 0x100000) != 0 )
  {
    v3 = __readmsr(0x6A7u);
    if ( KiUserCetPl3SspCanonicalizeMask )
    {
      v4 = v3 & KiUserCetPl3SspCanonicalizeMask;
    }
    else
    {
      v4 = v3;
    }
    result = (struct _KTHREAD *)(v4 - 8);
    __asm { wrussq  qword ptr [rdx], r8 }
    __writemsr(0x6A7u, v4 - 8);
  }
  return result;
}
