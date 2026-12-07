/*
 * XREFs of CmpDoFlushAll
 * Callers:
 *     CmpForceFlushWorker
 *     CmReconcileAndValidateAllHives
 *     NtFlushKey
 * Callees:
 *     CmpDereferenceHive
 *     CmpFlushHive
 *     CmpGetLastHive
 *     CmpGetNextHive
 *     CmpQuitNextHive
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 */

void __fastcall CmpDoFlushAll(int a1)
{
  char *LastHive; // rdi
  char *i; // rcx
  _EX_RUNDOWN_REF *NextHive; // rax
  ULONG_PTR v5; // rbx

  if ( !BYTE1(NlsMbOemCodePageTag) )
  {
    LastHive = (char *)CmpGetLastHive();
    if ( LastHive )
    {
      for ( i = 0LL; ; i = (char *)v5 )
      {
        NextHive = (_EX_RUNDOWN_REF *)CmpGetNextHive(i);
        v5 = (ULONG_PTR)NextHive;
        if ( !NextHive )
        {
          break;
        }
        if ( ExAcquireRundownProtection_0(NextHive + 205) )
        {
          if ( (*(_DWORD *)(v5 + 160) & 2) == 0 )
          {
            CmpFlushHive(v5, a1);
          }
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v5 + 1640));
        }
        if ( (char *)v5 == LastHive )
        {
          break;
        }
      }
      CmpQuitNextHive((char *)v5);
      CmpDereferenceHive(LastHive);
    }
  }
}
