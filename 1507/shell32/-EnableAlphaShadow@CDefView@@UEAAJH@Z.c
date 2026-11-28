/*
 * XREFs of ?EnableAlphaShadow@CDefView@@UEAAJH@Z @ 0x180275220
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::EnableAlphaShadow(CDefView *this, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned int v3; // edi

  v2 = *((_QWORD *)this + 106);
  v3 = 0;
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 56LL))(*((_QWORD *)this + 106), a2);
  else
    return (unsigned int)-2147467259;
  return v3;
}
