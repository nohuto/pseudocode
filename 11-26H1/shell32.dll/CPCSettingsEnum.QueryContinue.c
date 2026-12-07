/*
 * XREFs of ?QueryContinue@CPCSettingsEnum@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z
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
    {
      LOBYTE(result) = (unsigned int)QueryContinueOnSite(v4) != 0;
    }
    else
    {
      LOBYTE(result) = 0;
    }
  }
  else
  {
    LOBYTE(result) = 1;
  }
  return (unsigned __int8)result;
}
