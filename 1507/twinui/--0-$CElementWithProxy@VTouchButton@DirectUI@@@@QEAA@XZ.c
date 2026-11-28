/*
 * XREFs of ??0?$CElementWithProxy@VTouchButton@DirectUI@@@@QEAA@XZ @ 0x180342308
 * Callers:
 *     ??0CAppListTileElement@@QEAA@XZ @ 0x180342344 (--0CAppListTileElement@@QEAA@XZ.c)
 *     ??0CFileSystemElement@@QEAA@XZ @ 0x1803646C4 (--0CFileSystemElement@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CElementWithProxy<DirectUI::TouchButton>::CElementWithProxy<DirectUI::TouchButton>(__int64 a1)
{
  __int64 result; // rax

  DirectUI::TouchButton::TouchButton((DirectUI::TouchButton *)a1);
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)a1 = &CElementWithProxy<DirectUI::TouchButton>::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 360) = -2147024875;
  return result;
}
