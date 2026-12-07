/*
 * XREFs of MiAddPartitionToCrashDump
 * Callers:
 *     MiAddPartitionDataToCrashDump
 * Callees:
 *     MiAddRangeToCrashDump
 *     MiAddUnicodeStringToCrashDump
 *     MmIsAddressValidEx
 */

__int64 __fastcall MiAddPartitionToCrashDump(__int64 a1, ULONG_PTR *a2)
{
  __int64 v2; // rdi
  ULONG_PTR *v3; // rbx
  __int64 result; // rax
  unsigned int v6; // esi
  unsigned int v7; // eax
  unsigned int v8; // ebp
  __int64 v9; // rdi
  unsigned __int64 v10; // r14
  _OWORD v11[4]; // [rsp+20h] [rbp-48h] BYREF

  v2 = qword_140E2EFA0;
  v3 = a2;
  if ( a2 == &MiSystemPartition )
  {
    result = MiAddRangeToCrashDump(a1, (unsigned __int64)a2, 27712LL, 0);
    if ( (int)result < 0 )
    {
      return result;
    }
    a2 = (ULONG_PTR *)qword_140E2EF98;
  }
  else
  {
    v2 = qword_140E2EFA0 + 27712;
  }
  result = MiAddRangeToCrashDump(a1, (unsigned __int64)a2, v2, 0);
  v6 = result;
  if ( (int)result >= 0 )
  {
    v7 = *((_DWORD *)v3 + 5574);
    v8 = 16;
    if ( v7 > 0x10 || (v8 = *((_DWORD *)v3 + 5574), v7) )
    {
      v9 = 0LL;
      do
      {
        v10 = v3[v9 + 2788];
        if ( v10 )
        {
          if ( MmIsAddressValidEx(v3[v9 + 2788]) )
          {
            MiAddRangeToCrashDump(a1, v10, 256LL, 0);
            MiAddRangeToCrashDump(a1, *(_QWORD *)(v10 + 24), 216LL, 0);
            v11[0] = *(_OWORD *)(v10 + 64);
            MiAddUnicodeStringToCrashDump(a1, (__int64)v11);
          }
        }
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < v8 );
    }
    return v6;
  }
  return result;
}
