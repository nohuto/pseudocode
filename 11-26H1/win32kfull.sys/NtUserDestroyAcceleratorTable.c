/*
 * XREFs of NtUserDestroyAcceleratorTable
 * Callers:
 *     <none>
 * Callees:
 *     HMValidateHandleWithDescriptor
 */

__int64 __fastcall NtUserDestroyAcceleratorTable(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdi

  EnterCrit(0LL, 0LL);
  v2 = HMValidateHandleWithDescriptor(a1, 8u, 0);
  v5 = 0LL;
  v6 = v2;
  if ( v2 )
  {
    if ( (unsigned int)HMMarkObjectDestroy(v2) )
    {
      HMFreeObject(v6);
    }
    v5 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
