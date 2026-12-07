/*
 * XREFs of HalpIommuAddAtsDeviceEntry
 * Callers:
 *     HalpIommuProcessDeviceEntries
 * Callees:
 *     ExtEnvAllocateMemory
 */

__int64 __fastcall HalpIommuAddAtsDeviceEntry(__int64 a1, __int16 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  result = ExtEnvAllocateMemory(a1, 0x30u, &v7);
  if ( (int)result >= 0 )
  {
    v5 = v7;
    *(_DWORD *)(v7 + 16) = 1;
    *(_WORD *)(v5 + 28) = a2;
    *(_WORD *)(v5 + 24) = *(_WORD *)(a1 + 160);
    *(_DWORD *)(v5 + 40) = 0;
    v6 = (__int64 *)qword_140FBBF18;
    if ( *(__int64 **)qword_140FBBF18 != &HalpIommuAtsDeviceList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v5 + 8) = qword_140FBBF18;
    *(_QWORD *)v5 = &HalpIommuAtsDeviceList;
    *v6 = v5;
    result = 0LL;
    qword_140FBBF18 = v5;
  }
  return result;
}
