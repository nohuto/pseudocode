/*
 * XREFs of ??1NewMenuExtIterator@@QEAA@XZ
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z
 *     _CNewMenu::_InitMenuPopup_::_1_::dtor$4
 *     _CNewMenu::BuildNewObjectInfoCache_::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall NewMenuExtIterator::~NewMenuExtIterator(NewMenuExtIterator *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v2 )
  {
    operator delete(v2, (const struct std::nothrow_t *)8);
  }
  v3 = *(void **)this;
  *(_QWORD *)this = 0LL;
  if ( v3 )
  {
    operator delete(v3, (const struct std::nothrow_t *)0x18);
  }
}
