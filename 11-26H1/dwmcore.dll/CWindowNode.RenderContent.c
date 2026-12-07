/*
 * XREFs of ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1CContentZScope@CDrawingContext@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Enter@CContentZScope@CDrawingContext@@QEAAXPEAV2@H@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetOcclusionId@CDrawingContext@@QEBAIXZ
 *     ?GetSpriteBitmapZ@CWindowOcclusionInfo@@QEBAHPEBVCVisualTree@@@Z
 *     ?GetWindowOcclusionInfo@CWindowNode@@IEBAPEAVCWindowOcclusionInfo@@PEBVCVisualTree@@I@Z
 *     ?NotifyFrameContainsProtectedContent@CDrawingContext@@QEAAXXZ
 *     ?RenderBlackContent@CWindowNode@@AEAAJPEAVCDrawingContext@@@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderFlipExContent@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     ?RenderSpriteContent@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateZFromValidParent@COcclusionInfo@@MEAAXPEBVCVisualTree@@_K@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

__int64 __fastcall CWindowNode::RenderContent(CWindowNode *this, const struct CVisualTree **a2, bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  const struct CVisualTree *v9; // r14
  _LIST_ENTRY *WindowOcclusionInfo; // rdi
  unsigned int OcclusionId; // eax
  int SpriteBitmapZ; // eax
  const char *v13; // r9
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  CComposition *CurrentFrameId; // rax
  const char *v19; // r9
  int Flink_high; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  int v26; // eax
  int v27[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v28; // [rsp+28h] [rbp-D8h]
  _BYTE v29[4496]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+11F8h] [rbp+10F8h]

  if ( (*((_BYTE *)this + 102) & 0x40) != 0
    && (CDrawingContext::NotifyFrameContainsProtectedContent((CDrawingContext *)a2), *((_BYTE *)g_pComposition + 6498)) )
  {
    *a3 = 1;
    v6 = CWindowNode::RenderBlackContent(this, (struct CDrawingContext *)a2);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1055LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windownode.cpp",
        (const char *)(unsigned int)v6);
    }
    return v7;
  }
  else
  {
    v9 = a2[993];
    WindowOcclusionInfo = 0LL;
    OcclusionId = CDrawingContext::GetOcclusionId((CDrawingContext *)a2);
    if ( OcclusionId )
    {
      WindowOcclusionInfo = CWindowNode::GetWindowOcclusionInfo(this, v9, OcclusionId);
    }
    CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v29);
    *(_QWORD *)v27 = 0LL;
    if ( WindowOcclusionInfo )
    {
      SpriteBitmapZ = CWindowOcclusionInfo::GetSpriteBitmapZ((CWindowOcclusionInfo *)WindowOcclusionInfo, v9);
      CDrawingContext::CContentZScope::Enter(
        (CDrawingContext::CContentZScope *)v27,
        (struct CDrawingContext *)a2,
        SpriteBitmapZ,
        v13);
    }
    v14 = CWindowNode::RenderSpriteContent(this, (struct CDrawingContext *)a2, (struct CDrawListEntryBuilder *)v29);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1081LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windownode.cpp",
        (const char *)(unsigned int)v14);
    }
    CDrawingContext::CContentZScope::~CContentZScope((CDrawingContext::CContentZScope *)v27, v15, v16, v17);
    *(_QWORD *)v27 = 0LL;
    if ( WindowOcclusionInfo )
    {
      CurrentFrameId = GetCurrentFrameId();
      if ( (CComposition *)WindowOcclusionInfo[1].Flink != CurrentFrameId )
      {
        COcclusionInfo::UpdateZFromValidParent((COcclusionInfo *)WindowOcclusionInfo, v9, (__int64)CurrentFrameId);
        Flink_high = HIDWORD(WindowOcclusionInfo[2].Flink);
        LODWORD(WindowOcclusionInfo[3].Flink) = Flink_high;
        HIDWORD(WindowOcclusionInfo[3].Flink) = Flink_high;
      }
      if ( *((_BYTE *)a2 + 8069) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          6673LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
          v19);
      }
      v21 = *((_DWORD *)a2 + 1994);
      *((_DWORD *)a2 + 1994) = HIDWORD(WindowOcclusionInfo[3].Flink);
      *((_BYTE *)a2 + 8069) = 1;
      *(_QWORD *)v27 = a2;
      v28 = v21;
    }
    v22 = CWindowNode::RenderFlipExContent(this, (struct CDrawingContext *)a2, (struct CDrawListEntryBuilder *)v29);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1092LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windownode.cpp",
        (const char *)(unsigned int)v22);
    }
    CDrawingContext::CContentZScope::~CContentZScope((CDrawingContext::CContentZScope *)v27, v23, v24, v25);
    v26 = CVisual::RenderContent(this, (struct CDrawingContext *)a2, a3);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1095LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windownode.cpp",
        (const char *)(unsigned int)v26);
    }
    CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v29);
    return 0LL;
  }
}
