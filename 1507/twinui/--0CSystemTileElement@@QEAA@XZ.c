/*
 * XREFs of ??0CSystemTileElement@@QEAA@XZ @ 0x18010E848
 * Callers:
 *     ??$CreateAndInit@VCSystemTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18013677C (--$CreateAndInit@VCSystemTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ??0?$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ @ 0x18010B944 (--0-$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ.c)
 *     IsComCtl32Present @ 0x180145DF0 (IsComCtl32Present.c)
 */

CSystemTileElement *__fastcall CSystemTileElement::CSystemTileElement(CSystemTileElement *this)
{
  char v2; // al
  CSystemTileElement *result; // rax

  CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>((__int64)this);
  *((_QWORD *)this + 26) = &ObjectWithClassName::`vftable';
  *((_QWORD *)this + 27) = 0LL;
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 56) = -2147024875;
  *((_DWORD *)this + 57) = 65538;
  *((_DWORD *)this + 58) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 56) = CDUIResourceManager::InitThread((__int64)g_DUIresmgrLauncherUserTile, 0x10002u);
  *(_QWORD *)this = &CSystemTileElement::`vftable'{for `CElementWithProxy<DirectUI::Element>'};
  *((_QWORD *)this + 26) = &CSystemTileElement::`vftable'{for `CImpWorkerWndProc'};
  result = this;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 64) = 0;
  *((_WORD *)this + 130) = 0;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  return result;
}
