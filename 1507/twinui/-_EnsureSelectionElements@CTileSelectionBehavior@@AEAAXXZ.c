/*
 * XREFs of ?_EnsureSelectionElements@CTileSelectionBehavior@@AEAAXXZ @ 0x180355348
 * Callers:
 *     ?OnHosted@CTileSelectionBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1803550D0 (-OnHosted@CTileSelectionBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CTileSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180355140 (-OnPropertyChanged@CTileSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVVa.c)
 *     ?SetEnabled@CTileSelectionBehavior@@QEAAX_N@Z @ 0x180355214 (-SetEnabled@CTileSelectionBehavior@@QEAAX_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileSelectionBehavior::_EnsureSelectionElements(CTileSelectionBehavior *this)
{
  unsigned int (__fastcall ***v1)(_QWORD); // rdi

  v1 = (unsigned int (__fastcall ***)(_QWORD))*((_QWORD *)this + 9);
  if ( v1 )
  {
    if ( !(**v1)(v1) )
      (*(void (__fastcall **)(_QWORD, char *, char *, _QWORD))(**((_QWORD **)this + 9) + 8LL))(
        *((_QWORD *)this + 9),
        (char *)this + 64,
        (char *)this + 56,
        0LL);
  }
}
