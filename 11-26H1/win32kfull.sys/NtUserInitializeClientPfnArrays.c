/*
 * XREFs of NtUserInitializeClientPfnArrays
 * Callers:
 *     <none>
 * Callees:
 *     InitializeClientPfnArrays
 */

__int64 __fastcall NtUserInitializeClientPfnArrays(
        volatile void *Address,
        volatile void *a2,
        volatile void *a3,
        __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v11; // [rsp+20h] [rbp-38h]

  EnterCrit(0LL, 0LL);
  if ( Address )
  {
    ProbeForRead(Address, 1uLL, 4u);
  }
  if ( a2 )
  {
    ProbeForRead(a2, 1uLL, 4u);
  }
  if ( a3 )
  {
    ProbeForRead(a3, 1uLL, 4u);
  }
  v11 = InitializeClientPfnArrays((__int128 *)Address, (__int128 *)a2, (__int128 *)a3, a4);
  UserSessionSwitchLeaveCrit(v9, v8);
  return v11;
}
