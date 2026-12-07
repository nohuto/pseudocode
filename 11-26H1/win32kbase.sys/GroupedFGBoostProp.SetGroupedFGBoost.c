/*
 * XREFs of ?SetGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callers:
 *     ?Update@GroupedProcessForegroundBoost@@YA_NPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callees:
 *     ??$CreateWindowProp@VGroupedFGBoostProp@@@CWindowProp@@SAJPEAPEAVGroupedFGBoostProp@@@Z
 *     ??$GetProp@VGroupedFGBoostProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVGroupedFGBoostProp@@@Z
 *     ?cleanUpAndReplace@GroupedFGBoostProp@@AEAAXKPEAPEAU_EPROCESS@@@Z
 *     ?deRefAll@GroupedFGBoostProp@@AEAAXXZ
 *     ?doImmediateBoostAll@GroupedFGBoostProp@@AEAAXW4BoostFlag@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     memmove
 */

__int64 __fastcall GroupedFGBoostProp::SetGroupedFGBoost(struct _KTHREAD ***a1, __int64 a2, struct _EPROCESS **Src)
{
  __int64 v4; // rsi
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r15
  struct _EPROCESS **v9; // rbp
  __int64 v10; // r8
  GroupedFGBoostProp *v11; // rdi
  struct _EPROCESS **v12; // rdx
  char *v13; // r14
  __int64 v14; // r8
  __int64 v15; // rcx
  struct _EPROCESS **v17; // rax
  struct _EPROCESS **v18; // r15
  GroupedFGBoostProp *v19; // rdi
  int v20; // eax
  GroupedFGBoostProp *v21; // [rsp+40h] [rbp+8h] BYREF

  v4 = (unsigned int)a2;
  LockRefactorStagingAssertOwned(a1[18], a2, (__int64)Src);
  v6 = 0;
  v21 = 0LL;
  if ( !CWindowProp::GetProp<GroupedFGBoostProp>((__int64)a1, (__int64 *)&v21, v7) )
  {
    v6 = CWindowProp::CreateWindowProp<GroupedFGBoostProp>(&v21);
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
    v17 = (struct _EPROCESS **)Win32AllocPoolZInitImpl(256LL, 8 * v4, 1734767445LL);
    v18 = v17;
    if ( !v17 )
    {
      (**(void (__fastcall ***)(GroupedFGBoostProp *))v21)(v21);
      return (unsigned int)-1073741801;
    }
    memmove(v17, Src, 8 * v4);
    v19 = v21;
    GroupedFGBoostProp::cleanUpAndReplace(v21, v4, v18);
    v20 = CWindowProp::SetProp(v19, (__int64)a1);
    v15 = (__int64)v19;
    if ( !v20 )
    {
      (**(void (__fastcall ***)(GroupedFGBoostProp *))v19)(v19);
      return (unsigned int)-1073741811;
    }
LABEL_7:
    GroupedFGBoostProp::doImmediateBoostAll(v15, 1LL, v14);
    return (unsigned int)v6;
  }
  v8 = (unsigned int)v4;
  v9 = (struct _EPROCESS **)Win32AllocPoolZInitImpl(256LL, 8 * v4, 1734767445LL);
  if ( v9 )
  {
    v11 = v21;
    GroupedFGBoostProp::doImmediateBoostAll((__int64)v21, 0LL, v10);
    if ( (_DWORD)v4 )
    {
      v12 = v9;
      v13 = (char *)((char *)Src - (char *)v9);
      do
      {
        *v12 = *(struct _EPROCESS **)((char *)v12 + (_QWORD)v13);
        ++v12;
        --v8;
      }
      while ( v8 );
    }
    GroupedFGBoostProp::deRefAll(v11);
    GroupedFGBoostProp::cleanUpAndReplace(v11, v4, v9);
    v15 = (__int64)v11;
    goto LABEL_7;
  }
  return 3221225495LL;
}
