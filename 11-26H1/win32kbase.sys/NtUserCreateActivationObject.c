/*
 * XREFs of NtUserCreateActivationObject
 * Callers:
 *     <none>
 * Callees:
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 */

__int64 __fastcall NtUserCreateActivationObject(__int64 a1, __int64 a2, _QWORD *a3)
{
  _LUID Luid; // [rsp+58h] [rbp+20h] BYREF

  Luid = 0LL;
  ZwAllocateLocallyUniqueId(&Luid);
  RtlWriteULong64ToUser((WPP_TRACE_CONTROL_BLOCK *)a3, *(_QWORD *)&Luid);
  return 1LL;
}
