/*
 * XREFs of ?QueryRemoteSessionInitialApplication@@YA?AW4_INITIAL_APP_QUERY_RESULT@@XZ @ 0x14007286C
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007C760 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     IsWinStationGetInitialApplicationPresent @ 0x14005899C (IsWinStationGetInitialApplicationPresent.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AEPEAX@Z$1?WinStationFreeMemory@@YAE0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14006FDC0 (--1-$unique_storage@U-$resource_policy@PEAGP6AEPEAX@Z$1-WinStationFreeMemory@@YAE0@ZU-$integral_.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AEPEAX@Z$1?WinStationFreeMemory@@YAE0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x14007F488 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AEPEAX@Z$1-WinStationFreeMemory@@.c)
 */

__int64 QueryRemoteSessionInitialApplication()
{
  CMachine *v0; // rcx
  unsigned __int16 v1; // dx
  unsigned int v2; // ebx
  __int64 v3; // rbx
  __int64 v4; // rax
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
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_7;
    }
    v1 = 11;
LABEL_6:
    WPP_SF_(*((_QWORD *)v0 + 2), v1, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
LABEL_7:
    v2 = 0;
    goto LABEL_17;
  }
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v9);
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v8);
  if ( !(unsigned __int8)WinStationGetInitialApplication(0xFFFFFFFFLL, v4, v3, &v6, &v7) )
  {
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_7;
    }
    v1 = 12;
    goto LABEL_6;
  }
  if ( !v8 || !*v8 || (v2 = 2, !v6) )
    v2 = 1;
LABEL_17:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v9);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,unsigned char (*)(void *),&unsigned char WinStationFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v8);
  return v2;
}
