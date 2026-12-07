/*
 * XREFs of ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckForMDMEnforcement@@YAJPEAXPEAH@Z
 *     ?_LockStore@@YAJHPEAPEAX@Z
 *     ?_UnlockStore@@YAXPEAX@Z
 *     ?DbgPrintfW@@YAXKPEBGZZ
 *     ?ResultFromWin32FromStatus@@YAJJ@Z
 *     EasEngineInitialize
 *     EasEngineIsEASInstalled
 *     EasEngineUninitialize
 */

__int64 __fastcall CResetEASPolicyVisibilityCondition::Evaluate(
        CResetEASPolicyVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  NTSTATUS v4; // eax
  signed int v5; // edi
  NTSTATUS IsEASInstalled; // eax
  __int64 v7; // rcx
  int v8; // ebx
  HKEY v9; // rsi
  unsigned __int32 v10; // edi
  unsigned __int32 v11; // eax
  int v13; // [rsp+70h] [rbp+18h] BYREF
  void *v14; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0;
  v13 = 0;
  v4 = EasEngineInitialize();
  v5 = ResultFromWin32FromStatus(v4);
  if ( v5 >= 0 )
  {
    IsEASInstalled = EasEngineIsEASInstalled(&v13);
    v5 = ResultFromWin32FromStatus(IsEASInstalled);
    if ( v5 >= 0 )
    {
      v8 = v13;
      if ( v13 )
      {
        v9 = 0LL;
        v14 = 0LL;
        v13 = 0;
        if ( g_bInitialized )
        {
          v11 = _LockStore(v7, &v14);
          v10 = v11;
          if ( v11 )
          {
            DbgPrintfW(
              1u,
              L"(0x%08x) %ws:%u : %ws:%ws\n",
              v11,
              L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
              292,
              L"_LockStore",
              &pszStart);
            v9 = (HKEY)v14;
          }
          else
          {
            v9 = (HKEY)v14;
            v10 = _CheckForMDMEnforcement((HKEY)v14, &v13);
            if ( v10 )
            {
              DbgPrintfW(
                1u,
                L"(0x%08x) %ws:%u : %ws:%ws\n",
                v10,
                L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
                295,
                "_CheckForMDMEnforcement",
                &pszStart);
            }
          }
        }
        else
        {
          v10 = -1073283051;
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            3221684245LL,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            286,
            L"Not initialized",
            &pszStart);
        }
        _UnlockStore(v9);
        v5 = ResultFromWin32FromStatus(v10);
        if ( v5 >= 0 && v13 )
        {
          v8 = 0;
        }
        *a3 = v8;
      }
    }
    EasEngineUninitialize();
  }
  return (unsigned int)v5;
}
