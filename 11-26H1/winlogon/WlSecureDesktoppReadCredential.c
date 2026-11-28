/*
 * XREFs of WlSecureDesktoppReadCredential @ 0x1400A0498
 * Callers:
 *     WlSecureDesktoppCompleteConfirmationRequest @ 0x1400A021C (WlSecureDesktoppCompleteConfirmationRequest.c)
 * Callees:
 *     MyRtlAdjustPrivilege @ 0x140031090 (MyRtlAdjustPrivilege.c)
 */

__int64 __fastcall WlSecureDesktoppReadCredential(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, PVOID *a5)
{
  char v9; // si
  int v10; // eax
  DWORD LastError; // ebx
  bool v13[72]; // [rsp+30h] [rbp-48h] BYREF

  v9 = 0;
  v13[0] = 0;
  v10 = MyRtlAdjustPrivilege(0x1Fu, 1, 0, v13);
  if ( v10 >= 0 )
  {
    if ( (unsigned int)CredReadByTokenHandle(a1, a2, a3, a4, a5) )
    {
      v9 = 1;
      LastError = 0;
    }
    else
    {
      LastError = GetLastError();
    }
    MyRtlAdjustPrivilege(0x1Fu, 0, 0, v13);
  }
  else
  {
    LastError = RtlNtStatusToDosError(v10);
  }
  if ( LastError && v9 )
  {
    CredFree(*a5);
    *a5 = 0LL;
  }
  return LastError;
}
