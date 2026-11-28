/*
 * XREFs of ?Unadvise@CTypeAheadFramework@@UEAAJK@Z @ 0x1804DA9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::Unadvise(CTypeAheadFramework *this, int a2)
{
  int v2; // edx
  unsigned __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  _QWORD *v6; // rdx

  if ( a2 )
  {
    v2 = a2 - 1;
    if ( v2 < *((_DWORD *)this + 18) )
    {
      v3 = v2;
      v4 = *((_QWORD *)this + 8);
      v5 = *(_QWORD *)(v4 + 8 * v3);
      if ( v5 )
      {
        if ( v3 < *((_QWORD *)this + 9) )
        {
          v6 = (_QWORD *)(v4 + 8 * v3);
          if ( v6 )
            *v6 = 0LL;
        }
        --*((_DWORD *)this + 24);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
  }
  return 0LL;
}
