/*
 * XREFs of ?RevokeService@CProfferService@@UEAAJK@Z @ 0x180137620
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CProfferService::RevokeService(CProfferService *this, int a2)
{
  unsigned __int64 v2; // rbp
  __int64 result; // rax
  _DWORD *i; // rdi
  unsigned __int64 v6; // r8

  v2 = 0LL;
  result = 2147942487LL;
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = (_DWORD *)*((_QWORD *)this + 1); i[6] != a2; i += 8 )
    {
      if ( ++v2 >= *((_QWORD *)this + 2) )
        return result;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)i + 16LL))(*(_QWORD *)i);
    v6 = *((_QWORD *)this + 2);
    if ( v2 < v6 )
    {
      if ( v2 != v6 - 1 )
        memmove(
          (void *)(*((_QWORD *)this + 1) + 32 * v2),
          (const void *)(*((_QWORD *)this + 1) + 32 * v2 + 32),
          32 * (v6 - v2) - 32);
      --*((_QWORD *)this + 2);
    }
    return 0LL;
  }
  return result;
}
