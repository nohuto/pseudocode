/*
 * XREFs of SdbpGetSystemSdbFilePath
 * Callers:
 *     SdbGetPathCustomSdb
 *     SdbGetPathSystemSdb
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AslLogCallPrintf
 */

__int64 __fastcall SdbpGetSystemSdbFilePath(_WORD *a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int64 i; // rax
  __int64 v9; // rcx
  __int64 *v10; // rdx
  unsigned int v11; // ebx
  __int64 v12; // r8
  int v13; // eax

  *a1 = 0;
  if ( a3 && a3 < 13 )
  {
    for ( i = 1LL; ; ++i )
    {
      if ( i >= 0xD )
      {
        goto LABEL_15;
      }
      v9 = 4 * i;
      v10 = &qword_14000C120[4 * i];
      if ( *(_DWORD *)v10 == a3 )
      {
        break;
      }
    }
    if ( !v10 )
    {
LABEL_15:
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetSystemSdbFilePath",
        1385LL,
        (__int64)"SdbFileDetails missing array item for SdbFileType: %d",
        a3);
      return (unsigned int)-1073741275;
    }
    if ( qword_14000C120[v9 + 2] )
    {
      v12 = a5;
      if ( !a5 )
      {
        v12 = qword_14000C120[v9 + 1];
      }
      v13 = guard_dispatch_icall_no_overrides((__int64)a1, 260LL, v12, a6);
      v11 = v13;
      if ( v13 >= 0 )
      {
        return 0;
      }
      else
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetSystemSdbFilePath",
          1409LL,
          (__int64)"GetPathFunction (for SdbFileType %d, IsLtRs3: %d) failed [%x]",
          a3,
          0,
          v13);
      }
    }
    else
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetSystemSdbFilePath",
        1399LL,
        (__int64)"SdbFileDetails missing function pointer for path.");
      return (unsigned int)-1073741595;
    }
  }
  else
  {
    return (unsigned int)-1073741583;
  }
  return v11;
}
