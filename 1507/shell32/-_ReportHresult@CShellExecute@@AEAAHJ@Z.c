/*
 * XREFs of ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x18006D3C4
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18006D780 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?_InitPidl@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18006DC54 (-_InitPidl@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExecute::_ReportHresult(CShellExecute *this, int a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = 0;
  if ( a2 < 0 )
  {
    if ( (a2 & 0x1FFF0000) == 0x70000 )
      a2 = (unsigned __int16)a2;
    *((_DWORD *)this + 40) = a2;
    LOBYTE(v2) = a2 != 0;
    result = v2;
  }
  else
  {
    *((_DWORD *)this + 40) = 0;
    result = 0LL;
  }
  *((_DWORD *)this + 50) = v2;
  return result;
}
