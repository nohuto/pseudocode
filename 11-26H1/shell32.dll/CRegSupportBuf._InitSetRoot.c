/*
 * XREFs of ?_InitSetRoot@CRegSupportBuf@@MEAAHPEBG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

_BOOL8 __fastcall CRegSupportBuf::_InitSetRoot(CRegSupportBuf *this, unsigned __int16 *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v4; // rbx
  int v5; // eax

  v4 = (unsigned __int16 *)((char *)this + 48);
  v5 = StringCchCopyW((unsigned __int16 *)this + 24, 0x104uLL, a2);
  if ( v5 >= 0 )
  {
    if ( a3 )
    {
      v5 = StringCchCatW(v4, 260LL, L"\\");
      if ( v5 >= 0 )
      {
        v5 = StringCchCatW(v4, 260LL, a3);
      }
    }
  }
  return v5 >= 0;
}
