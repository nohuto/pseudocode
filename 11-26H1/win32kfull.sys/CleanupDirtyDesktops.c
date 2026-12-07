/*
 * XREFs of ?CleanupDirtyDesktops@@YAXXZ
 * Callers:
 *     xxxCreateDesktopEx
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 */

void __fastcall CleanupDirtyDesktops(int a1, int a2, __int64 a3)
{
  int v3; // edx
  __int64 i; // rbx
  __int64 v5; // r8
  __int64 v6; // rdi
  __int64 UserSessionState; // rax
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rcx
  __int64 v15; // rcx

  for ( i = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 64648); i; i = *(_QWORD *)(i + 8) )
  {
    v6 = i + 16;
    while ( 1 )
    {
      v15 = *(_QWORD *)v6;
      if ( !*(_QWORD *)v6 )
      {
        break;
      }
      if ( (*(_DWORD *)(v15 + 48) & 0x10) != 0 )
      {
        v6 = v15 + 32;
      }
      else
      {
        UserSessionState = W32GetUserSessionState(v15, v3, v5);
        v10 = *(_QWORD *)v6;
        if ( *(_QWORD *)(UserSessionState + 64104) == *(_QWORD *)v6 )
        {
          v11 = W32GetUserSessionState(v8, v10, v9);
          DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(v11 + 64104), v12);
          v10 = *(_QWORD *)v6;
        }
        v13 = *(_QWORD *)(*(_QWORD *)(i + 24) + 8LL);
        if ( v13 )
        {
          v14 = (_QWORD *)(v13 + 24);
          if ( *v14 == v10 )
          {
            DeferrableUnlockObjectAssignment<tagDESKTOP>(v14, v10);
          }
        }
        LockObjectAssignment(v6, *(_QWORD *)(*(_QWORD *)v6 + 32LL));
      }
    }
  }
}
