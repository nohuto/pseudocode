/*
 * XREFs of ?AddElement@?$CList@VCOPMProtectedOutput@@@OPM@@QEAAJPEAVCOPMProtectedOutput@@PEAK@Z
 * Callers:
 *     ?CreateProtectedOutput@COPM@@QEAAJW4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@AEAU_LUID@@KPEAPEAXPEAH@Z
 *     ?DestroyAllHandlesFromAdapter@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAU_LUID@@PEAVCMutex@2@@Z
 *     ?DestroyHandlesOwnedByProcess@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAXPEAVCMutex@2@@Z
 * Callees:
 *     ?OPMFreeMemory@OPM@@YAXPEAX@Z
 *     memset
 */

__int64 __fastcall OPM::CList<COPMProtectedOutput>::AddElement(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned __int64 v3; // rbx
  __int64 j; // rax
  _QWORD *Pool2; // rsi
  unsigned __int64 v10; // rdx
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
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 8LL * (unsigned int)v3, 'MPOG');
    if ( !Pool2 )
    {
      return 3221225495LL;
    }
    v10 = *(unsigned int *)(a1 + 12);
    for ( i = 0LL; (unsigned int)i < (unsigned int)v10; v10 = *(unsigned int *)(a1 + 12) )
    {
      Pool2[i] = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
      i = (unsigned int)(i + 1);
    }
    if ( (unsigned int)v10 < (unsigned int)v3 )
    {
      memset(&Pool2[(unsigned int)v10], 0, 8LL * (unsigned int)(v3 - v10));
    }
    OPM::OPMFreeMemory(*(OPM **)a1, (void *)v10);
    *(_QWORD *)a1 = Pool2;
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
