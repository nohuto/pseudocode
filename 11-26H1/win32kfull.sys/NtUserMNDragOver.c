/*
 * XREFs of NtUserMNDragOver
 * Callers:
 *     <none>
 * Callees:
 *     RtlCopyToUser
 *     RtlReadULong64FromUser
 *     xxxMNDragOver
 */

__int64 __fastcall NtUserMNDragOver(volatile void *a1, volatile void *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __int128 Source; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+40h] [rbp-18h]
  __int64 ULong64FromUser; // [rsp+70h] [rbp+18h] BYREF

  Source = 0LL;
  v9 = 0LL;
  EnterCrit(0LL, 0LL);
  ULong64FromUser = RtlReadULong64FromUser(a1);
  v6 = xxxMNDragOver((unsigned __int16 *)&ULong64FromUser, (__int64)&Source);
  if ( v6 )
  {
    DWORD1(Source) = 0;
    DWORD1(v9) = 0;
    RtlCopyToUser(a2, &Source, 0x20uLL);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
