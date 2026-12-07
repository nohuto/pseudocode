/*
 * XREFs of PipVisitDeviceObjectListEntry
 * Callers:
 *     PipSortDeviceObjectList
 *     PipVisitDeviceObjectListEntry
 * Callees:
 *     PiEnumerateDependentListEntry
 *     PipIsDeviceInDeviceObjectList
 *     PipVisitDeviceObjectListEntry
 */

__int64 __fastcall PipVisitDeviceObjectListEntry(_DWORD *a1, int *a2, int *a3)
{
  int v5; // eax
  __int64 v7; // rdi
  __int64 i; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rbx
  __int64 *v11; // rbx
  __int64 *v12; // rdi
  int v13; // eax
  __int64 v15[5]; // [rsp+20h] [rbp-28h] BYREF
  char v16; // [rsp+50h] [rbp+8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v15[0] = 0LL;
  v17 = 0LL;
  v5 = a1[4];
  if ( (v5 & 2) == 0 )
  {
    a1[4] = v5 | 2;
    if ( *(_QWORD *)a1 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 312LL) + 40LL);
    }
    else
    {
      v7 = 0LL;
    }
    for ( i = 0LL; (unsigned int)i < *a2; i = (unsigned int)(i + 1) )
    {
      v9 = *(_QWORD **)&a2[6 * i + 4];
      v17 = (__int64)&a2[6 * i + 4];
      if ( v9 )
      {
        v9 = *(_QWORD **)(v9[39] + 40LL);
      }
      if ( v9[2] == v7 || (v9[81] & 0xFFFFFFFFFFFFFFFEuLL) == v7 )
      {
        PipVisitDeviceObjectListEntry(&a2[6 * i + 4], a2, a3);
      }
    }
    if ( *(_QWORD *)a1 && (v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 312LL) + 80LL)) != 0 )
    {
      v11 = (__int64 *)(v10 + 32);
    }
    else
    {
      v11 = &PiDependencyNodeEmptyList;
    }
    v12 = (__int64 *)*v11;
    while ( v12 != v11 )
    {
      PiEnumerateDependentListEntry((__int64)v12, (__int64)v15, (__int64)&v16);
      v12 = (__int64 *)*v12;
      if ( v15[0] && PipIsDeviceInDeviceObjectList(a2, v15[0], &v17) )
      {
        PipVisitDeviceObjectListEntry(v17, a2, a3);
      }
    }
    v13 = *a3;
    a1[3] = *a3;
    *a3 = v13 + 1;
  }
  return 0LL;
}
