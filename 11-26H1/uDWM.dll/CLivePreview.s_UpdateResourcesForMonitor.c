/*
 * XREFs of ?s_UpdateResourcesForMonitor@CLivePreview@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace_back@ULivePreviewResource@@@?$vector@ULivePreviewResource@@V?$allocator@ULivePreviewResource@@@std@@@std@@QEAAAEAULivePreviewResource@@$$QEAU2@@Z
 *     ??1LivePreviewResource@@QEAA@XZ
 *     ?_UpdateResourcesForMonitor@CLivePreview@@AEAAJPEAULivePreviewResource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CLivePreview::s_UpdateResourcesForMonitor(HMONITOR a1, HDC a2, const RECT *a3, CLivePreview *a4)
{
  signed __int32 updated; // eax
  signed __int32 v6; // ebx
  struct tagRECT v8; // [rsp+30h] [rbp-78h] BYREF
  __int64 v9; // [rsp+40h] [rbp-68h]
  __int64 v10; // [rsp+58h] [rbp-50h]
  __int128 v11; // [rsp+60h] [rbp-48h]
  tagRECT v12; // [rsp+80h] [rbp-28h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  CopyRect(&v12, a3);
  updated = CLivePreview::_UpdateResourcesForMonitor(a4, &v8);
  v6 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x4BFu, 0LL);
  }
  else
  {
    std::vector<LivePreviewResource>::emplace_back<LivePreviewResource>(
      (__int64)a4 + 272,
      (const struct LivePreviewResource *)&v8);
  }
  LivePreviewResource::~LivePreviewResource((CContainerVisual ***)&v8);
  return v6 >= 0;
}
