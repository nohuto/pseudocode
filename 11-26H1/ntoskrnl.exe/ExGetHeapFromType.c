/*
 * XREFs of ExGetHeapFromType
 * Callers:
 *     ExAllocateHeapPoolShortLived
 *     ExAllocateHeapSpecialPool
 * Callees:
 *     <none>
 */

__int64 __fastcall ExGetHeapFromType(__int16 a1, unsigned int a2, int a3)
{
  __int64 v3; // r9
  __int64 v4; // rdx

  if ( a2 == 0x80000000 )
  {
    a2 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  }
  if ( a2 >= dword_140E6C3B4 )
  {
    a2 = 0;
  }
  v3 = 8384LL * a2;
  if ( (a1 & 0x10) != 0 )
  {
    if ( a3 )
    {
      return qword_140EEF3D8;
    }
    else
    {
      return *(_QWORD *)((char *)&ExPoolState + v3 + 14744);
    }
  }
  else
  {
    if ( (a1 & 0x100) != 0 )
    {
      v4 = 2LL;
    }
    else
    {
      v4 = (a1 & 0x80u) == 0;
    }
    if ( a3 )
    {
      return *((_QWORD *)&ExPoolState + v4 + 68912);
    }
    else
    {
      return *(_QWORD *)((char *)&ExPoolState + 8 * v4 + v3 + 14720);
    }
  }
}
