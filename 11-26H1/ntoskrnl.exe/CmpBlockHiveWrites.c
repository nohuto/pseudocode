/*
 * XREFs of CmpBlockHiveWrites
 * Callers:
 *     CmpVEExecuteVirtualStoreParseLogic
 * Callees:
 *     CmpDereferenceHive
 *     CmpGetNextHive
 *     CmpReferenceHive
 *     HvLockHiveFlusherExclusive
 */

__int64 __fastcall CmpBlockHiveWrites(char *a1, int a2, char **a3)
{
  char *i; // rcx
  __int64 *NextHive; // rax
  char *v8; // rbx

  for ( i = 0LL; ; i = v8 )
  {
    NextHive = CmpGetNextHive(i);
    v8 = (char *)NextHive;
    if ( !NextHive )
    {
      break;
    }
    if ( a1 == (char *)NextHive || !a1 )
    {
      if ( !a2 || (a2 & (_DWORD)NextHive[515]) == a2 || NextHive == (__int64 *)CmpMasterHive )
      {
        CmpReferenceHive((__int64)NextHive);
        if ( a3 )
        {
          *a3 = v8;
        }
        HvLockHiveFlusherExclusive((__int64)v8);
      }
      if ( a1 == v8 )
      {
        CmpDereferenceHive(v8);
        return 0LL;
      }
    }
  }
  return a1 != 0LL ? 0xC0000034 : 0;
}
