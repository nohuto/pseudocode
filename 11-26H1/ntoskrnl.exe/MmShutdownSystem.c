/*
 * XREFs of MmShutdownSystem
 * Callers:
 *     PoBroadcastSystemState
 *     PopGracefulShutdown
 * Callees:
 *     MiShutdownSystem
 *     MiTrimAllSystemPagableMemory
 *     ObfDereferenceObjectWithTag
 */

char __fastcall MmShutdownSystem(int a1)
{
  unsigned int v2; // edi
  __int64 i; // rbx
  __int64 v4; // rcx

  if ( !a1 )
  {
    return MiShutdownSystem();
  }
  if ( a1 == 1 )
  {
    if ( (unsigned int)dword_140E2F044 < 2 )
    {
      dword_140E2F044 = 2;
      if ( (PopShutdownCleanly & 2) != 0 )
      {
        MiTrimAllSystemPagableMemory(1);
        v2 = Count;
        for ( i = 0LL; (unsigned int)i < v2; i = (unsigned int)(i + 1) )
        {
          v4 = qword_140E3D7A0[i];
          if ( (*(_WORD *)(v4 + 172) & 0x840) == 0 )
          {
            ObfDereferenceObjectWithTag(*(PVOID *)(v4 + 24), 'fPmM');
          }
        }
      }
    }
  }
  else if ( (unsigned int)dword_140E2F044 < 3 )
  {
    dword_140E2F044 = 3;
  }
  return 1;
}
