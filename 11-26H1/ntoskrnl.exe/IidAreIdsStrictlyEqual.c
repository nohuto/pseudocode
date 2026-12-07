/*
 * XREFs of IidAreIdsStrictlyEqual
 * Callers:
 *     HalpDmaFindAdapterByDeviceId
 *     HalpIommuCreateDevice
 *     HalpIommuCreateIncreaseAliasTrack
 *     HalpIommuDecreaseAliasTrack
 *     HalpIommuDeleteDevice
 *     HalpIommuGetReservedRanges
 * Callees:
 *     <none>
 */

bool __fastcall IidAreIdsStrictlyEqual(int *a1, __int64 a2)
{
  int v2; // r8d
  int v3; // r8d
  int v4; // r8d
  unsigned __int8 *v6; // rax
  __int64 v7; // r8
  int v8; // edx
  int v9; // ecx

  if ( a1 )
  {
    if ( a2 )
    {
      v2 = *a1;
      if ( (unsigned int)(*a1 - 1) <= 4 && (unsigned int)(*(_DWORD *)a2 - 1) <= 4 && v2 == *(_DWORD *)a2 )
      {
        v3 = v2 - 1;
        if ( v3 )
        {
          v4 = v3 - 1;
          if ( !v4 )
          {
            v6 = (unsigned __int8 *)*((_QWORD *)a1 + 1);
            v7 = *(_QWORD *)(a2 + 8) - (_QWORD)v6;
            do
            {
              v8 = v6[v7];
              v9 = *v6 - v8;
              if ( v9 )
              {
                break;
              }
              ++v6;
            }
            while ( v8 );
            return v9 == 0;
          }
          if ( (unsigned int)(v4 - 2) <= 1 )
          {
            return *((_QWORD *)a1 + 1) == *(_QWORD *)(a2 + 8);
          }
        }
        else if ( *((_WORD *)a1 + 4) == *(_WORD *)(a2 + 8) && *((_WORD *)a1 + 6) == *(_WORD *)(a2 + 12) )
        {
          return (*((_BYTE *)a1 + 10) & 3) == (*(_BYTE *)(a2 + 10) & 3);
        }
      }
    }
  }
  return 0;
}
