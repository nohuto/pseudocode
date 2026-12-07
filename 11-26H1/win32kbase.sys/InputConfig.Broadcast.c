/*
 * XREFs of ?Broadcast@InputConfig@@SAXXZ
 * Callers:
 *     ?_zzzNotifyExternalComponents@CInputConfig@@AEAAXXZ
 *     _lambda_ebe346d30a668a9733c532f644f5367b_::_lambda_invoker_cdecl_
 * Callees:
 *     ?_CanSendMessageToDestinationInternal@InputExtensibilityCallout@@AEBA_NW4_MIT_ENDPOINT@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendMessageTo
 */

void __fastcall InputConfig::Broadcast(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // r8
  char CanSendMessageToDestinationInternal; // al
  unsigned __int64 *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD **v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _QWORD **v14; // rcx
  _QWORD *i; // r14
  _QWORD **v16; // rbx
  unsigned int v17; // ebp
  unsigned __int64 v18; // rsi
  unsigned int v19; // esi
  char *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  char *v24; // rdi
  int v25; // r13d
  __int64 v26; // rbp
  _QWORD **v27; // rbx
  _QWORD *j; // r9
  _OWORD *v29; // r8
  char *v30; // rdx
  __int128 v31; // xmm1
  _OWORD *v32; // r8
  _DWORD v33[70]; // [rsp+20h] [rbp-118h] BYREF
  __int64 UserSessionState; // [rsp+148h] [rbp+10h]

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 17416);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v3 + 8), 0);
  CanSendMessageToDestinationInternal = InputExtensibilityCallout::_CanSendMessageToDestinationInternal(v3, 6LL, v4);
  v6 = (unsigned __int64 *)(v3 + 8);
  LOBYTE(v3) = CanSendMessageToDestinationInternal;
  ExReleasePushLockSharedEx(v6, 0);
  KeLeaveCriticalRegion();
  if ( (_BYTE)v3 )
  {
    v10 = *(_QWORD ***)(W32GetUserSessionState(v8, v7, v9) + 19824);
    UserSessionState = W32GetUserSessionState(v12, v11, v13);
    ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(UserSessionState + 19832));
    v14 = (_QWORD **)*v10;
    for ( i = (_QWORD *)**v10; ; i = (_QWORD *)*i )
    {
      v16 = 0LL;
      if ( v14 != v10 )
      {
        v16 = v14 + 2;
      }
      if ( !v16 )
      {
LABEL_10:
        ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
        memset(&v33[1], 0, 0xD8uLL);
        v33[0] = 1;
        SendMessageTo(6LL, v33, 220LL);
        return;
      }
      v17 = *((_DWORD *)v16 + 363);
      if ( v17 <= 1 )
      {
        v19 = 220;
      }
      else
      {
        v18 = 200LL * (v17 - 1);
        if ( v18 > 0xFFFFFFFF || (v19 = v18 + 220, v19 < 0xDC) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1121);
          goto LABEL_20;
        }
      }
      v20 = (char *)Win32AllocPoolZInitImpl(256LL, v19, 1231962991LL);
      v24 = v20;
      if ( !v20 )
      {
        goto LABEL_10;
      }
      *(_DWORD *)v20 = 0;
      v25 = 0;
      *(_QWORD *)(v20 + 4) = *v16;
      *((_DWORD *)v20 + 3) = *((_DWORD *)v16 + 2);
      *((_DWORD *)v20 + 4) = v17;
      v26 = W32GetUserSessionState(v22, v21, v23);
      ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v26 + 19832));
      v27 = v16 + 182;
      for ( j = *v27; ; j = (_QWORD *)*j )
      {
        v29 = 0LL;
        if ( j != v27 )
        {
          v29 = j + 2;
        }
        if ( !v29 )
        {
          break;
        }
        v30 = &v24[200 * v25 + 20];
        *(_OWORD *)v30 = *v29;
        *((_OWORD *)v30 + 1) = v29[1];
        *((_OWORD *)v30 + 2) = v29[2];
        *((_OWORD *)v30 + 3) = v29[3];
        *((_OWORD *)v30 + 4) = v29[4];
        *((_OWORD *)v30 + 5) = v29[5];
        *((_OWORD *)v30 + 6) = v29[6];
        v30 += 128;
        v31 = v29[7];
        v32 = v29 + 8;
        ++v25;
        *((_OWORD *)v30 - 1) = v31;
        *(_OWORD *)v30 = *v32;
        *((_OWORD *)v30 + 1) = v32[1];
        *((_OWORD *)v30 + 2) = v32[2];
        *((_OWORD *)v30 + 3) = v32[3];
        *((_QWORD *)v30 + 8) = *((_QWORD *)v32 + 8);
      }
      ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v26 + 19832));
      SendMessageTo(6LL, v24, v19);
      GreDeleteFastMutex(v24);
LABEL_20:
      v14 = (_QWORD **)i;
    }
  }
}
