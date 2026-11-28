/*
 * XREFs of ?InstallComplete@CLPInstallProgressHandler@@UEAAJPEBGJ@Z @ 0x180112DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z @ 0x180113400 (-LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLPInstallProgressHandler::InstallComplete(
        CLPInstallProgressHandler *this,
        const unsigned __int16 *a2,
        int a3)
{
  CLanguageLogicSingleton *v6; // rcx
  int *Value; // rbx
  unsigned int v8; // ecx
  __int64 v9; // rcx
  unsigned int v10; // ecx
  __int64 v11; // rdi
  __int64 v13; // [rsp+28h] [rbp-40h]
  int v14; // [rsp+28h] [rbp-40h]
  int TlsValue; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h]
  int *v17; // [rsp+40h] [rbp-28h]
  DWORD v18; // [rsp+88h] [rbp+20h] BYREF

  v16 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v14 = a3;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v9],
      this,
      v14);
  }
  CLanguageLogicSingleton::LanguagePackInstallComplete(v6, a2, a3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v13) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x20u,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v11],
      this,
      v13);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return 0LL;
}
