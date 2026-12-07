/*
 * XREFs of ?SetHostHwnd@TextUIViewRegistry@KeyboardHosting@@QEAAJIPEAUHWND__@@@Z
 * Callers:
 *     _lambda_3f0c3f3b9dac8c91239cd11dbc79c661_::operator()
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall KeyboardHosting::TextUIViewRegistry::SetHostHwnd(RTL_SRWLOCK *this, int a2, HWND a3)
{
  _QWORD *i; // rax
  _DWORD *v7; // rcx
  unsigned int v8; // ebx
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v10, this);
  for ( i = this[1].Ptr; ; i += 2 )
  {
    if ( i == this[2].Ptr )
    {
      v8 = -2147023728;
      goto LABEL_7;
    }
    v7 = (_DWORD *)*i;
    if ( *(_DWORD *)*i == a2 && *((_BYTE *)v7 + 8) == 2 )
    {
      break;
    }
  }
  *((_QWORD *)v7 + 10) = a3;
  v8 = 0;
LABEL_7:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  return v8;
}
