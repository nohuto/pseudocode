/*
 * XREFs of ?_EnsureAdviseHolder@CMVPToken@@AEAAJXZ @ 0x18043C510
 * Callers:
 *     ?Advise@CMVPToken@@UEAAJPEAUIAdviseSink@@PEAK@Z @ 0x180439420 (-Advise@CMVPToken@@UEAAJPEAUIAdviseSink@@PEAK@Z.c)
 *     ?EnumAdvise@CMVPToken@@UEAAJPEAPEAUIEnumSTATDATA@@@Z @ 0x180439C50 (-EnumAdvise@CMVPToken@@UEAAJPEAPEAUIEnumSTATDATA@@@Z.c)
 *     ?Unadvise@CMVPToken@@UEAAJK@Z @ 0x18043B810 (-Unadvise@CMVPToken@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPToken::_EnsureAdviseHolder(CMVPToken *this)
{
  LPOLEADVISEHOLDER *v1; // rcx
  HRESULT result; // eax

  v1 = (LPOLEADVISEHOLDER *)((char *)this + 96);
  result = 0;
  if ( !*v1 )
    return CreateOleAdviseHolder(v1);
  return result;
}
