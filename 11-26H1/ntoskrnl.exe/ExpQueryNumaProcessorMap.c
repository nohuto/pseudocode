/*
 * XREFs of ExpQueryNumaProcessorMap
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     KeQueryHighestNodeNumber
 *     KeQueryNodeActiveAffinity
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 */

__int64 __fastcall ExpQueryNumaProcessorMap(_DWORD *a1, unsigned int a2, char a3, unsigned int *a4)
{
  USHORT HighestNodeNumber; // ax
  int v9; // ebx
  unsigned int v10; // r12d
  unsigned int v11; // eax
  unsigned int v12; // esi
  unsigned int v13; // ebx
  unsigned int i; // ebx
  char *v15; // rcx
  _GROUP_AFFINITY Affinity; // [rsp+28h] [rbp-50h] BYREF

  if ( a2 < 4 )
  {
    if ( a4 )
    {
      *a4 = 4;
    }
    return 3221225476LL;
  }
  else
  {
    HighestNodeNumber = KeQueryHighestNodeNumber();
    v9 = HighestNodeNumber;
    v10 = HighestNodeNumber + 1;
    if ( a3 )
    {
      RtlWriteULongToUser(a1, HighestNodeNumber);
    }
    else
    {
      *a1 = HighestNodeNumber;
    }
    v11 = (a2 - 8) >> 4;
    v12 = v10;
    if ( v11 <= v10 )
    {
      v12 = (a2 - 8) >> 4;
    }
    if ( a2 >= 8 && v12 )
    {
      v13 = 16 * v9 + 16;
      if ( v11 <= v10 )
      {
        v13 = (a2 - 8) & 0xFFFFFFF0;
      }
      *a4 = v13 | 8;
      for ( i = 0; i < v12; ++i )
      {
        Affinity = 0LL;
        KeQueryNodeActiveAffinity(i, &Affinity, 0LL);
        v15 = (char *)a1 + ((16LL * i) | 8);
        if ( a3 )
        {
          RtlCopyToUser(v15, &Affinity, 0x10uLL);
        }
        else
        {
          RtlCopyVolatileMemory(v15, &Affinity, 0x10uLL);
        }
      }
    }
    else
    {
      *a4 = 4;
    }
    return 0LL;
  }
}
