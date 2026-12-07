/*
 * XREFs of CmpFreeAllMemory
 * Callers:
 *     CmShutdownSystem2
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpDestroyHive
 *     CmpDetachFromRegistryProcess
 *     CmpDumpKeyBodyList
 *     CmpGetNextActiveHive
 *     ExFreePoolWithTag
 */

void CmpFreeAllMemory()
{
  unsigned int v0; // esi
  _EX_RUNDOWN_REF *NextActiveHive; // rbx
  int Count; // r14d
  int v3; // eax
  unsigned __int64 v4; // r15
  __int64 v5; // rdi
  __int64 i; // rbp
  int v7; // [rsp+30h] [rbp-78h] BYREF
  _KAPC_STATE ApcState; // [rsp+38h] [rbp-70h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  v0 = 0;
  NextActiveHive = CmpGetNextActiveHive(0LL);
  if ( NextActiveHive )
  {
    do
    {
      Count = NextActiveHive[207].Count;
      v3 = 0;
      v4 = NextActiveHive[206].Count;
      v5 = 0LL;
      v7 = 0;
      if ( Count > 0 )
      {
        do
        {
          for ( i = *(_QWORD *)(v4 + 24 * v5 + 16); i; i = *(_QWORD *)(i + 8) )
          {
            CmpDumpKeyBodyList((_QWORD *)(i - 16), &v7, 0LL);
          }
          v5 = (unsigned int)(v5 + 1);
        }
        while ( (int)v5 < Count );
        v3 = v7;
      }
      v0 += v3;
      CmpAttachToRegistryProcess(&ApcState);
      CmpDestroyHive((char *)NextActiveHive);
      CmpDetachFromRegistryProcess((__int64)&ApcState);
      NextActiveHive = CmpGetNextActiveHive(NextActiveHive);
    }
    while ( NextActiveHive );
    if ( v0 )
    {
      KeBugCheckEx(0x51u, 0xFuLL, 1uLL, v0, 0LL);
    }
  }
  ExFreePoolWithTag(CmpNameCacheTable, 0);
}
