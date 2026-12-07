/*
 * XREFs of MiSelectDataMapAddress
 * Callers:
 *     MiMapViewOfDataSection
 * Callees:
 *     HalSystemVectorDispatchEntry
 *     MiFindPlaceholderVadToReplace
 *     MiIsVaRangeAvailable
 *     MiSelectUserAddress
 *     MiVadPureReserve
 */

__int64 __fastcall MiSelectDataMapAddress(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  BOOL v6; // eax
  __int64 result; // rax
  __int64 v8; // r11
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r10
  unsigned __int64 v12; // r11
  BOOL IsVaRangeAvailable; // eax
  unsigned int v14; // ecx
  ULONG_PTR PlaceholderVadToReplace; // rax
  unsigned int v16; // [rsp+60h] [rbp+8h] BYREF

  v4 = *a1;
  v16 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(v4 + 88) + 500LL) & 0x20) != 0 )
  {
    return 3221225738LL;
  }
  if ( (*(_DWORD *)(v4 + 56) & 1) != 0 )
  {
    v8 = a1[5];
  }
  else
  {
    a2 = *(_QWORD *)(a1[1] + 24) << 12;
    if ( !a2 )
    {
      v6 = MiVadPureReserve(a1[13]);
      result = MiSelectUserAddress(
                 *(unsigned int *)(v4 + 40),
                 *(_QWORD *)v4,
                 *(_QWORD *)(v4 + 8),
                 *(_QWORD *)(v4 + 24),
                 *(_QWORD *)(v4 + 16),
                 0LL,
                 *((_DWORD *)a1 + 8),
                 v6 ? 4 : 0,
                 (unsigned __int64 **)a1 + 18,
                 (unsigned __int64 *)a1 + 15);
      if ( (int)result < 0 )
      {
        return result;
      }
      a1[16] = a1[15] + *(_QWORD *)(v4 + 24) - 1LL;
      return 0LL;
    }
    v8 = a2 + *(_QWORD *)a1[2];
  }
  a1[15] = v8;
  v9 = v8 + *(_QWORD *)(v4 + 24) - 1LL;
  a1[16] = v9;
  if ( (unsigned int)HalSystemVectorDispatchEntry(v9, a2, a3, a4) )
  {
    return 3221225793LL;
  }
  if ( (*(_DWORD *)(v4 + 60) & 0x4000000) != 0 )
  {
    PlaceholderVadToReplace = MiFindPlaceholderVadToReplace(v12, v10, *(_BYTE *)(v4 + 53), (int *)&v16);
    if ( !PlaceholderVadToReplace )
    {
      return v16;
    }
    a1[17] = PlaceholderVadToReplace;
    return 0LL;
  }
  IsVaRangeAvailable = MiIsVaRangeAvailable(v11, v12, v10 - v12 + 1, *(_QWORD *)v4, *(_QWORD *)(v4 + 8));
  v14 = 0;
  if ( !IsVaRangeAvailable )
  {
    return (unsigned int)-1073741800;
  }
  return v14;
}
