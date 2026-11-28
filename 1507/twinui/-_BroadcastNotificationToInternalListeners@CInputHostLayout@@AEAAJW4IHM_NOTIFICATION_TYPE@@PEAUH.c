/*
 * XREFs of ?_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUHWND__@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A529C
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A5410 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180036480 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180036690 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180037274 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CInputHostLayout::_BroadcastNotificationToInternalListeners(
        RTL_SRWLOCK *a1,
        int a2,
        __int64 a3,
        const RECT *a4,
        unsigned int a5)
{
  int CallbackArray; // esi
  CGITCallbackArray *v9; // rbx
  HRESULT (__stdcall *GetCount)(IObjectArray *, UINT *); // rdi
  int Count; // eax
  unsigned int v12; // r14d
  __int64 (__fastcall *v13)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **); // rdi
  int v14; // eax
  int v15; // eax
  void *v16; // rdi
  unsigned int v18; // [rsp+20h] [rbp-30h] BYREF
  void *v19; // [rsp+28h] [rbp-28h] BYREF
  struct IObjectArray *v20; // [rsp+30h] [rbp-20h] BYREF
  tagRECT rcDst; // [rsp+38h] [rbp-18h] BYREF

  *(_QWORD *)&rcDst.left = 0LL;
  *(_QWORD *)&rcDst.right = 0LL;
  if ( a2 == 1 )
    CopyRect(&rcDst, a4);
  v20 = 0LL;
  CallbackArray = CGITRegistrationList::GetCallbackArray(a1 + 22, &v20);
  if ( CallbackArray >= 0 )
  {
    v9 = (CGITCallbackArray *)v20;
    GetCount = v20->lpVtbl->GetCount;
    if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
    {
      Count = CGITCallbackArray::GetCount((CGITCallbackArray *)v20, &v18);
    }
    else
    {
      Count = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))GetCount)(v20, &v18);
      v9 = (CGITCallbackArray *)v20;
    }
    CallbackArray = Count;
    if ( Count >= 0 )
    {
      v12 = 0;
      CallbackArray = -2147023728;
      if ( v18 )
      {
        while ( 1 )
        {
          v19 = 0LL;
          v13 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v9 + 32LL);
          if ( v13 == CGITCallbackArray::GetAt )
            v14 = CGITCallbackArray::GetAt(v9, v12, &GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e, &v19);
          else
            v14 = v13(v9, v12, &GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e, &v19);
          if ( v14 < 0 )
            goto LABEL_15;
          if ( a2 == 1 )
          {
            v15 = (*(__int64 (__fastcall **)(void *, __int64, tagRECT *, _QWORD))(*(_QWORD *)v19 + 24LL))(
                    v19,
                    a3,
                    &rcDst,
                    a5);
          }
          else
          {
            if ( a2 != 2 )
              goto LABEL_15;
            v15 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, a3, a5);
          }
          if ( v15 >= 0 )
            CallbackArray = v15;
LABEL_15:
          v16 = v19;
          if ( v19 )
          {
            v19 = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
          }
          if ( ++v12 >= v18 )
            break;
          v9 = (CGITCallbackArray *)v20;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v20);
  return (unsigned int)CallbackArray;
}
