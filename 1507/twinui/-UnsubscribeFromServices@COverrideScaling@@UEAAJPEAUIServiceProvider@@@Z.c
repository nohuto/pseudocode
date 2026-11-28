/*
 * XREFs of ?UnsubscribeFromServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z @ 0x180135680
 * Callers:
 *     <none>
 * Callees:
 *     ?UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z @ 0x1801356E0 (-UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall COverrideScaling::UnsubscribeFromServices(COverrideScaling *this, struct IServiceProvider *a2)
{
  unsigned int v2; // ebx
  CCompatibilityPolicyManager *v3; // rdi
  __int64 (__fastcall *v4)(CCompatibilityPolicyManager *__hidden, unsigned int); // rsi

  v2 = *((_DWORD *)this + 26);
  if ( v2 )
  {
    v3 = (CCompatibilityPolicyManager *)*((_QWORD *)this + 12);
    v4 = *(__int64 (__fastcall **)(CCompatibilityPolicyManager *__hidden, unsigned int))(*(_QWORD *)v3 + 32LL);
    if ( v4 == CCompatibilityPolicyManager::UnregisterForApplicationViewCompatibilityChanges )
      CCompatibilityPolicyManager::UnregisterForApplicationViewCompatibilityChanges(v3, v2);
    else
      v4(*((CCompatibilityPolicyManager **)this + 12), v2);
  }
  return 0LL;
}
