/*
 * XREFs of ??_GCExtractIconWForA@@AEAAPEAXI@Z @ 0x1805A94DC
 * Callers:
 *     ?Release@CExtractIconWForA@@UEAAKXZ @ 0x1805A9760 (-Release@CExtractIconWForA@@UEAAKXZ.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CExtractIconWForA *__fastcall CExtractIconWForA::`scalar deleting destructor'(CExtractIconWForA *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &CExtractIconWForA::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CExtractIconWForA::`vftable'{for `IExtractIconW'};
  v2 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  DllRelease();
  operator delete(this);
  return this;
}
