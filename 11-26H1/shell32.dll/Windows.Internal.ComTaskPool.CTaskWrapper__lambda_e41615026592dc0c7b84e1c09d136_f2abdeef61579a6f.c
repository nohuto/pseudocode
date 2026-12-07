/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___::_CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___::_scalar_deleting_destructor_
 * Callees:
 *     ?Release@CExeDropTarget@@UEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___::_CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___(
        __int64 a1)
{
  CExeDropTarget *v2; // rcx
  __int64 result; // rax

  v2 = *(CExeDropTarget **)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    result = CExeDropTarget::Release(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
