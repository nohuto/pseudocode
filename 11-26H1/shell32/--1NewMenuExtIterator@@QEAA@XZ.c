/*
 * XREFs of ??1NewMenuExtIterator@@QEAA@XZ @ 0x1801C2F10
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18002CDDC (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x18002F800 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 *     _CNewMenu::_InitMenuPopup_::_1_::dtor$4 @ 0x1805CC1CA (_CNewMenu--_InitMenuPopup_--_1_--dtor$4.c)
 *     _CNewMenu::BuildNewObjectInfoCache_::_1_::dtor$0 @ 0x1805CC212 (_CNewMenu--BuildNewObjectInfoCache_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall NewMenuExtIterator::~NewMenuExtIterator(NewMenuExtIterator *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v2 )
    operator delete(v2, (const struct std::nothrow_t *)8);
  v3 = *(void **)this;
  *(_QWORD *)this = 0LL;
  if ( v3 )
    operator delete(v3, (const struct std::nothrow_t *)0x18);
}
