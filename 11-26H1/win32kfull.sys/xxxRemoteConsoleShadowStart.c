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
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 UserSessionState; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  WPP_TRACE_CONTROL_BLOCK *v13; // rdx
  char v14; // si
  char v15; // bl
  char v16; // r14
  __int64 v17; // rax
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  int v21; // ebx
  int v22; // ebx
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  NTSTATUS MirrorDriver; // ebx
  void *v27; // rcx
  _FILE_OBJECT *v28; // rcx
  void *v29; // rcx
  PVOID v30; // rax
  void *v31; // rcx
  int v32; // edx
  __int64 v33; // r8
  WPP_TRACE_CONTROL_BLOCK **v34; // rcx
  char v35; // r14
  __int64 v36; // rax
  void *v37; // rcx
  void *v38; // rcx
  void *v39; // rcx
  void *v40; // rcx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  __m128i *PhysicalScreenRect; // rax
  __int64 v46; // rdx
  unsigned __int64 v47; // xmm0_8
  _DWORD *HDEV; // rax
  __int64 v49; // r8
  __int64 v50; // rdx
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-D8h]
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  __int128 SourceString; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v56[68]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v57; // [rsp+B4h] [rbp-4Ch]
  int v58; // [rsp+B8h] [rbp-48h]
  int v59; // [rsp+BCh] [rbp-44h]
  int v60; // [rsp+C0h] [rbp-40h]
  int v61; // [rsp+118h] [rbp+18h]
  int v62; // [rsp+11Ch] [rbp+1Ch]
  int v63; // [rsp+120h] [rbp+20h]
  _DISPLAY_DEVICEW v64; // [rsp+150h] [rbp+50h] BYREF

  *(_QWORD *)&SourceString = a2;
  memset_0(v56, 0, 0xDCuLL);
  memset_0(&v64, 0, sizeof(v64));
  DestinationString = 0LL;
  RemoteContext = (_QWORD *)GreGetRemoteContext();
  UserSessionState = W32GetUserSessionState(v7, v6, v8);
  v13 = WPP_GLOBAL_Control;
  v14 = 1;
  v15 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v9 = WPP_GLOBAL_Control->Flags[0];
    if ( (v9 & 4) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v15 = 1;
    }
  }
  v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(v9, (_DWORD)WPP_GLOBAL_Control, v11);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v17 + 70528),
      4u,
      3u,
      0xCu,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  if ( *(_DWORD *)(UserSessionState + 70124) && !IsRemoteConnection(v9, (__int64)v13, v11, v12) )
  {
    *(_DWORD *)(UserSessionState + 70132) = 0;
    *(_QWORD *)(UserSessionState + 70176) = 0LL;
    *(_QWORD *)(UserSessionState + 70136) = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(UserSessionState + 70144) = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(UserSessionState + 70160) = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(UserSessionState + 70168) = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(UserSessionState + 70208) = *(_QWORD *)(a1 + 268);
    *(_DWORD *)(UserSessionState + 70216) = *(_DWORD *)(a1 + 276);
    v21 = *(_DWORD *)(a1 + 240);
    *(_DWORD *)(W32GetUserSessionState(v19, v18, v20) + 17280) = v21;
    v22 = *(_DWORD *)(a1 + 244);
    Object = 0LL;
    *(_DWORD *)(W32GetUserSessionState(v24, v23, v25) + 15044) = v22;
    MirrorDriver = ObReferenceObjectByHandle(*(HANDLE *)(a1 + 72), 2u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
    *(_QWORD *)(UserSessionState + 70184) = Object;
    if ( MirrorDriver < 0 )
    {
      goto LABEL_24;
    }
    v27 = *(void **)(UserSessionState + 70136);
    Object = 0LL;
    MirrorDriver = ObReferenceObjectByHandle(v27, 0, 0LL, 0, &Object, 0LL);
    if ( MirrorDriver < 0 )
    {
      goto LABEL_24;
    }
    v28 = (_FILE_OBJECT *)Object;
    *(_QWORD *)(UserSessionState + 70192) = Object;
    IoGetRelatedDeviceObject(v28);
    v29 = *(void **)(UserSessionState + 70168);
    Object = 0LL;
    MirrorDriver = ObReferenceObjectByHandle(v29, 0, 0LL, 0, &Object, 0LL);
    v30 = Object;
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
                         (__int64)v30) )
    {
      v31 = *(void **)(UserSessionState + 70144);
      Object = 0LL;
      MirrorDriver = ObReferenceObjectByHandle(v31, 0, 0LL, 0, &Object, 0LL);
      *(_QWORD *)(UserSessionState + 70152) = Object;
      if ( MirrorDriver < 0 )
      {
LABEL_24:
        v37 = *(void **)(UserSessionState + 70192);
        if ( v37 )
        {
          ObfDereferenceObject(v37);
          *(_QWORD *)(UserSessionState + 70192) = 0LL;
        }
        v38 = *(void **)(UserSessionState + 70200);
        if ( v38 )
        {
          ObfDereferenceObject(v38);
          *(_QWORD *)(UserSessionState + 70200) = 0LL;
        }
        v39 = *(void **)(UserSessionState + 70152);
        if ( v39 )
        {
          ObfDereferenceObject(v39);
          *(_QWORD *)(UserSessionState + 70152) = 0LL;
        }
        v40 = *(void **)(UserSessionState + 70184);
        if ( v40 )
        {
          ObfDereferenceObject(v40);
          *(_QWORD *)(UserSessionState + 70184) = 0LL;
        }
        return (unsigned int)MirrorDriver;
      }
      MirrorDriver = FindMirrorDriver((PCWSTR)SourceString, &v64);
      if ( MirrorDriver < 0 )
      {
        v34 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (LODWORD(v34) = WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v34 & 4) == 0)
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v14 = 0;
        }
        v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v36 = W32GetUserSessionState((_DWORD)v34, v32, v33);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v14,
            v35,
            *(void **)(v36 + 70528),
            4u,
            3u,
            0xDu,
            &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
        }
        goto LABEL_24;
      }
      RtlInitUnicodeString(&DestinationString, v64.DeviceName);
      v58 = 1835040;
      v57 = 220;
      v61 = *(_DWORD *)(a1 + 248);
      PhysicalScreenRect = (__m128i *)GetPhysicalScreenRect(&SourceString, v42, v43, v44);
      LODWORD(HandleInformation) = 0;
      v46 = PhysicalScreenRect->m128i_i64[0];
      v47 = _mm_srli_si128(*PhysicalScreenRect, 8).m128i_u64[0];
      v59 = (int)*PhysicalScreenRect;
      v60 = HIDWORD(v46);
      v63 = HIDWORD(v47) - HIDWORD(v46);
      v62 = v47 - v46;
      if ( !(unsigned int)xxxUserChangeDisplaySettings(
                            (__int64)&DestinationString,
                            (__int64)v56,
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
            v49 = *(_QWORD *)(UserSessionState + 70200);
            v50 = *(_QWORD *)(UserSessionState + 70168);
            *(_DWORD *)(UserSessionState + 70132) = 1;
            if ( (unsigned int)bDrvReconnect(HDEV, v50, v49, 0) )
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
