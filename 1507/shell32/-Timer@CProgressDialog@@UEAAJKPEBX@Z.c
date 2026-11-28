/*
 * XREFs of ?Timer@CProgressDialog@@UEAAJKPEBX@Z @ 0x18032AD70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CProgressDialog::Timer(CProgressDialog *this, int a2, const void *a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rdx

  result = 2147500033LL;
  v4 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)v4 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, const void *))(**((_QWORD **)this + 9) + 80LL))(
             *((_QWORD *)this + 9),
             v4,
             a3);
  v5 = (unsigned int)(v4 - 1);
  if ( !(_DWORD)v5 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, const void *))(**((_QWORD **)this + 9) + 88LL))(
             *((_QWORD *)this + 9),
             v5,
             a3);
  if ( (_DWORD)v5 == 1 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, const void *))(**((_QWORD **)this + 9) + 96LL))(
             *((_QWORD *)this + 9),
             v5,
             a3);
  return result;
}
