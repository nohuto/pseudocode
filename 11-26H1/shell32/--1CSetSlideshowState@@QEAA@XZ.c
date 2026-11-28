/*
 * XREFs of ??1CSetSlideshowState@@QEAA@XZ @ 0x1805879D4
 * Callers:
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x180587B0C (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1800E7C00 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 */

void __fastcall CSetSlideshowState::~CSetSlideshowState(CSetSlideshowState *this)
{
  SafeRelease<CFileSource>((CFileSource **)this);
  CoTaskMemFree(*((LPVOID *)this + 1));
}
