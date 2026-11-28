/*
 * XREFs of ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1800A5728
 * Callers:
 *     ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A5200 (-InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x180278A50 (-InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000A3C8 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A6FC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@@Z @ 0x1800A5030 (-CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@.c)
 *     ?QueueNotification@CPerWindowNotificationQueue@@UEAAJPEBUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x1800A5CE0 (-QueueNotification@CPerWindowNotificationQueue@@UEAAJPEBUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z @ 0x1800A6048 (-_EnsureCapacity@-$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UIHM_NO.c)
 *     ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEBAJAEBVCPerWindowNotificationQueueFinder@@AEBV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800A610C (--$FindEx@VCPerWindowNotificationQueueFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIPerWindowNotific.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIApplicationViewCompatiblityNotification@@U?$InterfaceList@UIOverrideScaling@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180278A30 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$In_ea_180278A30.c)
 */

__int64 __fastcall CInputHostLayout::_QueueNotification(CInputHostLayout *this, const struct IHM_NOTIFICATION_DATA *a2)
{
  const struct IHM_NOTIFICATION_DATA *v3; // r15
  HWND v4; // rax
  _QWORD *v5; // r14
  __int64 v6; // r8
  int v7; // esi
  void *v8; // r8
  __int64 v9; // rdx
  struct IPerWindowNotificationQueue **v10; // rdx
  struct IPerWindowNotificationQueue *v11; // rbx
  __int64 (__fastcall *v12)(CPerWindowNotificationQueue *__hidden, const struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *); // rdi
  int v13; // eax
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // r15
  __int64 v16; // rdx
  _OWORD *v17; // rdx
  struct IPerWindowNotificationQueue *v19; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  const struct IHM_NOTIFICATION_DATA *v22; // [rsp+48h] [rbp-38h]
  HWND v23; // [rsp+50h] [rbp-30h] BYREF
  int v24; // [rsp+58h] [rbp-28h] BYREF
  tagRECT rcDst; // [rsp+5Ch] [rbp-24h] BYREF
  int v26; // [rsp+6Ch] [rbp-14h]

  v22 = a2;
  v3 = a2;
  AcquireSRWLockExclusive((PSRWLOCK)this + 28);
  v4 = *(HWND *)v3;
  v5 = (_QWORD *)((char *)this + 232);
  v19 = 0LL;
  v21 = 0LL;
  v23 = v4;
  v7 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
         (char *)this + 232,
         &v23,
         v6,
         &v20);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
    v7 = CPerWindowNotificationQueue_CreateInstance(*(HWND *)v3, &v19);
    if ( v7 < 0 )
      goto LABEL_19;
    v9 = *((_QWORD *)this + 30);
    v7 = 0;
    if ( v9 != *((_QWORD *)this + 32)
      || (v7 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 (__int64)this + 232,
                 v9 + 1,
                 v8),
          v7 >= 0) )
    {
      v10 = (struct IPerWindowNotificationQueue **)(*((_QWORD *)this + 29) + 8 * (*((_QWORD *)this + 30))++);
      if ( v10 )
      {
        v11 = v19;
        *v10 = v19;
        if ( v11 )
          (*(void (__fastcall **)(struct IPerWindowNotificationQueue *))(*(_QWORD *)v11 + 8LL))(v11);
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::operator=(
      (__int64 *)&v19,
      (__int64 *)(*v5 + 8 * v20));
  }
  if ( v7 >= 0 )
  {
    v24 = *((_DWORD *)v3 + 3);
    v26 = *((_DWORD *)v3 + 2);
    CopyRect(&rcDst, (const RECT *)v3 + 1);
    if ( *((_DWORD *)v3 + 3) == 1 )
    {
      v12 = *(__int64 (__fastcall **)(CPerWindowNotificationQueue *__hidden, const struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *))(*(_QWORD *)v19 + 40LL);
      if ( v12 == CPerWindowNotificationQueue::QueueNotification )
        v13 = CPerWindowNotificationQueue::QueueNotification(
                v19,
                (const struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *)&v24);
      else
        v13 = v12(v19, (const struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *)&v24);
      v7 = v13;
    }
    else
    {
      v14 = 0LL;
      if ( *((_QWORD *)this + 30) )
      {
        v15 = *((_QWORD *)this + 30);
        do
        {
          (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(*v5 + 8 * v14) + 40LL))(
            *(_QWORD *)(*v5 + 8 * v14),
            &v24);
          ++v14;
        }
        while ( v14 < v15 );
        v3 = v22;
      }
    }
  }
LABEL_19:
  ReleaseSRWLockExclusive((PSRWLOCK)this + 28);
  if ( v7 >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 33);
    v7 = 0;
    v16 = *((_QWORD *)this + 35);
    if ( v16 != *((_QWORD *)this + 37)
      || (v7 = CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
                 (char *)this + 272,
                 v16 + 1),
          v7 >= 0) )
    {
      ++*((_QWORD *)this + 35);
      v17 = (_OWORD *)(32LL * *((_QWORD *)this + 35) + *((_QWORD *)this + 34) - 32LL);
      if ( v17 )
      {
        *v17 = *(_OWORD *)v3;
        v17[1] = *((_OWORD *)v3 + 1);
      }
    }
    ReleaseSRWLockExclusive((PSRWLOCK)this + 33);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IApplicationViewCompatiblityNotification,Microsoft::WRL::Details::InterfaceList<IOverrideScaling,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(this);
      SubmitThreadpoolWork(*((PTP_WORK *)this + 38));
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
  return (unsigned int)v7;
}
