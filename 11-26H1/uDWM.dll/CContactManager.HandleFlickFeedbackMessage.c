/*
 * XREFs of ?HandleFlickFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 * Callers:
 *     ?HandleThreadMessage@CDesktopManager@@CAXI_K_J@Z
 * Callees:
 *     ??0CTrackingTooltip@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_GCTrackingTooltip@@QEAAPEAXI@Z
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?Initialize@CTrackingTooltip@@QEAAJPEBUtagPOINT@@PEAG@Z
 *     ?LoadFeedbackString@CContactManager@@IEAAPEAGPEAUHINSTANCE__@@HPEAH@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveAt@?$DynArray@UCFlickTextFeedback@@$0A@@@QEAAJI@Z
 *     ?Update@CTrackingTooltip@@QEAAXPEBUtagPOINT@@PEAG@Z
 */

__int64 __fastcall CContactManager::HandleFlickFeedbackMessage(CContactManager *this, char a2, int a3)
{
  __int64 *v3; // rsi
  int v4; // ebp
  unsigned __int16 *FeedbackString; // r14
  __int64 i; // rbx
  __int64 v7; // rax
  __int64 v8; // rdi
  struct tagPOINT *v9; // rcx
  __int64 v10; // rax
  UINT v11; // ebx
  HMODULE ModuleHandleW; // rax
  CContactManager *v13; // rcx
  CTrackingTooltip *v14; // rax
  CTrackingTooltip *v15; // rcx
  CTrackingTooltip *v16; // rcx
  CTrackingTooltip *v17; // rcx
  unsigned int v19; // [rsp+20h] [rbp-28h]
  CTrackingTooltip *v20; // [rsp+50h] [rbp+8h] BYREF

  v3 = (__int64 *)((char *)this + 184);
  v4 = 0;
  FeedbackString = 0LL;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *((_DWORD *)this + 52) )
    {
      goto LABEL_24;
    }
    v7 = *v3;
    v8 = 3 * i;
    if ( *(_DWORD *)(*v3 + 24 * i) == a3 )
    {
      break;
    }
  }
  if ( (int)i < 0 )
  {
    goto LABEL_24;
  }
  v9 = *(struct tagPOINT **)(v7 + 24 * i + 16);
  if ( a2 )
  {
    if ( v9 )
    {
      CTrackingTooltip::Update(v9, (const struct tagPOINT *)(v7 + 8 + 24 * i), 0LL);
      goto LABEL_24;
    }
    _mm_lfence();
    v10 = *v3;
    LODWORD(v20) = 0;
    v11 = dword_180106DA0[*(int *)(v10 + 24 * i + 4)];
    ModuleHandleW = GetModuleHandleW(0LL);
    FeedbackString = (unsigned __int16 *)CContactManager::LoadFeedbackString(v13, ModuleHandleW, v11, (int *)&v20);
    if ( !FeedbackString )
    {
      v19 = 1644;
LABEL_11:
      v4 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, v19, 0LL);
      goto LABEL_24;
    }
    v14 = (CTrackingTooltip *)operator new(0x70uLL);
    v20 = v14;
    if ( v14 )
    {
      v15 = CTrackingTooltip::CTrackingTooltip(v14);
    }
    else
    {
      v15 = 0LL;
    }
    *(_QWORD *)(*v3 + 8 * v8 + 16) = v15;
    v16 = *(CTrackingTooltip **)(*v3 + 8 * v8 + 16);
    if ( !v16 )
    {
      v19 = 1648;
      goto LABEL_11;
    }
    v4 = CTrackingTooltip::Initialize(v16, (const struct tagPOINT *)(*v3 + 8 + 8 * v8), FeedbackString);
    if ( v4 < 0 )
    {
      v17 = *(CTrackingTooltip **)(*v3 + 8 * v8 + 16);
      if ( v17 )
      {
        CTrackingTooltip::`scalar deleting destructor'(v17);
      }
      *(_QWORD *)(*v3 + 8 * v8 + 16) = 0LL;
    }
  }
  else
  {
    if ( v9 )
    {
      CTrackingTooltip::`scalar deleting destructor'((CTrackingTooltip *)v9);
    }
    *(_QWORD *)(*v3 + 24 * i + 16) = 0LL;
    DynArray<CFlickTextFeedback,0>::RemoveAt(v3, i);
  }
LABEL_24:
  DefaultHeap::Free(FeedbackString);
  return (unsigned int)v4;
}
