/*
 * XREFs of ?Destroy@DXGK_TRANSPORT_BUFFER@@QEAAXXZ
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DestroyLiveMigrationState@DXGK_VIRTUAL_GPU_GPUP@@QEAAXXZ
 * Callees:
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 */

void __fastcall DXGK_TRANSPORT_BUFFER::Destroy(DXGK_TRANSPORT_BUFFER *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  DXGPROCESS *Current; // rax

  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 760LL) + 8LL) + 1264LL))(
    *(_QWORD *)(*((_QWORD *)this + 3) + 768LL),
    *((_QWORD *)this + 4));
  Current = DXGPROCESS::GetCurrent(v3, v2);
  DXGPROCESS::FreeHandleSafe(Current, *(_DWORD *)this);
  *((_QWORD *)this + 4) = 0LL;
  *(_DWORD *)this = 0;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_BYTE *)this + 40) = 0;
}
