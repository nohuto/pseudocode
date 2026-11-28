/*
 * XREFs of ?ExecuteTag@CAppTransitionTargetManager@@UEAAJXZ @ 0x1801DC880
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppTransitionTargetManager::ExecuteTag(CAppTransitionTargetManager *this)
{
  unsigned __int64 v1; // rsi
  unsigned __int64 v4; // r14
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = 0LL;
  if ( *((_BYTE *)this + 96) )
  {
    v4 = *((_QWORD *)this + 5);
    if ( v4 )
    {
      do
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 4) + 8 * v1) + 48LL))(*(_QWORD *)(*((_QWORD *)this + 4) + 8 * v1));
        ++v1;
      }
      while ( v1 < v4 );
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x5F,
      (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
