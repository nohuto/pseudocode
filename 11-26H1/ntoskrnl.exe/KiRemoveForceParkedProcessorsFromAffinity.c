/*
 * XREFs of KiRemoveForceParkedProcessorsFromAffinity
 * Callers:
 *     KiUpdateProcessAvailableCpuState
 *     KiUpdateSystemAvailableCpuState
 * Callees:
 *     KeEnumerateNextNodeInSystem
 */

__int64 __fastcall KiRemoveForceParkedProcessorsFromAffinity(struct _KAFFINITY_EX *a1)
{
  __int64 v2; // r8
  unsigned int v3; // edx
  __int64 v4; // rbx
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  __int128 v9; // [rsp+28h] [rbp-18h]
  unsigned __int64 v10; // [rsp+58h] [rbp+18h] BYREF

  v10 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  LOWORD(v8) = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  KeEnumerateNextNodeInSystem((unsigned __int16 *)&v8, (__int64 *)&v10);
  v2 = v10;
  v3 = 0;
  v9 = v10;
  while ( 1 )
  {
    v10 = 0LL;
    v4 = 0LL;
    while ( v3 >= *(_DWORD *)(v2 + 48) )
    {
      result = KeEnumerateNextNodeInSystem((unsigned __int16 *)&v8, (__int64 *)&v10);
      if ( (int)result < 0 )
      {
        v3 = DWORD2(v9);
        v2 = v9;
        goto LABEL_6;
      }
      v2 = v10;
      v3 = 0;
      v9 = v10;
    }
    result = *(_QWORD *)(v2 + 32);
    v6 = v3++;
    DWORD2(v9) = v3;
    v4 = *(_QWORD *)(result + 8 * v6);
LABEL_6:
    if ( !v4 )
    {
      return result;
    }
    v7 = *(unsigned __int16 *)(v4 + 136);
    if ( a1->Count > (unsigned __int16)v7 )
    {
      a1->Bitmap[v7] &= ~*(_QWORD *)(v4 + 104);
    }
  }
}
