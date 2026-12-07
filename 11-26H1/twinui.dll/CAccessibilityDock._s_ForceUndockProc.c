/*
 * XREFs of ?_s_ForceUndockProc@CAccessibilityDock@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCUndockContext@@QEAAPEAXI@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAccessibilityDock::_s_ForceUndockProc(CMarshaledInterface *lpThreadParameter)
{
  bool v2; // zf
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
  v2 = *(_QWORD *)lpThreadParameter == 0LL;
  v4 = 0LL;
  if ( !v2
    && (int)CMarshaledInterface::_Unmarshal(lpThreadParameter, &GUID_157733fd_a592_42e5_b594_248468c5a81b, &v4, 1) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, *((unsigned int *)lpThreadParameter + 2));
  }
  CUndockContext::`scalar deleting destructor'(lpThreadParameter);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
  return 0LL;
}
