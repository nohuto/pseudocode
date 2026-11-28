/*
 * XREFs of ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x18031CFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x18014D0C0 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z @ 0x1801F3790 (-QueryContinueOnSite@@YAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CPCSettingsEnum::QueryContinue(CPCSettingsEnum *this)
{
  int v2; // ebx
  __int64 result; // rax
  struct IUnknown *v4; // rcx

  if ( (unsigned int)IsOS_OS_ANYSERVER() || (v2 = *((_DWORD *)this + 12), GetTickCount() - v2 <= 0x1388) )
  {
    v4 = (struct IUnknown *)*((_QWORD *)this + 4);
    if ( v4 )
      LOBYTE(result) = (unsigned int)QueryContinueOnSite(v4) != 0;
    else
      LOBYTE(result) = 0;
  }
  else
  {
    LOBYTE(result) = 1;
  }
  return (unsigned __int8)result;
}
