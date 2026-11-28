/*
 * XREFs of ?Invoke@CAssocHandlerInvoker@@UEAAJXZ @ 0x180256050
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ @ 0x1802584CC (-_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ.c)
 */

__int64 __fastcall CAssocHandlerInvoker::Invoke(CAssocHandlerInvoker *this)
{
  __int64 result; // rax
  __int64 v3; // rdi
  BOOL SecuritySet; // [rsp+20h] [rbp-88h] BYREF
  int v5[3]; // [rsp+24h] [rbp-84h] BYREF
  __int64 v6; // [rsp+30h] [rbp-78h]
  int v7; // [rsp+48h] [rbp-60h]

  result = CAssocHandlerInvoker::_CheckSelectionSupport((CAssocHandlerInvoker *)((char *)this - 16));
  if ( (int)result >= 0 )
  {
    v3 = *((_QWORD *)this + 2);
    if ( v3 )
    {
      SecuritySet = 104;
      memset_0(v5, 0, 0x64uLL);
      v6 = *((_QWORD *)this + 5);
      v5[0] = 0x4000000;
      v7 = 1;
      return (*(__int64 (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v3 + 32LL))(v3, &SecuritySet);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
