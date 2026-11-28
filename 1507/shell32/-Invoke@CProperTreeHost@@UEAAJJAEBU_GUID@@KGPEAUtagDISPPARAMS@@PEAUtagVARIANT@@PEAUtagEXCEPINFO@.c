/*
 * XREFs of ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18009A3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x180099DEC (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z @ 0x1803E4478 (-FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall CProperTreeHost::Invoke(
        CProperTreeHost *this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  unsigned int v7; // ebx
  int v8; // edx

  v7 = 0;
  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0uLL;
    a7->pRecInfo = 0LL;
  }
  v8 = a2 - 224;
  if ( v8 )
  {
    if ( v8 == 28 )
      CProperTreeHost::_OnNavigate((CProperTreeHost *)((char *)this - 384));
    else
      return (unsigned int)-2147024809;
  }
  else if ( a6->cArgs == 1 )
  {
    if ( a6->rgvarg->vt == 8 )
      CProperTreeHost::FilterAppNodes((CProperTreeHost *)((char *)this - 384), a6->rgvarg->bstrVal);
    else
      return (unsigned int)-2147352568;
  }
  else
  {
    return (unsigned int)-2147352562;
  }
  return v7;
}
