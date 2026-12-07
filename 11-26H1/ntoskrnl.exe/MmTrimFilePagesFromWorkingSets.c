/*
 * XREFs of MmTrimFilePagesFromWorkingSets
 * Callers:
 *     PopTransitionToSleep
 * Callees:
 *     MiWalkAllWorkingSets
 *     PsGetNextPartition
 */

void MmTrimFilePagesFromWorkingSets()
{
  __int64 *i; // rcx
  __int64 v1; // rcx
  __int64 *NextPartition; // rax
  __int64 *v3; // rbx
  _OWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  memset(v4, 0, sizeof(v4));
  if ( byte_140E3699C )
  {
    for ( i = 0LL; ; i = v3 )
    {
      NextPartition = PsGetNextPartition(i);
      v3 = NextPartition;
      if ( !NextPartition )
      {
        break;
      }
      if ( byte_140E3699C )
      {
        v1 = *NextPartition;
        memset((char *)v4 + 12, 0, 20);
        *(_QWORD *)&v4[0] = 0x200000002LL;
        DWORD2(v4[0]) = 6;
        MiWalkAllWorkingSets(v1, v4);
      }
    }
  }
}
