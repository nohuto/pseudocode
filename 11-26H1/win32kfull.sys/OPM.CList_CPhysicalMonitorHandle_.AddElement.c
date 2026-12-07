/*
 * XREFs of ?AddElement@?$CList@VCPhysicalMonitorHandle@@@OPM@@QEAAJPEAVCPhysicalMonitorHandle@@PEAK@Z
 * Callers:
 *     ?AddHandleToTable@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAJPEAVCPhysicalMonitorHandle@@PEAPEAX@Z
 *     ?DestroyHandlesOwnedByProcess@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAXPEAXPEAVCMutex@2@@Z
 * Callees:
 *     memset_0
 */

__int64 __fastcall OPM::CList<CPhysicalMonitorHandle>::AddElement(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned __int64 v3; // rbx
  __int64 j; // rax
  __int64 v9; // rsi
  unsigned int v10; // edx
  __int64 i; // r8

  v3 = *(unsigned int *)(a1 + 12);
  if ( *(_DWORD *)(a1 + 8) == (_DWORD)v3 )
  {
    if ( (_DWORD)v3 )
    {
      v3 *= 2LL;
      if ( v3 > 0xFFFFFFFF )
      {
        return 3221225621LL;
      }
    }
    else
    {
      LODWORD(v3) = 16;
    }
    v9 = OPM::OPMAllocateMemory(8LL * (unsigned int)v3, 256LL);
    if ( !v9 )
    {
      return 3221225495LL;
    }
    v10 = *(_DWORD *)(a1 + 12);
    for ( i = 0LL; (unsigned int)i < v10; v10 = *(_DWORD *)(a1 + 12) )
    {
      *(_QWORD *)(v9 + 8 * i) = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
      i = (unsigned int)(i + 1);
    }
    if ( v10 < (unsigned int)v3 )
    {
      memset_0((void *)(v9 + 8LL * v10), 0, 8LL * ((unsigned int)v3 - v10));
    }
    OPM::OPMFreeMemory(*(_QWORD *)a1);
    *(_QWORD *)a1 = v9;
    *(_DWORD *)(a1 + 12) = v3;
  }
  for ( j = 0LL; (unsigned int)j < (unsigned int)v3; j = (unsigned int)(j + 1) )
  {
    if ( !*(_QWORD *)(*(_QWORD *)a1 + 8 * j) )
    {
      *(_QWORD *)(*(_QWORD *)a1 + 8 * j) = a2;
      *a3 = j;
      break;
    }
  }
  ++*(_DWORD *)(a1 + 8);
  return 0LL;
}
