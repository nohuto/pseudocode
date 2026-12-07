/*
 * XREFs of CmpUnblockHiveWrites
 * Callers:
 *     CmpVEExecuteVirtualStoreParseLogic
 * Callees:
 *     CmpDereferenceHive
 *     CmpGetNextHive
 *     HvUnlockHiveFlusherExclusive
 */

void __fastcall CmpUnblockHiveWrites(char *P, int a2, char *a3)
{
  char *v5; // rbx
  __int64 *NextHive; // rax
  int v7; // eax

  v5 = P;
  if ( P )
  {
    HvUnlockHiveFlusherExclusive((__int64)P);
  }
  else
  {
    while ( 1 )
    {
      NextHive = CmpGetNextHive(P);
      v5 = (char *)NextHive;
      if ( !a2 || (v7 = a2 & NextHive[515], v5 == (char *)CmpMasterHive) || v7 == a2 )
      {
        HvUnlockHiveFlusherExclusive((__int64)v5);
        CmpDereferenceHive(v5);
      }
      if ( v5 == a3 )
      {
        break;
      }
      P = v5;
    }
  }
  CmpDereferenceHive(v5);
}
