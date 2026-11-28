/*
 * XREFs of ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x1802AE89C
 * Callers:
 *     ?GetDefaultAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z @ 0x1802BCB20 (-GetDefaultAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z @ 0x1802AE174 (-ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1802B0CBC (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPickerController::GetDefaultAppSize(CPickerController *this, struct tagSIZE *a2)
{
  __int64 v2; // rax
  LONG v4; // eax
  HWND v5; // rdx
  CPickerController *v6; // rcx
  int v7; // eax
  int v8; // ebx
  int nNumerator; // [rsp+40h] [rbp+20h] BYREF
  int v10; // [rsp+48h] [rbp+28h] BYREF
  HWND v11; // [rsp+50h] [rbp+30h] BYREF

  v2 = *(_QWORD *)this;
  v11 = 0LL;
  (*(void (__fastcall **)(CPickerController *, HWND *))(v2 + 264))(this, &v11);
  nNumerator = 0;
  v10 = 0;
  SHComputeDPI(v11, &nNumerator, &v10);
  v4 = MulDiv(500, nNumerator, 96);
  v5 = v11;
  a2->cx = v4;
  v7 = CPickerController::ComputeMinAppHeight(v6, v5);
  nNumerator = 0;
  v8 = v7;
  v10 = 0;
  SHComputeDPI(v11, &nNumerator, &v10);
  a2->cy = MulDiv(v8, nNumerator, 96);
}
