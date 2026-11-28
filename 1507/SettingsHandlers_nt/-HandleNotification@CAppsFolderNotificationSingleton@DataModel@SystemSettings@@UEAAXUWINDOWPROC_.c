/*
 * XREFs of ?HandleNotification@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1801998F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     ??$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_8c25cdabcb585520728ad38435a3ad89_@@@Z @ 0x18002E9D4 (--$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

void __fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::HandleNotification(__int64 a1, __int64 a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  HANDLE v8; // rsi
  unsigned int v9; // edx
  __int64 v10; // rdi
  LPITEMIDLIST *pppidl; // [rsp+20h] [rbp-38h] BYREF
  DWORD v12; // [rsp+68h] [rbp+10h] BYREF
  LONG plEvent; // [rsp+70h] [rbp+18h] BYREF
  int TlsValue; // [rsp+78h] [rbp+20h] BYREF

  if ( *(_DWORD *)(a2 + 8) == 1028 )
  {
    Value = (int *)TlsGetValue(__g_tracingTlsSlot);
    v12 = -1;
    p_TlsValue = Value;
    if ( !Value )
    {
      TlsValue = 0;
      p_TlsValue = &TlsValue;
      v12 = __g_tracingTlsSlot;
      TlsSetValue(__g_tracingTlsSlot, &TlsValue);
    }
    ++*p_TlsValue;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v6 = 5 * (*p_TlsValue + 1);
      if ( v6 > 0x1E1 )
        v7 = 0LL;
      else
        v7 = 479LL - v6;
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_9040059a3b15838806c919a90757274d_Traceguids,
        &asc_1802FB360[v7]);
    }
    v8 = SHChangeNotification_Lock(*(HANDLE *)(a2 + 16), *(_DWORD *)(a2 + 24), &pppidl, &plEvent);
    if ( v8 )
    {
      if ( (plEvent & 0x2381F) != 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v9 = 5 * (*p_TlsValue + 1);
          if ( v9 > 0x1E1 )
            v10 = 0LL;
          else
            v10 = 479LL - v9;
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xFu,
            &WPP_9040059a3b15838806c919a90757274d_Traceguids,
            &asc_1802FB360[v10]);
        }
        SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_8c25cdabcb585520728ad38435a3ad89_>(a1 - 168);
      }
      SHChangeNotification_Unlock(v8);
    }
    --*p_TlsValue;
    TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  }
}
