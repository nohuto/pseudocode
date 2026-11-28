/*
 * XREFs of ?_CreateFrames@CAllUpViewHost@@AEAAJXZ @ 0x180386E08
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180385C90 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180386918 (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CAllUpViewHost::_CreateFrames(CAllUpViewHost *this)
{
  __int64 v1; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // esi
  CEnumerableObjectCollection *v7; // rdi
  int FrameForMonitor; // eax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  unsigned int v12; // [rsp+50h] [rbp+30h] BYREF
  int v13; // [rsp+58h] [rbp+38h] BYREF
  struct IImmersiveMonitor *v14; // [rsp+60h] [rbp+40h] BYREF
  CEnumerableObjectCollection *v15; // [rsp+68h] [rbp+48h] BYREF

  v1 = *((_QWORD *)this + 23);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
  v3 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v1 + 112LL))(v1, &v15);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 878LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_13;
  }
  v3 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 881LL;
    goto LABEL_5;
  }
  v6 = 0;
  if ( v12 )
  {
    while ( 1 )
    {
      v14 = 0LL;
      v7 = v15;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      FrameForMonitor = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v7 + 32LL))(
                          v7,
                          v6,
                          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                          &v14);
      v4 = FrameForMonitor;
      if ( FrameForMonitor < 0 )
        break;
      if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v14 + 48LL))(v14, &v13) >= 0 )
      {
        if ( v13 )
        {
          FrameForMonitor = CAllUpViewHost::_CreateFrameForMonitor(this, v14);
          v4 = FrameForMonitor;
          if ( FrameForMonitor < 0 )
          {
            v10 = 889LL;
            goto LABEL_16;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      if ( ++v6 >= v12 )
        goto LABEL_12;
    }
    v10 = 885LL;
LABEL_16:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)FrameForMonitor);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  else
  {
LABEL_12:
    v4 = 0;
  }
LABEL_13:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
  return v4;
}
