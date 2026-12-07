/*
 * XREFs of MiDefragmentAllSlabAllocators
 * Callers:
 *     MmManagePartitionCreateLargePages
 * Callees:
 *     __security_check_cookie
 *     MiDefragmentAllSlabsHelper
 *     MiDeletePendingSlabIdentities
 *     MiEnumerateSlabAllocatorsEx
 */

__int64 __fastcall MiDefragmentAllSlabAllocators(__int64 a1, unsigned int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rdi
  __int64 v8; // r15
  unsigned __int64 v9; // rsi
  unsigned int i; // edi
  int j; // ebx
  _OWORD v13[2]; // [rsp+30h] [rbp-30h] BYREF

  v4 = (unsigned int)a3;
  memset(v13, 0, sizeof(v13));
  MiDeletePendingSlabIdentities(a1, 0, a3, a4);
  v8 = (unsigned int)v4;
  v9 = (_QWORD)a4 << MiLargePageShifts[v4];
  *(_QWORD *)&v13[0] = (unsigned int)v4;
  *(_OWORD *)((char *)v13 + 8) = v9;
  if ( a2 == -1 )
  {
    for ( i = 0; i < 2; ++i )
    {
      for ( j = 0; j < 9; ++j )
      {
        HIDWORD(v13[1]) = j;
        if ( (unsigned int)MiDefragmentAllSlabsHelper(a1, 0LL, (__int64)v13) )
        {
          return *(_QWORD *)&v13[1] >> MiLargePageShifts[v8];
        }
      }
      DWORD2(v13[1]) = 1;
    }
  }
  else
  {
    MiEnumerateSlabAllocatorsEx(a1, (__int64)MiDefragmentAllSlabsHelper, (__int64)v13, a2, 9u);
    if ( *(_QWORD *)&v13[1] < *((_QWORD *)&v13[0] + 1) )
    {
      DWORD2(v13[1]) = 1;
      MiEnumerateSlabAllocatorsEx(a1, (__int64)MiDefragmentAllSlabsHelper, (__int64)v13, a2, 9u);
    }
  }
  return *(_QWORD *)&v13[1] >> MiLargePageShifts[v8];
}
