/*
 * XREFs of ?OnMessage@CShellSnapComponent@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterRawInput@CShellSnapComponent@@AEAAXXZ
 *     ?ToggleSnapFlyout@CShellSnapComponent@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShellSnapComponent::OnMessage(CShellSnapComponent *this, __int64 a2, int a3, const char *a4)
{
  __int64 v4; // r8
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  __int64 v8; // r8
  CShellSnapComponent *v9; // rbx

  v4 = (unsigned int)(a3 - 101);
  if ( !(_DWORD)v4 )
  {
    CShellSnapComponent::ToggleSnapFlyout((CShellSnapComponent *)((char *)this - 152), a2, v4, a4);
    return 0LL;
  }
  v5 = v4 - 2;
  if ( !v5 )
  {
    v8 = 2424841LL;
    goto LABEL_10;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v8 = 2555913LL;
    goto LABEL_10;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v8 = 2490377LL;
    goto LABEL_10;
  }
  if ( v7 == 1 )
  {
    v8 = 2621449LL;
LABEL_10:
    v9 = (CShellSnapComponent *)((char *)this - 152);
    (*(void (__fastcall **)(char *, _QWORD, __int64))(*((_QWORD *)this - 1) + 32LL))((char *)this - 8, 0LL, v8);
    CShellSnapComponent::RegisterRawInput(v9);
  }
  return 0LL;
}
