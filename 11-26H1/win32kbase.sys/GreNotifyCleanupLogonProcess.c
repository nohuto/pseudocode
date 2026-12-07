/*
 * XREFs of GreNotifyCleanupLogonProcess
 * Callers:
 *     CleanupLogonProcess
 * Callees:
 *     ?IsSessionGlobalsAreaAllocated@Base@Gre@@YA_NXZ
 *     _guard_dispatch_icall
 */

char __fastcall GreNotifyCleanupLogonProcess(Gre::Base *a1)
{
  __int64 (*v1)(void); // rax
  __int64 v2; // rcx
  __int64 v3; // rcx

  LOBYTE(v1) = Gre::Base::IsSessionGlobalsAreaAllocated(a1);
  if ( (_BYTE)v1 )
  {
    v1 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v2) + 24) + 1392LL);
    if ( v1 )
    {
      LODWORD(v1) = v1();
      if ( (int)v1 >= 0 )
      {
        v1 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3) + 24) + 1400LL);
        if ( v1 )
        {
          LOBYTE(v1) = v1();
        }
      }
    }
  }
  return (char)v1;
}
