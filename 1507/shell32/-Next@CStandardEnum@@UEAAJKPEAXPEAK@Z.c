/*
 * XREFs of ?Next@CStandardEnum@@UEAAJKPEAXPEAK@Z @ 0x18050DF30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CStandardEnum::Next(CStandardEnum *this, unsigned int a2, char *a3, unsigned int *a4)
{
  __int64 v4; // r13
  unsigned int v5; // edi
  unsigned int v9; // ebp
  __int64 i; // r12

  LODWORD(v4) = *((_DWORD *)this + 8);
  v5 = 0;
  v9 = 0;
  for ( i = *((_QWORD *)this + 6) + *((_DWORD *)this + 9) * (int)v4; v9 < a2; ++*((_DWORD *)this + 9) )
  {
    if ( *((_DWORD *)this + 9) >= *((_DWORD *)this + 7) )
      break;
    (*((void (__fastcall **)(char *, __int64, _QWORD))this + 8))(a3, i, (unsigned int)v4);
    v4 = *((int *)this + 8);
    ++v9;
    a3 += v4;
    i += v4;
  }
  if ( a4 )
    *a4 = v9;
  LOBYTE(v5) = v9 < a2;
  return v5;
}
