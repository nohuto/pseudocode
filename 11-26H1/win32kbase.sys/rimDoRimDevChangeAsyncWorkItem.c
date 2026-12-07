/*
 * XREFs of rimDoRimDevChangeAsyncWorkItem
 * Callers:
 *     RIMOnAsyncWorkItemNotification
 * Callees:
 *     rimDoRimDevChange
 *     RIMFreeDev
 *     rimFreeSpecificDevFinal
 *     RIMFreeSpecificDevOnCreateFailure
 *     rimInUserCritCreatePointerDeviceInfo
 *     RIMLockExclusive
 *     rimOnPnpRemoveCompleteInUserCrit
 *     RIMStartDeviceSpecificRead
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall rimDoRimDevChangeAsyncWorkItem(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v4; // ebx
  __int64 v5; // rsi
  __int64 v7; // rdx
  bool v8; // cf
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // r8
  int v14; // eax
  int PointerDeviceInfo; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  char v18; // bp
  char v19; // r14
  __int64 UserSessionState; // rax

  v3 = *(_QWORD *)(a1 + 56);
  v4 = 1;
  v5 = *(_QWORD *)(a1 + 24);
  v7 = v3 + 72;
  v8 = v3 != 0;
  v9 = *(_DWORD *)(a1 + 96);
  v10 = v7 & -(__int64)v8;
  if ( v9 == 1 )
  {
    if ( (*(_DWORD *)((v7 & -(__int64)v8) + 0x50) & 1) != 0 )
    {
      PointerDeviceInfo = rimInUserCritCreatePointerDeviceInfo(a1, v10, a3);
      *(_DWORD *)(v10 + 80) &= ~1u;
      if ( PointerDeviceInfo < 0 )
      {
        v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v18,
            v19,
            *(void **)(UserSessionState + 20504),
            2u,
            1u,
            0x10u,
            (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
        }
        RIMFreeSpecificDevOnCreateFailure(v5, (_QWORD *)v10);
        return;
      }
    }
    goto LABEL_3;
  }
  if ( v9 != 3 || (v4 = rimOnPnpRemoveCompleteInUserCrit(*(struct RawInputManagerObject **)(a1 + 24), v10)) != 0 )
  {
LABEL_3:
    rimDoRimDevChange(v5, v10, *(unsigned int *)(a1 + 96));
  }
  v12 = *(_DWORD *)(a1 + 96);
  switch ( v12 )
  {
    case 3:
      if ( v4 )
      {
        RIMFreeDev((struct RawInputManagerObject *)v5, (struct RIMDEV *)v10);
      }
      break;
    case 2:
      RIMLockExclusive((PULONG_PTR)(v5 + 760));
      v14 = *(_DWORD *)(v10 + 80);
      if ( (v14 & 2) != 0 )
      {
        *(_DWORD *)(v10 + 80) = v14 & 0xFFFFFFFD;
        RIMStartDeviceSpecificRead(v5, v10, v13);
      }
      RIMUnlockExclusive((unsigned __int64 *)(v5 + 760));
      break;
    case 4:
      rimFreeSpecificDevFinal(v5, v10, v11);
      break;
  }
}
