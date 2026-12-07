/*
 * XREFs of KeEnumerateNextNodeInSystem
 * Callers:
 *     KeEnumerateNextSchedulerSubNodeInSystem
 *     KeInitializeSystemSubNodeEnumerationContext
 *     KiChooseTargetProcessor
 *     KiGetNumberOfActiveSubNodes
 *     KiRemoveForceParkedProcessorsFromAffinity
 *     PoCopyDeepIdleMask
 *     PpmGetIdleConstrainedMask
 * Callees:
 *     <none>
 */

__int64 __fastcall KeEnumerateNextNodeInSystem(unsigned __int16 *a1, __int64 *a2)
{
  int v3; // r8d
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 result; // rax
  int v7; // edx
  int v8; // r9d

  while ( 1 )
  {
    v3 = *a1;
    if ( a1[1] )
    {
      v7 = *((_DWORD *)a1 + 1);
      v8 = (unsigned __int16)KeNumberNodes;
      *((_DWORD *)a1 + 1) = v7 + 1;
      v4 = v7 + 1 == v8 ? 0xFFFFFFFFLL : *(unsigned int *)(qword_140E2DA50 + 4LL * (unsigned int)(v8 * v3 + v7 + 1));
    }
    else
    {
      v4 = *a1;
      a1[1] = 1;
    }
    if ( (_DWORD)v4 == -1 )
    {
      break;
    }
    v5 = KeNodeBlock[v4];
    if ( v5 )
    {
      *a2 = v5;
      return 0LL;
    }
  }
  result = 2147483674LL;
  *a1 = -1;
  return result;
}
