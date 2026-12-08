/*
 * XREFs of PspQueryLastCallThread
 * Callers:
 *     NtQueryInformationThread
 * Callees:
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall PspQueryLastCallThread(PETHREAD a1, __int64 a2, int a3, _DWORD *a4, char a5)
{
  LONG SpareLong; // r8d
  void *FirstArgument; // rdx
  __int16 SystemCallNumber; // r13
  LONG v11; // r9d
  __int64 v12; // r15
  int v13; // edx
  signed __int32 v15[26]; // [rsp+0h] [rbp-68h] BYREF

  if ( ((a3 - 16) & 0xFFFFFFF7) != 0 )
  {
    return 3221225476LL;
  }
  if ( a1 == KeGetCurrentThread() )
  {
    return 3221225485LL;
  }
  SpareLong = a1->WaitBlock[0].SpareLong;
  _InterlockedOr(v15, 0);
  if ( a1->WaitBlockFill6[68] == 5 && a1->PreviousMode == 1 )
  {
    FirstArgument = a1->FirstArgument;
    SystemCallNumber = a1->SystemCallNumber;
    v11 = a1->WaitBlock[2].SpareLong;
    _InterlockedOr(v15, 0);
    if ( SpareLong == a1->WaitBlock[0].SpareLong )
    {
      v12 = KeMaximumIncrement * (unsigned __int64)(SharedUserData.TickCount.LowPart - v11);
      if ( a5 )
      {
        RtlWriteULong64ToUser((_QWORD *)a2, (__int64)FirstArgument);
      }
      else
      {
        *(_QWORD *)a2 = FirstArgument;
      }
      if ( a5 )
      {
        RtlWriteUShortToUser((_WORD *)(a2 + 8), SystemCallNumber);
      }
      else
      {
        *(_WORD *)(a2 + 8) = SystemCallNumber;
      }
      if ( a3 != 16 )
      {
        if ( a5 )
        {
          RtlWriteULong64ToUser((_QWORD *)(a2 + 16), v12);
        }
        else
        {
          *(_QWORD *)(a2 + 16) = v12;
        }
      }
      if ( !a4 )
      {
        return 0LL;
      }
      if ( a3 == 16 )
      {
        if ( !a5 )
        {
          *a4 = 16;
          return 0LL;
        }
        v13 = 16;
      }
      else
      {
        if ( !a5 )
        {
          *a4 = 24;
          return 0LL;
        }
        v13 = 24;
      }
      RtlWriteULongToUser(a4, v13);
      return 0LL;
    }
  }
  return 3221225473LL;
}
