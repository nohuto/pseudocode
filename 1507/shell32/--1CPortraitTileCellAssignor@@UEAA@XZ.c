/*
 * XREFs of ??1CPortraitTileCellAssignor@@UEAA@XZ @ 0x1805C295C
 * Callers:
 *     ??_ECPortraitTileCellAssignor@@UEAAPEAXI@Z @ 0x1805C3F40 (--_ECPortraitTileCellAssignor@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CPortraitTileCellAssignor::~CPortraitTileCellAssignor(CPortraitTileCellAssignor *this)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
