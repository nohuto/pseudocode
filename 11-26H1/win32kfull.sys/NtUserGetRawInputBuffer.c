/*
 * XREFs of NtUserGetRawInputBuffer
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRawInputBuffer@RawInput@InputTraceLogging@@SAXIH@Z
 *     ?GetRawInputBuffer_NoUserCrit@@YAIPEAUtagTHREADINFO@@PEAUtagRAWINPUT@@PEAII@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlReadULongFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetRawInputBuffer(struct tagRAWINPUT *a1, unsigned int *a2, int a3)
{
  int *v5; // rdi
  int RawInputBuffer_NoUserCrit; // eax
  __int64 v7; // r8
  unsigned int v8; // ebx
  unsigned int ULongFromUser; // [rsp+2Ch] [rbp-Ch]

  if ( a3 == 24 )
  {
    v5 = (int *)PtiCurrent();
    ULongFromUser = RtlReadULongFromUser(a2);
    RawInputBuffer_NoUserCrit = GetRawInputBuffer_NoUserCrit((struct tagTHREADINFO *)v5, a1, a2, ULongFromUser);
    v8 = RawInputBuffer_NoUserCrit;
    if ( a1 )
    {
      InputTraceLogging::RawInput::GetRawInputBuffer(RawInputBuffer_NoUserCrit, v5[296], v7);
    }
  }
  else
  {
    v8 = -1;
    UserSetLastError(87);
  }
  return v8;
}
