/*
 * XREFs of ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x18001E8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x18001DFE8 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 *     ?_PreAppClosing@CAppCrusher@@AEAA?AW4AppCrusherCloseResult@@PEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x18001E30C (-_PreAppClosing@CAppCrusher@@AEAA-AW4AppCrusherCloseResult@@PEAUIImmersiveApplication@@W4APPCRUS.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x18001E62C (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1AC_CLOSE_INFO@@QEAA@XZ @ 0x1800628AC (--1AC_CLOSE_INFO@@QEAA@XZ.c)
 *     ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x1800628D4 (-Clear@AC_CLOSE_INFO@@QEAAXXZ.c)
 *     ??0AC_CLOSE_INFO@@QEAA@XZ @ 0x180062910 (--0AC_CLOSE_INFO@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UITemporaryAppVisualArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUITemporaryAppVisualArray@@@Z @ 0x1800A8470 (--4-$ComPtr@UITemporaryAppVisualArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUITemporaryAppVisualArray@.c)
 *     ??4?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIXamlLauncherState@@@Z @ 0x1800BA3FC (--4-$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIXamlLauncherState@@@Z.c)
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z @ 0x1801CB5EC (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z.c)
 */

__int64 __fastcall CAppCrusher::CloseApp(
        __int64 a1,
        struct IImmersiveApplication *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8)
{
  IUnknown *v8; // r15
  __int64 v13; // rcx
  int v14; // ebx
  int v15; // eax
  int v16; // esi
  __int64 v18; // [rsp+20h] [rbp-30h] BYREF
  int v19; // [rsp+28h] [rbp-28h]
  struct IImmersiveApplication *v20; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v21[8]; // [rsp+38h] [rbp-18h] BYREF
  int v22; // [rsp+40h] [rbp-10h]
  int v23; // [rsp+44h] [rbp-Ch]
  int v24; // [rsp+48h] [rbp-8h]
  int v25; // [rsp+4Ch] [rbp-4h]
  void *ppvOut; // [rsp+80h] [rbp+30h] BYREF

  v8 = (IUnknown *)(a1 - 72);
  if ( a1 == 72 )
    v13 = 0LL;
  else
    v13 = a1 + 24;
  v18 = v13;
  v19 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v13);
  v14 = CAppCrusher::_PreAppClosing((__int64)v8, a2);
  AC_CLOSE_INFO::AC_CLOSE_INFO((AC_CLOSE_INFO *)&v20);
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=(&v20, a2);
  Microsoft::WRL::ComPtr<ITemporaryAppVisualArray>::operator=(v21, a3);
  v22 = a6;
  v23 = a7;
  v24 = a8;
  v25 = v14;
  v15 = CAppCrusher::_HandleConfirmAppClose(v8, a2, a8);
  v16 = v15;
  if ( v15 == -2147483638 )
  {
    v16 = 0;
  }
  else if ( v15 >= 0 )
  {
    if ( (unsigned int)(v14 - 1) <= 1 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 - 64),
             &guidService,
             &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8,
             &ppvOut) >= 0
        && (*(unsigned int (__fastcall **)(void *, struct IImmersiveApplication *, __int64, int *))(*(_QWORD *)ppvOut
                                                                                                  + 24LL))(
             ppvOut,
             a2,
             3LL,
             &a6) == -2147483638 )
      {
        if ( (a6 & 0x20F4E) != 0 )
        {
          v16 = CAppCrusher::_ShowPopup(v8, (unsigned int)a6, &v20);
          if ( v16 < 0 )
          {
            AC_CLOSE_INFO::Clear((AC_CLOSE_INFO *)&v20);
          }
          else
          {
            Microsoft::WRL::ComPtr<IXamlLauncherState>::operator=(a1 + 176, a4);
            v16 = -2147483638;
          }
        }
        else
        {
          (*(void (__fastcall **)(void *, struct IImmersiveApplication *, __int64))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            a2,
            2LL);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
    }
    if ( v16 >= 0 )
      v16 = CAppCrusher::_ProcessAppClosing((IUnknown **)v8, &v20);
  }
  AC_CLOSE_INFO::~AC_CLOSE_INFO((AC_CLOSE_INFO *)&v20);
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v18);
  return (unsigned int)v16;
}
