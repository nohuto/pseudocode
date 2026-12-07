/*
 * XREFs of HalpIommuMatchFaultDevice
 * Callers:
 *     HalpIommuReportIommuFault
 * Callees:
 *     <none>
 */

bool __fastcall HalpIommuMatchFaultDevice(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned __int64 v4; // r8
  unsigned int i; // edx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx

  if ( !*(_DWORD *)a1 )
  {
    return a2 == *(_QWORD *)(a1 + 8);
  }
  v4 = (unsigned int)(*(_DWORD *)(a1 + 12) | (*(_DWORD *)(a1 + 8) << 16));
  for ( i = 0; i < *a4; ++i )
  {
    v6 = 4LL * i;
    v7 = *(_QWORD *)&a4[v6 + 2];
    if ( v4 >= v7 && v4 < *(_QWORD *)&a4[v6 + 4] + v7 )
    {
      return 1;
    }
  }
  return 0;
}
