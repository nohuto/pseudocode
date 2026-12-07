/*
 * XREFs of ?_GetRoot@CRegSupportBuf@@MEAAPEBGPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

const unsigned __int16 *__fastcall CRegSupportBuf::_GetRoot(
        CRegSupportBuf *this,
        unsigned __int16 *a2,
        unsigned int a3)
{
  __int64 v3; // r10

  if ( (int)StringCchCopyW(a2, a3, (unsigned __int16 *)this + 24) < 0 )
  {
    return 0LL;
  }
  return (const unsigned __int16 *)v3;
}
