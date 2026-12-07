/*
 * XREFs of ?WorkAreaChanged@TextUIController@KeyboardHosting@@UEAAJKPEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WorkAreaChanged_ForceToFitRectInMonitor@PEBGAEAUtagRECT@@AEBU1@@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBGAEAUtagRECT@@AEBU1@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@V?$shared_ptr@UGameMruItem@@@std@@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@2@@std@@AEAAXXZ
 *     ?ContainsRECT@KeyboardHosting@@YA_NAEBUtagRECT@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetHostedPos@TextUIController@KeyboardHosting@@QEAAJPEAUIApplicationFrameWrapper@@PEAUIApplicationFrame@@PEBUtagRECT@@@Z
 *     ?SnapshotViewInfos@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     KeyboardHosting::ForceToFitRectWithinMonitorRect
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TextUIController::WorkAreaChanged(
        KeyboardHosting::TextUIController *this,
        __int64 a2,
        const struct tagRECT *a3)
{
  char *Ptr; // rbx
  char *v6; // rsi
  __int64 *v7; // rcx
  __int64 v8; // rax
  const struct tagRECT *v9; // r8
  KeyboardHosting::TextUIController *v10; // rcx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  struct IApplicationFrame *v15; // [rsp+20h] [rbp-39h] BYREF
  __int128 v16; // [rsp+28h] [rbp-31h] BYREF
  HWND hWnd; // [rsp+38h] [rbp-21h] BYREF
  __int128 v18; // [rsp+40h] [rbp-19h]
  RTL_SRWLOCK v19[3]; // [rsp+50h] [rbp-9h] BYREF
  __int128 v20; // [rsp+68h] [rbp+Fh] BYREF
  tagRECT Rect; // [rsp+78h] [rbp+1Fh] BYREF
  struct tagRECT v22; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  KeyboardHosting::TextUIViewRegistry::SnapshotViewInfos(*((_QWORD *)this + 5), v19);
  Ptr = (char *)v19[0].Ptr;
  v6 = (char *)v19[1].Ptr;
  while ( Ptr != v6 )
  {
    if ( !*(_BYTE *)(*(_QWORD *)Ptr + 92LL) )
    {
      v7 = *(__int64 **)(*(_QWORD *)Ptr + 64LL);
      if ( v7 )
      {
        v15 = 0LL;
        v8 = *v7;
        v15 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, struct IApplicationFrame **))(v8 + 32))(v7, &v15) >= 0 )
        {
          hWnd = 0LL;
          if ( (*(int (__fastcall **)(struct IApplicationFrame *, HWND *))(*(_QWORD *)v15 + 24LL))(v15, &hWnd) >= 0 )
          {
            Rect = 0LL;
            if ( GetWindowRect(hWnd, &Rect) )
            {
              if ( KeyboardHosting::ContainsRECT((KeyboardHosting::TextUIController *)((char *)this + 164), &Rect, v9) )
              {
                v16 = 0LL;
                *(float *)&v18 = (float)Rect.left;
                *((float *)&v18 + 1) = (float)Rect.top;
                *((float *)&v18 + 2) = (float)(Rect.right - Rect.left);
                *((float *)&v18 + 3) = (float)(Rect.bottom - Rect.top);
                v20 = v18;
                if ( KeyboardHosting::ForceToFitRectWithinMonitorRect((__int64)&v20, &a3->left, &v16) )
                {
                  v22.left = (int)*(float *)&v16;
                  v22.top = (int)*((float *)&v16 + 1);
                  v22.right = (int)(float)(*((float *)&v16 + 2) + *(float *)&v16);
                  v22.bottom = (int)(float)(*((float *)&v16 + 3) + *((float *)&v16 + 1));
                  v11 = KeyboardHosting::TextUIController::SetHostedPos(
                          v10,
                          *(struct IApplicationFrameWrapper **)(*(_QWORD *)Ptr + 64LL),
                          v15,
                          &v22);
                  if ( v11 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      971LL,
                      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                      (const char *)(unsigned int)v11);
                  }
                  *(_QWORD *)&v16 = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)Ptr + 16LL), 0LL);
                  TouchKeyboardExperienceTelemetryLogger::WorkAreaChanged_ForceToFitRectInMonitor<unsigned short const *,tagRECT &,tagRECT const &>(
                    (const unsigned __int16 **)&v16,
                    &Rect,
                    &v22);
                }
              }
            }
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
      }
    }
    Ptr += 16;
  }
  *(struct tagRECT *)((char *)this + 164) = *a3;
  v12 = (*(__int64 (__fastcall **)(_QWORD, const struct tagRECT *))(**((_QWORD **)this + 7) + 56LL))(
          *((_QWORD *)this + 7),
          a3);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v13 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      981LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v12);
  }
  std::vector<std::shared_ptr<GameMruItem>>::_Tidy((__int64)v19);
  return v13;
}
