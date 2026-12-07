/*
 * XREFs of MiCreateHugeIoRanges
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiAddPartitionHugeRange
 *     MiInitializeHugePfnDatabase
 */

__int64 __fastcall MiCreateHugeIoRanges(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  ULONG_PTR v3; // r8

  result = *(_QWORD *)(a1 + 360);
  if ( (result & 1) != 0 )
  {
    if ( result == 1 )
    {
      v2 = 0LL;
    }
    else
    {
      v2 = result ^ ((a1 + 352) | 1);
    }
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 360);
  }
  while ( v2 )
  {
    if ( (unsigned int)(*(_DWORD *)(v2 + 24) - 38) <= 1 )
    {
      v3 = *(_QWORD *)(v2 + 32);
      if ( !v3 || (v3 & 0x3FFFF) != 0 || (*(_DWORD *)(v2 + 40) & 0x3FFFF) != 0 )
      {
        KeBugCheckEx(0x1Au, 0x303031CuLL, v3, *(_QWORD *)(v2 + 40), *(int *)(v2 + 24));
      }
      if ( (unsigned int)MiInitializeHugePfnDatabase() )
      {
        MiAddPartitionHugeRange((unsigned __int16 *)&MiSystemPartition, v2, (*(_DWORD *)(v2 + 24) != 38) + 1, 0);
      }
    }
    result = *(_QWORD *)(v2 + 8);
    if ( result )
    {
      v2 = *(_QWORD *)(v2 + 8);
      if ( *(_QWORD *)result )
      {
        do
        {
          v2 = *(_QWORD *)v2;
        }
        while ( *(_QWORD *)v2 );
      }
    }
    else
    {
      do
      {
        result = v2;
        v2 = *(_QWORD *)(v2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( v2 && *(_QWORD *)v2 != result );
    }
  }
  return result;
}
