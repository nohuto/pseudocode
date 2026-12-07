/*
 * XREFs of ApiSetEditionCheckDesktopPolicy
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionCheckDesktopPolicy(__int64 a1)
{
  unsigned int v1; // ebx
  int (*v2)(void); // rax
  __int64 v3; // rcx
  unsigned int (__fastcall *v4)(_QWORD, __int64); // rax

  v1 = 0;
  v2 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 6912LL);
  if ( v2 )
  {
    if ( v2() >= 0 )
    {
      v4 = *(unsigned int (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3) + 48) + 6920LL);
      if ( v4 )
      {
        return v4(0LL, 14LL);
      }
    }
  }
  return v1;
}
