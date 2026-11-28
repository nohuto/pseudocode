/*
 * XREFs of ?GetVisibleItem@CDefView@@UEAAJHHPEAH@Z @ 0x1802770E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::GetVisibleItem(CDefView *this, unsigned int a2, int a3, int *a4)
{
  unsigned int v4; // edi
  __int64 v5; // rsi

  *a4 = -1;
  v4 = 2;
  v5 = *((_QWORD *)this + 150);
  if ( a3 )
    v4 = 3;
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int *))(*(_QWORD *)v5 + 256LL))(
             v5,
             a2,
             0LL,
             v4,
             a4);
  else
    return 2147500037LL;
}
