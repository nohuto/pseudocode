/*
 * XREFs of ?CleanupDirtyDesktops@@YAXXZ
 * Callers:
 *     xxxCreateDesktopEx
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 */

void __fastcall CleanupDirtyDesktops(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 i; // rbx
  __int64 v4; // rdi
  __int64 UserSessionState; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD **v10; // rcx
  _QWORD *v11; // rcx

  for ( i = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 64648); i; i = *(_QWORD *)(i + 8) )
  {
    v4 = i + 16;
    while ( 1 )
    {
      v11 = *(_QWORD **)v4;
      if ( !*(_QWORD *)v4 )
      {
        break;
      }
      if ( (v11[6] & 0x10) != 0 )
      {
        v4 = (__int64)(v11 + 4);
      }
      else
      {
        UserSessionState = W32GetUserSessionState(v11, v2);
        v7 = *(_QWORD **)v4;
        if ( *(_QWORD *)(UserSessionState + 64104) == *(_QWORD *)v4 )
        {
          v8 = W32GetUserSessionState(v6, v7);
          DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v8 + 64104));
          v7 = *(_QWORD **)v4;
        }
        v9 = *(_QWORD *)(*(_QWORD *)(i + 24) + 8LL);
        if ( v9 )
        {
          v10 = (_QWORD **)(v9 + 24);
          if ( *v10 == v7 )
          {
            DeferrableUnlockObjectAssignment<tagDESKTOP>(v10);
          }
        }
        LockObjectAssignment(v4, *(_QWORD *)(*(_QWORD *)v4 + 32LL));
      }
    }
  }
}
