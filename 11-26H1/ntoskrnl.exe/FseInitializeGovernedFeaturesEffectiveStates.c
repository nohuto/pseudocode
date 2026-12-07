/*
 * XREFs of FseInitializeGovernedFeaturesEffectiveStates
 * Callers:
 *     RtlpFcUpdateGovernedFeaturesEffectiveStates
 * Callees:
 *     AllocateZeroMemory
 *     FsepInitializeOverridesViewForGovernedFeatures
 *     FsepPropagateGovernedFeatureEffectiveState
 *     SafeFree
 */

__int64 __fastcall FseInitializeGovernedFeaturesEffectiveStates(unsigned int *a1, __int64 a2, unsigned int *a3)
{
  SIZE_T v4; // rdx
  int v6; // ebx
  _DWORD *v7; // r14
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v4 = 4LL * (unsigned __int16)*a3;
  v11 = 0LL;
  v6 = AllocateZeroMemory(&v11, v4);
  if ( v6 >= 0 )
  {
    v7 = (_DWORD *)v11;
    FsepInitializeOverridesViewForGovernedFeatures(a3, a1, v11);
    v9 = 0LL;
    if ( *(_WORD *)a3 )
    {
      do
      {
        if ( (v7[v9] & 1) != 0 )
        {
          v6 = FsepPropagateGovernedFeatureEffectiveState((__int64)v7, v9, v8, (__int64)a3);
          if ( v6 < 0 )
          {
            break;
          }
        }
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < (unsigned __int16)*a3 );
    }
  }
  else
  {
    v6 = -1073741801;
  }
  SafeFree((void **)&v11);
  return (unsigned int)v6;
}
