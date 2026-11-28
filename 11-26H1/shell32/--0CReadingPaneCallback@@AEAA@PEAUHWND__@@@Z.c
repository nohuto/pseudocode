/*
 * XREFs of ??0CReadingPaneCallback@@AEAA@PEAUHWND__@@@Z @ 0x1802341D8
 * Callers:
 *     ?CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z @ 0x180234154 (-CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CReadingPaneCallback *__fastcall CReadingPaneCallback::CReadingPaneCallback(CReadingPaneCallback *this, HWND a2)
{
  __int64 v2; // r8
  _QWORD *v3; // rcx
  CReadingPaneCallback *result; // rax
  __int64 v5; // rdx

  CObjectWithSite::CObjectWithSite((CReadingPaneCallback *)((char *)this + 8));
  *(_DWORD *)(v2 + 32) = 1;
  *v3 = &CReadingPaneCallback::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)v2 = &CReadingPaneCallback::`vftable'{for `IPreviewHostCallback'};
  *(_QWORD *)(v2 + 24) = &CReadingPaneCallback::`vftable'{for `IPreviewHostCallback2'};
  result = (CReadingPaneCallback *)v2;
  *(_QWORD *)(v2 + 40) = v5;
  *(_QWORD *)(v2 + 48) = 0LL;
  return result;
}
