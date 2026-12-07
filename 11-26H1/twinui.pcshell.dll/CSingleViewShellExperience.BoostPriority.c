/*
 * XREFs of ?BoostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ
 *     ?Show@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@EEEE_K11@Z
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z
 * Callees:
 *     ??$OnPriorityBoostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NHAEA_N@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0AEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_N$$QEAH2@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_f62b3a71585d8e99528b898d8f489509_::operator_void_(__cdecl_)(_TP_CALLBACK_INSTANCE___void____TP_TIMER__)
 */

int __fastcall CSingleViewShellExperience::BoostPriority(__int64 a1, int a2)
{
  int v3; // eax
  _TP_TIMER *v4; // rsi
  __int64 (__fastcall *v5)(); // rax
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v7; // rbp
  DWORD LastError; // ebx
  HSTRING v9; // rcx
  const WCHAR *StringRawBuffer; // rax
  HSTRING v11; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+60h] [rbp+8h] BYREF
  int v18; // [rsp+68h] [rbp+10h] BYREF
  const WCHAR *v19; // [rsp+70h] [rbp+18h] BYREF
  PCWSTR v20; // [rsp+78h] [rbp+20h] BYREF

  v18 = a2;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      goto LABEL_9;
    }
    if ( (*(_BYTE *)(a1 + 140) & 0x20) != 0 )
    {
      goto LABEL_9;
    }
    if ( *(_BYTE *)(a1 + 148) )
    {
      goto LABEL_9;
    }
    *(_BYTE *)(a1 + 148) = 1;
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 120LL))(*(_QWORD *)(a1 + 88), a1);
    if ( v3 >= 0 )
    {
      goto LABEL_9;
    }
    v13 = 1275LL;
LABEL_16:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_9;
  }
  CSingleViewShellExperience::BoostDiskIo((CSingleViewShellExperience *)a1);
  if ( !*(_BYTE *)(a1 + 149) )
  {
    v14 = *(_QWORD *)(a1 + 88);
    *(_BYTE *)(a1 + 149) = 1;
    v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 120LL))(v14, a1);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1219LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v15);
    }
  }
  v3 = CSingleViewShellExperience::EnsureUnboostCallback((CSingleViewShellExperience *)a1);
  if ( v3 < 0 )
  {
    v13 = 1222LL;
    goto LABEL_16;
  }
  v4 = *(_TP_TIMER **)(a1 + 152);
  pftDueTime = (_FILETIME)-300000000LL;
  if ( v4 )
  {
    goto LABEL_8;
  }
  v5 = lambda_f62b3a71585d8e99528b898d8f489509_::operator_void____cdecl____TP_CALLBACK_INSTANCE___void____TP_TIMER___();
  ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)v5, (PVOID)a1, 0LL);
  v7 = *(_TP_TIMER **)(a1 + 152);
  v4 = ThreadpoolTimer;
  if ( v7 )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v7);
    SetLastError(LastError);
  }
  *(_QWORD *)(a1 + 152) = v4;
  if ( v4 )
  {
LABEL_8:
    SetThreadpoolTimer(v4, &pftDueTime, 0, 0);
  }
LABEL_9:
  v9 = *(HSTRING *)(a1 + 16);
  pftDueTime.dwLowDateTime = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v9, 0LL);
  v11 = *(HSTRING *)(a1 + 8);
  v19 = StringRawBuffer;
  v20 = WindowsGetStringRawBuffer(v11, 0LL);
  return SingleViewExperienceTelemetry::OnPriorityBoostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,int,bool &>(
           &v20,
           &v19,
           &v18,
           (char *)(a1 + 149),
           (int *)&pftDueTime,
           (char *)(a1 + 148));
}
