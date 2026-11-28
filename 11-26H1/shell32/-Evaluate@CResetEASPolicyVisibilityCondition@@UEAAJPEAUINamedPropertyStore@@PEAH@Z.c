/*
 * XREFs of ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1804030B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromWin32FromStatus@@YAJJ@Z @ 0x1800E5B34 (-ResultFromWin32FromStatus@@YAJJ@Z.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x18027CF7C (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     EasEngineInitialize @ 0x18058DAAC (EasEngineInitialize.c)
 *     EasEngineUninitialize @ 0x18058DB40 (EasEngineUninitialize.c)
 *     EasEngineIsEASInstalled @ 0x18058DC28 (EasEngineIsEASInstalled.c)
 *     ?_CheckForMDMEnforcement@@YAJPEAXPEAH@Z @ 0x18058E050 (-_CheckForMDMEnforcement@@YAJPEAXPEAH@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x18058E170 (-_LockStore@@YAJHPEAPEAX@Z.c)
 *     ?_UnlockStore@@YAXPEAX@Z @ 0x18058E7FC (-_UnlockStore@@YAXPEAX@Z.c)
 */

__int64 __fastcall CResetEASPolicyVisibilityCondition::Evaluate(
        CResetEASPolicyVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  NTSTATUS v4; // eax
  signed int v5; // edi
  NTSTATUS IsEASInstalled; // eax
  int v7; // ecx
  int v8; // ebx
  void *v9; // rsi
  unsigned int v10; // edi
  unsigned int v11; // eax
  int v13; // [rsp+70h] [rbp+18h] BYREF
  void *v14; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0;
  v13 = 0;
  v4 = EasEngineInitialize(this, a2);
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
            v9 = v14;
          }
          else
          {
            v9 = v14;
            v10 = _CheckForMDMEnforcement(v14, &v13);
            if ( v10 )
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
          v8 = 0;
        *a3 = v8;
      }
    }
    EasEngineUninitialize();
  }
  return (unsigned int)v5;
}
