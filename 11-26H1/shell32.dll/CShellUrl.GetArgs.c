/*
 * XREFs of ?GetArgs@CShellUrl@@UEAAPEAGXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PWSTR __fastcall CShellUrl::GetArgs(CShellUrl *this)
{
  const WCHAR *v1; // rcx

  v1 = (const WCHAR *)*((_QWORD *)this + 4);
  if ( v1 )
  {
    return StrDupW(v1);
  }
  else
  {
    return 0LL;
  }
}
