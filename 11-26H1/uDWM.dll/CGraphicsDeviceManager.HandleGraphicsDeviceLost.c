/*
 * XREFs of ?HandleGraphicsDeviceLost@CGraphicsDeviceManager@@IEAAXXZ
 * Callers:
 *     ?CheckDXGIAdapter@CGraphicsDeviceManager@@IEAAJPEA_N@Z
 * Callees:
 *     ?EnsureGraphicsDeviceCreated@CGraphicsDeviceManager@@IEAAJXZ
 *     ?ReleaseGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CGraphicsDeviceManager::HandleGraphicsDeviceLost(CGraphicsDeviceManager *this, __int64 a2, __int64 a3)
{
  char *v3; // rsi
  char *i; // rdi
  void (__fastcall ***v6)(_QWORD); // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9

  v3 = (char *)this + 96;
  *((_BYTE *)this + 120) = 1;
  for ( i = (char *)*((_QWORD *)this + 12); i != v3; i = *(char **)i )
  {
    v6 = (void (__fastcall ***)(_QWORD))((unsigned __int64)(i - 8) & -(__int64)(i != 0LL));
    (**v6)(v6);
  }
  *((_BYTE *)this + 120) = 0;
  CGraphicsDeviceManager::ReleaseGraphicsDevice(this, a2, a3);
  CGraphicsDeviceManager::EnsureGraphicsDeviceCreated(this, v7, v8, v9);
}
