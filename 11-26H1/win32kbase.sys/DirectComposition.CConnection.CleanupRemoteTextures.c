/*
 * XREFs of ?CleanupRemoteTextures@CConnection@DirectComposition@@AEAAXXZ
 * Callers:
 *     ??1CConnection@DirectComposition@@AEAA@XZ
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CConnection::CleanupRemoteTextures(DirectComposition::CConnection *this)
{
  PVOID v2; // rax
  char *v3; // rcx
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF

  DirectComposition::CCriticalSection::AcquireExclusive(*((PERESOURCE *)this + 19853));
  RestartKey = 0LL;
  while ( 1 )
  {
    v2 = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)this + 2206, &RestartKey);
    if ( !v2 )
    {
      break;
    }
    v3 = (char *)*((_QWORD *)v2 + 1);
    if ( !v3 )
    {
      break;
    }
    GreDeleteFastMutex(v3);
  }
  ExReleaseResourceLite(*((PERESOURCE *)this + 19853));
  KeLeaveCriticalRegion();
}
