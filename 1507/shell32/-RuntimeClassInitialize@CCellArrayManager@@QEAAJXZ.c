/*
 * XREFs of ?RuntimeClassInitialize@CCellArrayManager@@QEAAJXZ @ 0x1805D1A90
 * Callers:
 *     ??$MakeAndInitialize@VCCellArrayManager@@UICellArrayManager@@@Details@WRL@Microsoft@@YAJPEAPEAUICellArrayManager@@@Z @ 0x1805C5E8C (--$MakeAndInitialize@VCCellArrayManager@@UICellArrayManager@@@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCCellArray@@UICellArray@@@Details@WRL@Microsoft@@YAJPEAPEAUICellArray@@@Z @ 0x1805D03A4 (--$MakeAndInitialize@VCCellArray@@UICellArray@@@Details@WRL@Microsoft@@YAJPEAPEAUICellArray@@@Z.c)
 */

__int64 __fastcall CCellArrayManager::RuntimeClassInitialize(CCellArrayManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Microsoft::WRL::Details::MakeAndInitialize<CCellArray,ICellArray>((_QWORD *)this + 6);
  v3 = v2;
  if ( v2 >= 0 )
  {
    *((_DWORD *)this + 14) = 0;
    *((_DWORD *)this + 15) = 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x21,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
