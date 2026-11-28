/*
 * XREFs of ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x1800AFD04
 * Callers:
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x18016AE80 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackstackManager::_GetImmersiveAppArray(
        CBackstackManager *this,
        struct IImmersiveApplicationArray **a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  *a2 = 0LL;
  result = 2147947423LL;
  v3 = *((_QWORD *)this + 16);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  return result;
}
