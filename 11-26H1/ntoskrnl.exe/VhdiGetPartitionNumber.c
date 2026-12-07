/*
 * XREFs of VhdiGetPartitionNumber
 * Callers:
 *     VhdiInitializeBootDisk
 * Callees:
 *     <none>
 */

__int64 __fastcall VhdiGetPartitionNumber(_DWORD *a1, _QWORD *a2, _DWORD *a3)
{
  unsigned int v4; // r8d
  __int64 i; // r11
  bool v6; // zf
  __int64 v7; // r10

  if ( a1 && a2 && a3 )
  {
    v4 = -1073741198;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= a1[1] )
      {
        return v4;
      }
      if ( *a1 )
      {
        if ( *a1 != 1 )
        {
          continue;
        }
        v7 = *(_QWORD *)&a1[36 * i + 24] - a2[6];
        if ( !v7 )
        {
          v7 = *(_QWORD *)&a1[36 * i + 26] - a2[7];
        }
        v6 = v7 == 0;
      }
      else
      {
        v6 = *(_QWORD *)&a1[36 * i + 14] == a2[1];
      }
      if ( v6 )
      {
        v4 = 0;
        *a3 = a1[36 * i + 18];
        return v4;
      }
    }
  }
  return 3221225485LL;
}
