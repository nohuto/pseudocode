/*
 * XREFs of ??0CFindTileInStartBehavior@CTileController@@QEAA@PEAUITileView@@@Z @ 0x18011EE48
 * Callers:
 *     ??0CTileController@@QEAA@PEAUITileModel@@PEAUIGridModelModify@@PEAUITileView@@PEAUIAppIDMap@@@Z @ 0x18011795C (--0CTileController@@QEAA@PEAUITileModel@@PEAUIGridModelModify@@PEAUITileView@@PEAUIAppIDMap@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CTileController::CFindTileInStartBehavior *__fastcall CTileController::CFindTileInStartBehavior::CFindTileInStartBehavior(
        CTileController::CFindTileInStartBehavior *this,
        struct ITileView *a2)
{
  CTileController::CFindTileInStartBehavior *result; // rax

  *(_QWORD *)this = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct ITileView *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 1) = 0LL;
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 11) = -1;
  *((_BYTE *)this + 40) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 16) = 1056964608;
  return result;
}
