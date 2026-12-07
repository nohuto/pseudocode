/*
 * XREFs of ?InitializeViewInfosIfNeeded@TextUIController@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ?InitializeViewInfosIfNeeded@TouchKeyboardExperienceManager2@@UEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@V?$shared_ptr@UGameMruItem@@@std@@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@2@@std@@AEAAXXZ
 *     ?InitializeViewInfosIfNeeded@TextUIViewRegistry@KeyboardHosting@@QEAAJXZ
 *     ?OnUWPViewCreated@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SnapshotViewInfos@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@XZ
 */

__int64 __fastcall KeyboardHosting::TextUIController::InitializeViewInfosIfNeeded(
        KeyboardHosting::TextUIController *this)
{
  RTL_SRWLOCK *v2; // rcx
  __int64 result; // rax
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  struct KeyboardHosting::TextUIViewInfo **Ptr; // rbx
  struct KeyboardHosting::TextUIViewInfo **v8; // rsi
  int v9; // eax
  RTL_SRWLOCK v10[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    try
    {
      v4 = KeyboardHosting::TextUIViewRegistry::InitializeViewInfosIfNeeded(v2);
      v5 = v4;
      if ( v4 >= 0 )
      {
        KeyboardHosting::TextUIViewRegistry::SnapshotViewInfos(*((_QWORD *)this + 12), v10);
        Ptr = (struct KeyboardHosting::TextUIViewInfo **)v10[0].Ptr;
        v8 = (struct KeyboardHosting::TextUIViewInfo **)v10[1].Ptr;
        while ( Ptr != v8 )
        {
          v9 = KeyboardHosting::TextUIController::OnUWPViewCreated(this, *Ptr);
          if ( v9 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              483LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
              (const char *)(unsigned int)v9);
          }
          Ptr += 2;
        }
        std::vector<std::shared_ptr<GameMruItem>>::_Tidy((__int64)v10);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          478LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)(unsigned int)v4);
        result = v5;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x1E7,
                             (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                             v6);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      476LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  return result;
}
