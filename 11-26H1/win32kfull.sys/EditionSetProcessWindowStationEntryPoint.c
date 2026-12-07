/*
 * XREFs of EditionSetProcessWindowStationEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     xxxSetProcessWindowStation
 */

__int64 __fastcall EditionSetProcessWindowStationEntryPoint(HANDLE SourceHandle)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // rax
  __int64 v12; // rax

  v2 = 1;
  EnterCrit(1LL, 0LL);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v3);
  if ( CurrentProcessWin32Process )
  {
    v5 = -*(_QWORD *)CurrentProcessWin32Process;
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  v7 = *(_QWORD *)(CurrentProcessWin32Process + 680);
  LOBYTE(v5) = 1;
  if ( (int)xxxSetProcessWindowStation(SourceHandle, v5, 0LL, v6) >= 0 )
  {
    v11 = PsGetCurrentProcessWin32Process(v9);
    if ( v11 )
    {
      v9 = -*(_QWORD *)v11;
      v8 = -(__int64)(*(_QWORD *)v11 != 0LL);
      v11 &= v8;
    }
    if ( v7 != *(_QWORD *)(v11 + 680) )
    {
      v12 = PsGetCurrentProcessWin32Process(v9);
      if ( v12 )
      {
        v9 = -*(_QWORD *)v12;
        v8 = -(__int64)(*(_QWORD *)v12 != 0LL);
        v12 &= v8;
      }
      *(_QWORD *)(v12 + 808) |= 0x4000000uLL;
    }
  }
  else
  {
    v2 = 0;
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v2;
}
