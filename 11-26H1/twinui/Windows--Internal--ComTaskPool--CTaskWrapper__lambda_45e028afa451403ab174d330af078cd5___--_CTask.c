/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___::_CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___ @ 0x180276840
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___::_scalar_deleting_destructor_ @ 0x180276BA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___--_scala.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002183C (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___::_CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___(
        __int64 a1)
{
  __int64 result; // rax

  result = std::wstring::~wstring(a1 + 16);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
