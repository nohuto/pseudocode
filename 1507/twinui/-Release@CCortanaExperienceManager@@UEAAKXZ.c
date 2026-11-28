/*
 * XREFs of ?Release@CCortanaExperienceManager@@UEAAKXZ @ 0x180049FE0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CCortanaExperienceManager@@W7EAAKXZ @ 0x180150A70 (-Release@CCortanaExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CCortanaExperienceManager@@WBA@EAAKXZ @ 0x180150A80 (-Release@CCortanaExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CCortanaExperienceManager@@WBI@EAAKXZ @ 0x180150A90 (-Release@CCortanaExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CCortanaExperienceManager@@WCA@EAAKXZ @ 0x180150AA0 (-Release@CCortanaExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CCortanaExperienceManager@@WCI@EAAKXZ @ 0x180150AB0 (-Release@CCortanaExperienceManager@@WCI@EAAKXZ.c)
 *     ?Release@CCortanaExperienceManager@@WDA@EAAKXZ @ 0x180150AC0 (-Release@CCortanaExperienceManager@@WDA@EAAKXZ.c)
 *     ?Release@CCortanaExperienceManager@@WDI@EAAKXZ @ 0x180150AD0 (-Release@CCortanaExperienceManager@@WDI@EAAKXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::Release(CCortanaExperienceManager *this, volatile int *a2)
{
  signed __int64 v2; // rax
  unsigned int v4; // edi
  signed __int64 v5; // rtt

  v2 = *((_QWORD *)this + 9);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 9, v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( this )
      (*(void (__fastcall **)(CCortanaExperienceManager *, __int64))(*(_QWORD *)this + 360LL))(this, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
