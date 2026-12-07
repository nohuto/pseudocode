/*
 * XREFs of SmpDeleteSubSys
 * Callers:
 *     SmpHandleConnectionRequest
 *     SmpLoadSubSystem
 * Callees:
 *     SmpCompleteSubSysStatusChange
 *     SmpDereferenceKnownSubSys
 *     SmpLockKnownSubSysList
 *     SmpUnlockKnownSubSysList
 */

void __fastcall SmpDeleteSubSys(char *BaseAddress)
{
  bool v2; // zf
  char **v3; // rcx
  PVOID *v4; // rax
  int v5; // edi
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]

  v2 = (BaseAddress[8] & 4) == 0;
  v7 = 0;
  v6 = 0LL;
  if ( v2 )
  {
    SmpLockKnownSubSysList(*((_DWORD *)BaseAddress + 16), 0, (__int64)&v6);
    if ( (BaseAddress[8] & 4) != 0 )
    {
      v5 = 0;
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)BaseAddress + 2, 4u);
      v3 = (char **)*((_QWORD *)BaseAddress + 9);
      if ( v3[1] != BaseAddress + 72 || (v4 = (PVOID *)*((_QWORD *)BaseAddress + 10), *v4 != BaseAddress + 72) )
      {
        __fastfail(3u);
      }
      *v4 = v3;
      v5 = 1;
      v3[1] = (char *)v4;
    }
    SmpUnlockKnownSubSysList((__int64)&v6);
    if ( v5 == 1 )
    {
      SmpCompleteSubSysStatusChange((__int64)BaseAddress);
      SmpDereferenceKnownSubSys((volatile signed __int32 *)BaseAddress);
    }
  }
}
