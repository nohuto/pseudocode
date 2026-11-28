/*
 * XREFs of ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18047D200
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180061884 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     WPP_SF_Sdd @ 0x18033A104 (WPP_SF_Sdd.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x18047E7C0 (-_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x18047EFB4 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18047F81C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x18047F8DC (-_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayT.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18047FAA0 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18047FEEC (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     WPP_SF_ddSSqd @ 0x180480C04 (WPP_SF_ddSSqd.c)
 */

__int64 __fastcall CPlayToCharmSession::Refresh(const wchar_t **this, unsigned __int16 **a2)
{
  unsigned __int16 *v3; // r14
  int SessionManager; // esi
  unsigned int v5; // ecx
  unsigned int v6; // r12d
  int v7; // eax
  const unsigned __int16 *v8; // r8
  int v9; // eax
  PVOID *v10; // rcx
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-A9h]
  __int64 v14; // [rsp+28h] [rbp-A1h]
  struct IPlayToDeviceConnectionPriv *v15; // [rsp+50h] [rbp-79h] BYREF
  struct INowPlayingSessionManager *v16; // [rsp+58h] [rbp-71h] BYREF
  unsigned __int16 *v17; // [rsp+60h] [rbp-69h] BYREF
  __int64 v18; // [rsp+68h] [rbp-61h]
  __int64 v19; // [rsp+70h] [rbp-59h]
  __int64 v20; // [rsp+78h] [rbp-51h] BYREF
  unsigned __int16 *v21; // [rsp+80h] [rbp-49h] BYREF
  __int64 v22; // [rsp+88h] [rbp-41h]
  __int64 v23; // [rsp+90h] [rbp-39h]
  __int64 v24; // [rsp+98h] [rbp-31h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-29h]
  __int64 v26; // [rsp+A8h] [rbp-21h]
  char v27[8]; // [rsp+B0h] [rbp-19h] BYREF
  unsigned __int64 v28; // [rsp+B8h] [rbp-11h] BYREF
  _QWORD Parameter[12]; // [rsp+C0h] [rbp-9h] BYREF
  unsigned int v30; // [rsp+130h] [rbp+67h] BYREF
  unsigned __int16 **v31; // [rsp+138h] [rbp+6Fh]
  unsigned int v32; // [rsp+140h] [rbp+77h] BYREF
  LPVOID pv; // [rsp+148h] [rbp+7Fh] BYREF

  v31 = a2;
  *a2 = 0LL;
  v3 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  SessionManager = CPlayToCharmSession::_GetSessionManager((CPlayToCharmSession *)(this - 3), &v16);
  if ( SessionManager >= 0 )
  {
    SessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, unsigned int *, LPVOID *))(*(_QWORD *)v16 + 56LL))(
                       v16,
                       &v32,
                       &pv);
    if ( SessionManager >= 0 )
    {
      v5 = v32;
      v6 = 0;
      if ( v32 )
      {
        while ( !*((_QWORD *)pv + v6) )
        {
LABEL_39:
          if ( ++v6 >= v5 )
          {
            v3 = v21;
            goto LABEL_41;
          }
        }
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(**((_QWORD **)pv + v6) + 48LL))(
                           *((_QWORD *)pv + v6),
                           &v17);
        if ( SessionManager < 0 )
        {
LABEL_38:
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + v6) + 16LL))(*((_QWORD *)pv + v6));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          v5 = v32;
          goto LABEL_39;
        }
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        v25 = -1LL;
        v26 = -1LL;
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)pv + v6) + 32LL))(
                           *((_QWORD *)pv + v6),
                           &v24);
        if ( SessionManager < 0
          || (SessionManager = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)pv + v6) + 56LL))(
                                 *((_QWORD *)pv + v6),
                                 v27),
              SessionManager < 0) )
        {
LABEL_37:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          goto LABEL_38;
        }
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, struct IPlayToDeviceConnectionPriv **))(**((_QWORD **)pv + v6)
                                                                                                  + 80LL))(
                           *((_QWORD *)pv + v6),
                           &v15);
        if ( SessionManager < 0 || !v15 )
        {
LABEL_36:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          goto LABEL_37;
        }
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)pv + v6) + 88LL))(
                           *((_QWORD *)pv + v6),
                           &v20);
        if ( SessionManager < 0 )
        {
LABEL_35:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          goto LABEL_36;
        }
        CRPCTimeout::CRPCTimeout(Parameter, 0x157Cu);
        v7 = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, unsigned int *))(*(_QWORD *)v15 + 32LL))(
               v15,
               &v30);
        SessionManager = v7;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_ddSSqd(*((_QWORD *)WPP_GLOBAL_Control + 12), v30, (__int64)v17, v24, v27[0], v7);
        }
        if ( SessionManager < 0 )
        {
LABEL_34:
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          goto LABEL_35;
        }
        if ( *(const wchar_t **)v27 == this[11] )
        {
          SessionManager = CPlayToCharmSession::_RegisterConnectionEvents(
                             (CPlayToCharmSession *)(this - 3),
                             v15,
                             (enum PlayToDeviceConnectionStatePriv *)&v30);
          if ( SessionManager < 0 )
            goto LABEL_27;
          SessionManager = CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)(this - 3), v15, 1);
          if ( SessionManager < 0 )
            goto LABEL_27;
          if ( v30 <= 1 )
            SessionManager = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               (__int64)&v21,
                               (__int64)v17,
                               0xFFFFFFFFFFFFFFFFuLL);
          if ( SessionManager < 0 )
            goto LABEL_27;
          v28 = 0LL;
          if ( (int)CPlayToCharmSession::_FindTile((CPlayToCharmSession *)(this - 3), v17, &v28) >= 0 )
            goto LABEL_27;
          v9 = CPlayToCharmSession::_AddTile((CPlayToCharmSession *)(this - 3), v17, v8);
          SessionManager = v9;
          v10 = (PVOID *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 105) < 4u )
            {
LABEL_28:
              if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 2) != 0 && *((_BYTE *)v10 + 105) >= 4u )
                WPP_SF_S((__int64)v10[12], 0xEu, (__int64)&WPP_d829a02737d9344c3792d58e4033a735_Traceguids, this[14]);
              goto LABEL_32;
            }
            LODWORD(v14) = v9;
            LODWORD(v13) = v30;
            WPP_SF_Sdd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0xDu,
              &WPP_d829a02737d9344c3792d58e4033a735_Traceguids,
              v17,
              v13,
              v14);
LABEL_27:
            v10 = (PVOID *)WPP_GLOBAL_Control;
            goto LABEL_28;
          }
        }
LABEL_32:
        if ( SessionManager >= 0 )
          SessionManager = CPlayToCharmSession::_UpdateState(this - 3, v17, v24, v30, 0);
        goto LABEL_34;
      }
LABEL_41:
      CoTaskMemFree(pv);
      if ( SessionManager >= 0 )
      {
        if ( !v3 )
        {
          v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v21,
                  (__int64)L"Local",
                  0xFFFFFFFFFFFFFFFFuLL);
          v3 = v21;
          SessionManager = v11;
        }
        if ( SessionManager >= 0 && v3 )
        {
          v21 = 0LL;
          v23 = 0LL;
          v22 = 0LL;
          *v31 = v3;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return (unsigned int)SessionManager;
}
