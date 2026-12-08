/*
 * XREFs of ?QueryRemoteSessionInitialApplication@@YA?AW4_INITIAL_APP_QUERY_RESULT@@XZ
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AEPEAX@Z$1?WinStationFreeMemory@@YAE0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AEPEAX@Z$1?WinStationFreeMemory@@YAE0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     IsWinStationGetInitialApplicationPresent
 *     WPP_SF_
 */

__int64 QueryRemoteSessionInitialApplication()
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rcx
  unsigned __int16 v1; // dx
  unsigned int v2; // ebx
  __int64 *v3; // rbx
  __int64 *v4; // rax
  char v6; // [rsp+50h] [rbp+18h] BYREF
  char v7; // [rsp+58h] [rbp+20h] BYREF
  _WORD *v8; // [rsp+60h] [rbp+28h] BYREF
  __int64 v9; // [rsp+68h] [rbp+30h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  v6 = 0;
  v7 = 0;
  if ( !IsWinStationGetInitialApplicationPresent() )
  {
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      goto LABEL_7;
    }
    v1 = 11;
LABEL_6:
    WPP_SF_(v0->Logger, v1, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
LABEL_7:
    v2 = 0;
    goto LABEL_17;
  }
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v9);
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((__int64 *)&v8);
  if ( !(unsigned __int8)WinStationGetInitialApplication(
                           0xFFFFFFFFLL,
                           (__int64)v4,
                           (__int64)v3,
                           (__int64)&v6,
                           (__int64)&v7) )
  {
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      goto LABEL_7;
    }
    v1 = 12;
    goto LABEL_6;
  }
  if ( !v8 || !*v8 || (v2 = 2, !v6) )
  {
    v2 = 1;
  }
LABEL_17:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v9);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((__int64 *)&v8);
  return v2;
}
