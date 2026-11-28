/*
 * XREFs of ?Release@CLauncherOptions@@UEAAKXZ @ 0x180022890
 * Callers:
 *     ?InternalRelease@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800224D4 (-InternalRelease@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180036C88 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?Release@CLauncherOptions@@W7EAAKXZ @ 0x18014CBD0 (-Release@CLauncherOptions@@W7EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WBA@EAAKXZ @ 0x18014CBE0 (-Release@CLauncherOptions@@WBA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WBI@EAAKXZ @ 0x18014CBF0 (-Release@CLauncherOptions@@WBI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WCA@EAAKXZ @ 0x18014CC00 (-Release@CLauncherOptions@@WCA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WEA@EAAKXZ @ 0x18014CC10 (-Release@CLauncherOptions@@WEA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WEI@EAAKXZ @ 0x18014CC20 (-Release@CLauncherOptions@@WEI@EAAKXZ.c)
 * Callees:
 *     ??_ECLauncherOptions@@UEAAPEAXI@Z @ 0x180022950 (--_ECLauncherOptions@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CLauncherOptions::Release(CLauncherOptions *this, volatile int *a2)
{
  signed __int64 v2; // rax
  unsigned int v4; // edi
  signed __int64 v5; // rtt
  void *(__fastcall *v6)(CLauncherOptions *__hidden, unsigned int); // rsi

  v2 = *((_QWORD *)this + 13);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 13, v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( this )
    {
      v6 = *(void *(__fastcall **)(CLauncherOptions *__hidden, unsigned int))(*(_QWORD *)this + 152LL);
      if ( v6 == CLauncherOptions::`vector deleting destructor' )
        CLauncherOptions::`vector deleting destructor'(this, 1u);
      else
        v6(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
