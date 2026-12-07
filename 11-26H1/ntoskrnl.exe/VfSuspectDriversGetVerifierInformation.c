/*
 * XREFs of VfSuspectDriversGetVerifierInformation
 * Callers:
 *     VfGetVerifierInformation
 * Callees:
 *     KeReleaseMutex
 *     memmove
 *     VfDriverLock
 *     VfTargetDriversGetCounters
 *     VfTargetDriversGetZeroCounters
 */

__int64 __fastcall VfSuspectDriversGetVerifierInformation(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4,
        int a5)
{
  unsigned int v8; // esi
  int v9; // ebp
  __int64 v10; // r14
  __int64 v11; // r13
  size_t v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // ecx
  __int16 v18; // r10
  void *v19; // rcx
  __int64 v21; // [rsp+50h] [rbp+8h]

  *a3 = 0;
  v8 = 0;
  v9 = 0;
  VfDriverLock();
  v10 = VfSuspectDriversList;
  v11 = a4 - a1;
  while ( (__int64 *)v10 != &VfSuspectDriversList )
  {
    v12 = *(unsigned __int16 *)(v10 + 40);
    v13 = *(_QWORD *)v10;
    a1 += v8;
    v8 = (v12 + (a5 != 0 ? 281 : 153)) & 0xFFFFFFF8;
    *a3 += v8;
    if ( *a3 > a2 )
    {
      v9 = -1073741820;
      break;
    }
    *(_DWORD *)a1 = v8;
    v14 = v10;
    v15 = v10;
    v21 = v10;
    v16 = 0LL;
    *(_DWORD *)(a1 + 4) = MmVerifierData;
    v10 = v13;
    do
    {
      *(_DWORD *)(a1 + 4 * v16 + 8) = *((_DWORD *)&VfRuleClasses + v16);
      ++v16;
    }
    while ( v16 != 2 );
    v17 = *(_DWORD *)(a1 + 20);
    *(_DWORD *)(a1 + 16) = VfTriageContext;
    *(_DWORD *)(a1 + 20) = ViVerifyAllDrivers & 1 | v17 & 0xFFFFFFFC | (2 * (VfClearanceFlag & 1));
    *(_DWORD *)(a1 + 40) = dword_140F08F84;
    *(_DWORD *)(a1 + 44) = dword_140F08F88;
    *(_DWORD *)(a1 + 92) = dword_140F08FBC;
    *(_DWORD *)(a1 + 48) = dword_140F08F8C;
    *(_DWORD *)(a1 + 52) = dword_140F08F90;
    *(_DWORD *)(a1 + 56) = dword_140F08F94;
    *(_DWORD *)(a1 + 60) = dword_140F08F98;
    *(_DWORD *)(a1 + 64) = dword_140F08F9C;
    *(_DWORD *)(a1 + 68) = dword_140F08FA0;
    *(_DWORD *)(a1 + 72) = dword_140F08FA4;
    *(_DWORD *)(a1 + 76) = dword_140F08FA8;
    *(_DWORD *)(a1 + 80) = dword_140F08FAC;
    *(_DWORD *)(a1 + 84) = *(_DWORD *)(v15 + 16);
    *(_DWORD *)(a1 + 88) = *(_DWORD *)(v15 + 20);
    if ( *(_DWORD *)(v15 + 16) <= *(_DWORD *)(v15 + 20) )
    {
      VfTargetDriversGetZeroCounters((_QWORD *)a1, a5);
    }
    else
    {
      VfTargetDriversGetCounters(v14, (_QWORD *)a1, a5);
      v18 = 2;
    }
    *(_WORD *)(a1 + 26) = v18 + v12;
    *(_WORD *)(a1 + 24) = v12;
    v19 = (void *)(a1 + (a5 != 0 ? 272LL : 144LL));
    *(_QWORD *)(a1 + 32) = v19;
    memmove(v19, *(const void **)(v21 + 48), v12);
    *(_WORD *)(*(_QWORD *)(a1 + 32) + 2 * (v12 >> 1)) = 0;
    *(_QWORD *)(a1 + 32) += v11;
  }
  ViDriversLoadLockOwner = 0LL;
  KeReleaseMutex(&ViDriversLoadLock, 0);
  if ( v9 >= 0 )
  {
    *(_DWORD *)a1 = 0;
  }
  return (unsigned int)v9;
}
