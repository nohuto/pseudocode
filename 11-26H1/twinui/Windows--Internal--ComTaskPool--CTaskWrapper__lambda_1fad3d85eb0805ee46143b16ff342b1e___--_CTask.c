/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1fad3d85eb0805ee46143b16ff342b1e___::_CTaskWrapper__lambda_1fad3d85eb0805ee46143b16ff342b1e___ @ 0x18023F354
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1fad3d85eb0805ee46143b16ff342b1e___::_scalar_deleting_destructor_ @ 0x180240960 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1fad3d85eb0805ee46143b16ff342b1e___--_scala.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x1801DD5D0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1fad3d85eb0805ee46143b16ff342b1e___::_CTaskWrapper__lambda_1fad3d85eb0805ee46143b16ff342b1e___(
        __int64 a1)
{
  __int64 result; // rax

  result = std::wstring::_Tidy_deallocate(a1 + 32);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
