/*
 * XREFs of ?GetUpdateForPresentId@CFlipManager@@AEAAPEAVCFlipPresentUpdate@@_K@Z
 * Callers:
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 * Callees:
 *     <none>
 */

struct CFlipPresentUpdate *__fastcall CFlipManager::GetUpdateForPresentId(CFlipManager *this, __int64 a2)
{
  char *v2; // r8
  char *v3; // rcx
  __int64 v4; // rcx
  char *v5; // rcx

  v2 = (char *)this + 152;
  v3 = (char *)*((_QWORD *)this + 19);
  if ( v3 == v2 )
  {
    return 0LL;
  }
  v4 = (unsigned __int64)(v3 - 24) & -(__int64)(v3 != 0LL);
  if ( v4 )
  {
    while ( *(_QWORD *)(v4 + 64) != a2 )
    {
      v5 = *(char **)(v4 + 24);
      if ( v5 == v2 || !v5 )
      {
        return 0LL;
      }
      v4 = (__int64)(v5 - 24);
      if ( !v4 )
      {
        return (struct CFlipPresentUpdate *)v4;
      }
    }
  }
  return (struct CFlipPresentUpdate *)v4;
}
