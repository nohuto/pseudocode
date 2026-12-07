/*
 * XREFs of CcDetermineReadPattern
 * Callers:
 *     CcScheduleReadAheadNuma
 * Callees:
 *     <none>
 */

__int64 __fastcall CcDetermineReadPattern(__int64 a1, _DWORD *a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  __int64 result; // rax

  v3 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 80LL);
  if ( (v3 & 0x20) != 0 )
  {
    return 1LL;
  }
  if ( (v3 & 0x100000) != 0 )
  {
    return 0LL;
  }
  if ( a2[1] == *(_DWORD *)(a1 + 44) )
  {
    v4 = *(_DWORD *)(a1 + 40);
    if ( ((unsigned int)(*a2 - v4) <= 0x200 || (unsigned int)(v4 - *a2) <= 0x200)
      && *(_DWORD *)(a1 + 28) == *(_DWORD *)(a1 + 36) )
    {
      v5 = *(_DWORD *)(a1 + 32);
      if ( (unsigned int)(*(_DWORD *)(a1 + 24) - v5) <= 0x200 || (unsigned int)(v5 - *(_DWORD *)(a1 + 24)) <= 0x200 )
      {
        return 2LL;
      }
    }
  }
  result = 0LL;
  if ( *(_QWORD *)a2 - *(_QWORD *)(a1 + 32) == *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 16) )
  {
    return 3LL;
  }
  return result;
}
