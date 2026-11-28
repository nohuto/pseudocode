/*
 * XREFs of ?TranslateAcceleratorIO@CBarricadePage@@UEAAJPEAUtagMSG@@@Z @ 0x1803E15B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18051374C (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CBarricadePage::TranslateAcceleratorIO(CBarricadePage *this, struct tagMSG *a2)
{
  unsigned int v3; // ebx
  DirectUI::Element *v4; // rcx

  v3 = 1;
  if ( (unsigned int)IsVK_TABCycler(a2) )
  {
    v4 = (DirectUI::Element *)*((_QWORD *)this + 8);
    if ( v4 )
    {
      if ( !DirectUI::Element::GetKeyWithin(v4) )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 168LL))(*((_QWORD *)this + 8));
        return 0;
      }
    }
  }
  return v3;
}
