/*
 * XREFs of ?OnPainted@CFileSystemElement@@UEAAJJ@Z @ 0x1803661A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HNew@UUpdateZOrderEvent@@@DirectUI@@YAPEAUUpdateZOrderEvent@@XZ @ 0x180580678 (--$HNew@UUpdateZOrderEvent@@@DirectUI@@YAPEAUUpdateZOrderEvent@@XZ.c)
 */

__int64 __fastcall CFileSystemElement::OnPainted(CFileSystemElement *this, int a2)
{
  __int64 updated; // rax

  if ( a2 >= 0 && (*((_BYTE *)this + 436) & 8) != 0 )
  {
    *((_DWORD *)this + 109) &= ~8u;
    updated = DirectUI::HNew<UpdateZOrderEvent>();
    if ( updated )
    {
      *(_QWORD *)(updated + 8) = CFileSystemElement::ThumbnailFadeIn;
      DirectUI::Element::_PostEvent(
        (CFileSystemElement *)((char *)this - 400),
        (struct DirectUI::Event *)updated,
        33784);
    }
  }
  return 0LL;
}
