/*
 * XREFs of xxxRemoteConsoleShadowStart
 * Callers:
 *     <none>
 * Callees:
 *     ?FindMirrorDriver@@YAJPEBGPEAU_DISPLAY_DEVICEW@@@Z
 *     __security_check_cookie
 *     bDrvReconnect
 *     GetPhysicalScreenRect
 *     GreConsoleShadowStart
 *     IsRemoteConnection
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall xxxRemoteConsoleShadowStart(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *RemoteContext; // r13
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 UserSessionState; // rdi
  WPP_TRACE_CONTROL_BLOCK *v10; // rdx
  char v11; // si
  char v12; // bl
  char v13; // r14
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // ebx
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  NTSTATUS MirrorDriver; // ebx
  void *v22; // rcx
  _FILE_OBJECT *v23; // rcx
  void *v24; // rcx
  PVOID v25; // rax
  void *v26; // rcx
  __int64 v27; // rdx
  WPP_TRACE_CONTROL_BLOCK **v28; // rcx
  char v29; // r14
  __int64 v30; // rax
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  __int64 v36; // rdx
  __m128i *PhysicalScreenRect; // rax
  __int64 v38; // rdx
  unsigned __int64 v39; // xmm0_8
  _DWORD *HDEV; // rax
  __int64 v41; // r8
  __int64 v42; // rdx
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-D8h]
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  struct tagRECT SourceString; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v48[68]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v49; // [rsp+B4h] [rbp-4Ch]
  int v50; // [rsp+B8h] [rbp-48h]
  int v51; // [rsp+BCh] [rbp-44h]
  int v52; // [rsp+C0h] [rbp-40h]
  int v53; // [rsp+118h] [rbp+18h]
  int v54; // [rsp+11Ch] [rbp+1Ch]
  int v55; // [rsp+120h] [rbp+20h]
  _DISPLAY_DEVICEW v56; // [rsp+150h] [rbp+50h] BYREF

  *(_QWORD *)&SourceString.left = a2;
  memset_0(v48, 0, 0xDCuLL);
  memset_0(&v56, 0, sizeof(v56));
  DestinationString = 0LL;
  RemoteContext = (_QWORD *)GreGetRemoteContext();
  UserSessionState = W32GetUserSessionState(v7, v6);
  v10 = WPP_GLOBAL_Control;
  v11 = 1;
  v12 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v8 = WPP_GLOBAL_Control->Flags[0];
    if ( (v8 & 4) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v12 = 1;
    }
  }
  v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v14 = W32GetUserSessionState(v8, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(v14 + 70528),
      4u,
      3u,
      0xCu,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  if ( *(_DWORD *)(UserSessionState + 70124) && !IsRemoteConnection(v8, (__int64)v10) )
  {
    *(_DWORD *)(UserSessionState + 70132) = 0;
    *(_QWORD *)(UserSessionState + 70176) = 0LL;
    *(_QWORD *)(UserSessionState + 70136) = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(UserSessionState + 70144) = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(UserSessionState + 70160) = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(UserSessionState + 70168) = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(UserSessionState + 70208) = *(_QWORD *)(a1 + 268);
    *(_DWORD *)(UserSessionState + 70216) = *(_DWORD *)(a1 + 276);
    v17 = *(_DWORD *)(a1 + 240);
    *(_DWORD *)(W32GetUserSessionState(v16, v15) + 17280) = v17;
    v18 = *(_DWORD *)(a1 + 244);
    Object = 0LL;
    *(_DWORD *)(W32GetUserSessionState(v20, v19) + 15044) = v18;
    MirrorDriver = ObReferenceObjectByHandle(*(HANDLE *)(a1 + 72), 2u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
    *(_QWORD *)(UserSessionState + 70184) = Object;
    if ( MirrorDriver < 0 )
    {
      goto LABEL_24;
    }
    v22 = *(void **)(UserSessionState + 70136);
    Object = 0LL;
    MirrorDriver = ObReferenceObjectByHandle(v22, 0, 0LL, 0, &Object, 0LL);
    if ( MirrorDriver < 0 )
    {
      goto LABEL_24;
    }
    v23 = (_FILE_OBJECT *)Object;
    *(_QWORD *)(UserSessionState + 70192) = Object;
    IoGetRelatedDeviceObject(v23);
    v24 = *(void **)(UserSessionState + 70168);
    Object = 0LL;
    MirrorDriver = ObReferenceObjectByHandle(v24, 0, 0LL, 0, &Object, 0LL);
    v25 = Object;
    *(_QWORD *)(UserSessionState + 70200) = Object;
    if ( MirrorDriver < 0 )
    {
      goto LABEL_24;
    }
    if ( (unsigned int)GreConsoleShadowStart(
                         RemoteContext,
                         *(_QWORD *)(UserSessionState + 70168),
                         UserSessionState + 70320,
                         *(_QWORD *)(UserSessionState + 70192),
                         (__int64)v25) )
    {
      v26 = *(void **)(UserSessionState + 70144);
      Object = 0LL;
      MirrorDriver = ObReferenceObjectByHandle(v26, 0, 0LL, 0, &Object, 0LL);
      *(_QWORD *)(UserSessionState + 70152) = Object;
      if ( MirrorDriver < 0 )
      {
LABEL_24:
        v31 = *(void **)(UserSessionState + 70192);
        if ( v31 )
        {
          ObfDereferenceObject(v31);
          *(_QWORD *)(UserSessionState + 70192) = 0LL;
        }
        v32 = *(void **)(UserSessionState + 70200);
        if ( v32 )
        {
          ObfDereferenceObject(v32);
          *(_QWORD *)(UserSessionState + 70200) = 0LL;
        }
        v33 = *(void **)(UserSessionState + 70152);
        if ( v33 )
        {
          ObfDereferenceObject(v33);
          *(_QWORD *)(UserSessionState + 70152) = 0LL;
        }
        v34 = *(void **)(UserSessionState + 70184);
        if ( v34 )
        {
          ObfDereferenceObject(v34);
          *(_QWORD *)(UserSessionState + 70184) = 0LL;
        }
        return (unsigned int)MirrorDriver;
      }
      MirrorDriver = FindMirrorDriver(*(PCWSTR *)&SourceString.left, &v56);
      if ( MirrorDriver < 0 )
      {
        v28 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v28 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v28 & 4) == 0)
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v11 = 0;
        }
        v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v30 = W32GetUserSessionState(v28, v27);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v11,
            v29,
            *(void **)(v30 + 70528),
            4u,
            3u,
            0xDu,
            &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
        }
        goto LABEL_24;
      }
      RtlInitUnicodeString(&DestinationString, v56.DeviceName);
      v50 = 1835040;
      v49 = 220;
      v53 = *(_DWORD *)(a1 + 248);
      PhysicalScreenRect = (__m128i *)GetPhysicalScreenRect(&SourceString, v36);
      LODWORD(HandleInformation) = 0;
      v38 = PhysicalScreenRect->m128i_i64[0];
      v39 = _mm_srli_si128(*PhysicalScreenRect, 8).m128i_u64[0];
      v51 = (int)*PhysicalScreenRect;
      v52 = HIDWORD(v38);
      v55 = HIDWORD(v39) - HIDWORD(v38);
      v54 = v39 - v38;
      if ( !(unsigned int)xxxUserChangeDisplaySettings(
                            (__int64)&DestinationString,
                            (__int64)v48,
                            0LL,
                            268435457LL,
                            0LL,
                            (__int64)HandleInformation,
                            a3) )
      {
        LODWORD(HandleInformationa) = 0;
        if ( !(unsigned int)xxxUserChangeDisplaySettings(0LL, 0LL, 0LL, 0LL, 0LL, (__int64)HandleInformationa, a3) )
        {
          HDEV = (_DWORD *)DrvGetHDEV((__int64)&DestinationString);
          *(_QWORD *)(UserSessionState + 70176) = HDEV;
          if ( HDEV )
          {
            v41 = *(_QWORD *)(UserSessionState + 70200);
            v42 = *(_QWORD *)(UserSessionState + 70168);
            *(_DWORD *)(UserSessionState + 70132) = 1;
            if ( (unsigned int)bDrvReconnect(HDEV, v42, v41, 0) )
            {
              HDXDrvEscape(*(_QWORD *)(UserSessionState + 70176), 2LL, *(_QWORD *)(UserSessionState + 70312), 8LL);
              return (unsigned int)MirrorDriver;
            }
          }
        }
      }
    }
    MirrorDriver = STATUS_UNSUCCESSFUL;
    goto LABEL_24;
  }
  return 3221225473LL;
}
