/*
 * XREFs of ??R?$ScopeExitFn@V_lambda_58453337644463946889d4f567663535_@@@details@wil@@QEAAXXZ
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_58453337644463946889d4f567663535_@@@details@wil@@QEAA@XZ
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_58453337644463946889d4f567663535_>::operator()(__int64 a1)
{
  unsigned int i; // esi
  void *v3; // rbx
  HANDLE ProcessHeap; // rax
  void *v5; // rbx
  HANDLE v6; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    for ( i = 0; i < **(_DWORD **)a1; ++i )
    {
      v3 = *(void **)(**(_QWORD **)(a1 + 8) + 8LL * i);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v3);
    }
    v5 = **(void ***)(a1 + 8);
    v6 = GetProcessHeap();
    HeapFree(v6, 0, v5);
  }
}
