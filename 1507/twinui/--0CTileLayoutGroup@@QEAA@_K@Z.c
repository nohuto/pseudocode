/*
 * XREFs of ??0CTileLayoutGroup@@QEAA@_K@Z @ 0x18059AF60
 * Callers:
 *     ??$HrNew@VCTileLayoutGroup@@AEB_K@@YAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180593040 (--$HrNew@VCTileLayoutGroup@@AEB_K@@YAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ?GetGroupWidthChangeAfterTileRemoval@CTileLayout@@UEAAHI_K_N@Z @ 0x180595890 (-GetGroupWidthChangeAfterTileRemoval@CTileLayout@@UEAAHI_K_N@Z.c)
 * Callees:
 *     <none>
 */

CTileLayoutGroup *__fastcall CTileLayoutGroup::CTileLayoutGroup(CTileLayoutGroup *this, __int64 a2)
{
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_BYTE *)this + 72) = 0;
  *(_QWORD *)((char *)this + 76) = 0LL;
  *(_QWORD *)((char *)this + 84) = 0LL;
  *(_QWORD *)((char *)this + 92) = 0LL;
  *(_QWORD *)((char *)this + 100) = 0LL;
  *(_QWORD *)((char *)this + 108) = 0LL;
  *((_DWORD *)this + 29) = -1;
  *((_DWORD *)this + 30) = 0;
  *((_WORD *)this + 62) = 1;
  *((_QWORD *)this + 16) = 0LL;
  return this;
}
