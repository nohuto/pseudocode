/*
 * XREFs of NlsProcessInitialize @ 0x18000CE88
 * Callers:
 *     BaseNlsDllInitialize @ 0x18000C98C (BaseNlsDllInitialize.c)
 * Callees:
 *     AllocTables @ 0x18000CA04 (AllocTables.c)
 *     SetupMainNlsFiles @ 0x18000CA88 (SetupMainNlsFiles.c)
 *     SetupAnsiOemCodeHashNodes @ 0x18000CD00 (SetupAnsiOemCodeHashNodes.c)
 *     MakeLocHashNode @ 0x18000CF4C (MakeLocHashNode.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800A66F4 (NlsDestroyAnsiOemCodeHashNodes.c)
 */

__int64 NlsProcessInitialize()
{
  unsigned int v0; // ebx
  __int64 v1; // rdx
  void *v2; // rcx
  __int64 v3; // r8
  ULONG *v4; // r9

  v0 = 0;
  if ( !IsNlsProcessInitialized )
  {
    v0 = AllocTables();
    if ( !v0 )
    {
      gSystemInstallLang = 0;
      v0 = SetupMainNlsFiles(v2, v1, v3, v4);
      if ( !v0 )
      {
        v0 = SetupAnsiOemCodeHashNodes();
        if ( !v0 )
        {
          if ( !BasepIsSecureProcess )
          {
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            gpInvLocHashN = MakeLocHashNode(127LL);
            if ( !gpInvLocHashN )
            {
              RtlReleaseSRWLockExclusive(&gTblPtrsLock);
              NlsDestroyAnsiOemCodeHashNodes();
              return 87;
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          }
          gNlsProcessLocalCache = 0LL;
          qword_1801B7BF0 = 0LL;
          word_1801B83D8 = 0;
          word_1801B83DA = 1;
          Event = 0LL;
          IsNlsProcessInitialized = 1;
        }
      }
    }
  }
  return v0;
}
