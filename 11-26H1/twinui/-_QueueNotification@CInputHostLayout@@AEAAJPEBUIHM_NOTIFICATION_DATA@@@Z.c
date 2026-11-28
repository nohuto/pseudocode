/*
 * XREFs of ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1800402B4
 * Callers:
 *     ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x180040090 (-InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x180248890 (-InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z @ 0x1800405AC (-_EnsureCapacity@-$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UIHM_NO.c)
 *     ?CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@@Z @ 0x180040BF0 (-CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInputHostLayout::_QueueNotification(CInputHostLayout *this, const struct IHM_NOTIFICATION_DATA *a2)
{
  RTL_SRWLOCK *v2; // r12
  HWND v5; // rbx
  _QWORD *v6; // rsi
  unsigned __int64 v7; // r15
  int v8; // ebx
  void *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  struct IPerWindowNotificationQueue **v13; // rdx
  struct IPerWindowNotificationQueue *v14; // rcx
  struct IPerWindowNotificationQueue *v15; // rsi
  struct IPerWindowNotificationQueue *v16; // rcx
  unsigned __int64 v18; // r15
  unsigned __int64 i; // rsi
  __int64 v20; // rcx
  __int64 v21; // rdx
  volatile int *v22; // rdx
  _OWORD *v23; // rdx
  struct IPerWindowNotificationQueue *v24; // [rsp+20h] [rbp-50h] BYREF
  int v25; // [rsp+28h] [rbp-48h] BYREF
  tagRECT rcDst; // [rsp+2Ch] [rbp-44h] BYREF
  tagRECT v27; // [rsp+3Ch] [rbp-34h] BYREF
  tagRECT v28; // [rsp+4Ch] [rbp-24h] BYREF
  int v29; // [rsp+5Ch] [rbp-14h]

  v2 = (RTL_SRWLOCK *)((char *)this + 256);
  AcquireSRWLockExclusive((PSRWLOCK)this + 32);
  v5 = *(HWND *)a2;
  v6 = (_QWORD *)((char *)this + 264);
  v7 = 0LL;
  v24 = 0LL;
  while ( v7 < *((_QWORD *)this + 34) )
  {
    if ( v5 == (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*v6 + 8 * v7) + 24LL))(*(_QWORD *)(*v6 + 8 * v7)) )
    {
      v8 = 0;
      v15 = *(struct IPerWindowNotificationQueue **)(*v6 + 8 * v7);
      if ( v24 != v15 )
      {
        if ( v15 )
          (*(void (__fastcall **)(struct IPerWindowNotificationQueue *))(*(_QWORD *)v15 + 8LL))(v15);
        v24 = v15;
      }
      goto LABEL_14;
    }
    ++v7;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  v8 = CPerWindowNotificationQueue_CreateInstance(*(HWND *)a2, &v24);
  if ( v8 < 0 )
    goto LABEL_15;
  v10 = *((_QWORD *)this + 34);
  v8 = 0;
  if ( v10 != *((_QWORD *)this + 36)
    || (v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (__int64)this + 264,
               v10 + 1,
               v9),
        v8 >= 0) )
  {
    v11 = *((_QWORD *)this + 34) + 1LL;
    v12 = *v6 - 8LL;
    *((_QWORD *)this + 34) = v11;
    v13 = (struct IPerWindowNotificationQueue **)(v12 + 8 * v11);
    if ( v13 )
    {
      v14 = v24;
      *v13 = v24;
      if ( v14 )
        (*(void (**)(void))(*(_QWORD *)v14 + 8LL))();
    }
  }
LABEL_14:
  if ( v8 >= 0 )
  {
    v25 = *((_DWORD *)a2 + 3);
    v29 = *((_DWORD *)a2 + 2);
    CopyRect(&rcDst, (const RECT *)a2 + 1);
    CopyRect(&v27, (const RECT *)a2 + 2);
    CopyRect(&v28, (const RECT *)a2 + 3);
    if ( *((_DWORD *)a2 + 3) == 1 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IPerWindowNotificationQueue *, int *))(*(_QWORD *)v24 + 40LL))(v24, &v25);
    }
    else
    {
      v18 = *((_QWORD *)this + 34);
      for ( i = 0LL; i < v18; ++i )
      {
        v20 = *(_QWORD *)(*((_QWORD *)this + 33) + 8 * i);
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 40LL))(v20, &v25);
      }
    }
  }
LABEL_15:
  ReleaseSRWLockExclusive(v2);
  if ( v8 >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 37);
    v8 = 0;
    v21 = *((_QWORD *)this + 39);
    if ( v21 != *((_QWORD *)this + 41)
      || (v8 = CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
                 (char *)this + 304,
                 v21 + 1),
          v8 >= 0) )
    {
      v23 = (_OWORD *)((++*((_QWORD *)this + 39) << 6) + *((_QWORD *)this + 38) - 64LL);
      if ( v23 )
      {
        *v23 = *(_OWORD *)a2;
        v23[1] = *((_OWORD *)a2 + 1);
        v23[2] = *((_OWORD *)a2 + 2);
        v23[3] = *((_OWORD *)a2 + 3);
      }
    }
    ReleaseSRWLockExclusive((PSRWLOCK)this + 37);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((CInputHostLayout *)((char *)this + 156), v22);
      SubmitThreadpoolWork(*((PTP_WORK *)this + 42));
    }
  }
  v16 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(struct IPerWindowNotificationQueue *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v8;
}
