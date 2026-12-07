/*
 * XREFs of NtUserGetClipboardMetadata
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     __security_check_cookie
 *     InternalGetClipboardMetadata
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetClipboardMetadata(unsigned int a1, volatile void *Destination)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int ClipboardMetadata; // ebx
  __int64 Destinationa; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-30h]
  __int64 Source; // [rsp+48h] [rbp-20h] BYREF
  int v11; // [rsp+50h] [rbp-18h]

  EnterLeaveCritShared::EnterLeaveCritShared(&Destinationa, 1LL);
  Source = 0LL;
  v11 = 0;
  Destinationa = 0LL;
  v9 = 0;
  RtlCopyFromUser(&Destinationa, Destination, 0xCuLL);
  Source = Destinationa;
  v11 = v9;
  ClipboardMetadata = InternalGetClipboardMetadata(a1, &Source);
  if ( ClipboardMetadata == 1 )
  {
    RtlCopyToUser(Destination, &Source, 0xCuLL);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return ClipboardMetadata;
}
