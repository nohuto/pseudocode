/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686___::_CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686___ @ 0x18047572C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686___::_scalar_deleting_destructor_ @ 0x1804759C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686___--_scala.c)
 * Callees:
 *     _lambda_751c8a22ca5902fe398ed39436f73686_::__lambda_751c8a22ca5902fe398ed39436f73686_ @ 0x1804756D8 (_lambda_751c8a22ca5902fe398ed39436f73686_--__lambda_751c8a22ca5902fe398ed39436f73686_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686___::_CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686___(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_751c8a22ca5902fe398ed39436f73686_::__lambda_751c8a22ca5902fe398ed39436f73686_(a1 + 16);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
