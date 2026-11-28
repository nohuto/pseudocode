/*
 * XREFs of ?Next@CSHAccessibleBase@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x1805086E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

bool __fastcall CSHAccessibleBase::Next(
        CSHAccessibleBase *this,
        signed int a2,
        struct tagVARIANT *a3,
        unsigned int *a4)
{
  LONG v8; // eax
  LONG v9; // ecx
  signed int i; // r8d

  v8 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 2) + 240LL))((char *)this - 16);
  v9 = *((_DWORD *)this + 2);
  for ( i = 0; i < a2; ++a3 )
  {
    if ( v9 >= v8 )
      break;
    ++v9;
    a3->vt = 3;
    ++i;
    a3->lVal = v9;
  }
  *((_DWORD *)this + 2) = v9;
  if ( a4 )
    *a4 = i;
  return i < a2;
}
