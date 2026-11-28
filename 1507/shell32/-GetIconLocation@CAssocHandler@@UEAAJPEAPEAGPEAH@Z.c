/*
 * XREFs of ?GetIconLocation@CAssocHandler@@UEAAJPEAPEAGPEAH@Z @ 0x180255D40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocHandler::GetIconLocation(CAssocHandler *this, unsigned __int16 **a2, int *a3)
{
  LPWSTR *v3; // r14
  HRESULT v7; // ecx

  *a2 = 0LL;
  v3 = (LPWSTR *)((char *)this + 184);
  *a3 = -1;
  if ( !*((_QWORD *)this + 23) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**((_QWORD **)this + 8) + 24LL))(
           *((_QWORD *)this + 8),
           34013211LL,
           0LL,
           (char *)this + 184);
    if ( v7 < 0 )
      return (unsigned int)v7;
    *((_DWORD *)this + 48) = PathParseIconLocationW(*v3);
  }
  v7 = SHStrDupW(*v3, a2);
  if ( v7 >= 0 )
    *a3 = *((_DWORD *)this + 48);
  return (unsigned int)v7;
}
