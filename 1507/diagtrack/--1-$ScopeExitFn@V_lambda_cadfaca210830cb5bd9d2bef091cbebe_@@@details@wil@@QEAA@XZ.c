/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_cadfaca210830cb5bd9d2bef091cbebe_@@@details@wil@@QEAA@XZ @ 0x18007EBC8
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer_::_1_::dtor$2 @ 0x1800E86D8 (_Microsoft--Diagnostics--CAsimovConstantEventBuffer--CAsimovConstantEventBuffer_--_1_--dtor$2.c)
 * Callees:
 *     deflateEnd @ 0x1800C2F94 (deflateEnd.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_cadfaca210830cb5bd9d2bef091cbebe_>::~ScopeExitFn<_lambda_cadfaca210830cb5bd9d2bef091cbebe_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return deflateEnd(*(_QWORD *)a1);
  }
  return result;
}
