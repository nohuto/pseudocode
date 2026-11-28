/*
 * XREFs of ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x18049EC70
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18049F118 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A34CC (-CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PE.c)
 */

__int64 __fastcall CSnapAssistControllerBase::_RetrieveSnappedWindowsForMonitor(__int64 a1, __int64 a2, LPVOID *a3)
{
  const struct _GUID *v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  void *v10; // rax
  __int64 *v11; // rcx
  void *v12; // rax
  unsigned __int64 v13; // rdi
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  void *v16; // [rsp+38h] [rbp-18h]
  void *v17; // [rsp+40h] [rbp-10h]
  void *v18; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  void *v20; // [rsp+70h] [rbp+20h] BYREF

  v20 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v20);
  v7 = CSnappedWindowModel_CreateInstance(
         0LL,
         *(struct IApplicationViewCollection **)(a1 + 48),
         *(struct IImmersiveMonitorManager **)(a1 + 40),
         v6,
         &v20);
  v8 = v7;
  if ( v7 >= 0 )
  {
    pv = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v9 = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v20 + 24LL))(v20, a2, &pv);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v11 = 0LL;
      *a3 = pv;
      v12 = v17;
      v17 = 0LL;
      a3[2] = v12;
      a3[1] = v16;
      a3[3] = v18;
      v10 = 0LL;
      v18 = 0LL;
      v8 = 0;
      pv = 0LL;
      v16 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xC9,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)v9);
      v10 = v16;
      v11 = (__int64 *)pv;
    }
    if ( v11 )
    {
      v13 = 0LL;
      if ( v10 )
      {
        do
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11[v13]);
          v11 = (__int64 *)pv;
          ++v13;
        }
        while ( v13 < (unsigned __int64)v16 );
      }
      CoTaskMemFree(v11);
      pv = 0LL;
    }
    v16 = 0LL;
    v18 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xC6,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v20);
  return v8;
}
