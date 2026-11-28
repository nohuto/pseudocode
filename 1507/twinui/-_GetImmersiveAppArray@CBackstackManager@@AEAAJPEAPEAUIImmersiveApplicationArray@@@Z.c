/*
 * XREFs of ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x1800E3224
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x1800E3280 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1801F7F50 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBackstackManager::_GetImmersiveAppArray(
        CBackstackManager *this,
        struct IImmersiveApplicationArray **a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 14);
  result = 2147947423LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplicationArray **))(*(_QWORD *)v2 + 24LL))(
             *((_QWORD *)this + 14),
             a2);
  return result;
}
