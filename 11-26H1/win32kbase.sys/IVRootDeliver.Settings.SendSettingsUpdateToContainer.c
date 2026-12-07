/*
 * XREFs of ?SendSettingsUpdateToContainer@Settings@IVRootDeliver@@YAXAEBUCONTAINER_ID@@@Z
 * Callers:
 *     ?ivOnChildPartitionConnected@@YAXPEBXUCONTAINER_ID@@@Z
 *     BroadcastSettingsUpdateToAllContainers
 * Callees:
 *     ??0CIVSerializer@@QEAA@W4IVPacketType@@KK@Z
 *     ??1CIVSerializer@@UEAA@XZ
 *     ?ivrIVBroadcast@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     ?ivrIVSend@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     GetMouseSensitivity
 *     PackTouchpadSettings
 */

void __fastcall IVRootDeliver::Settings::SendSettingsUpdateToContainer(
        IVRootDeliver::Settings *this,
        const struct CONTAINER_ID *a2)
{
  __int64 v3; // rdx
  _DWORD *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD v17[2]; // [rsp+20h] [rbp-38h] BYREF
  _DWORD *v18; // [rsp+30h] [rbp-28h]

  CIVSerializer::CIVSerializer((__int64)v17, 9);
  v4 = v18;
  v17[0] = &CIVGenericSerializer::`vftable';
  if ( v18 )
  {
    PackTouchpadSettings(v18, v3);
    *v4 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 21040) + 1988LL);
    v4[1] = GetMouseSensitivity(0LL, v7, v8);
    v11 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 21040);
    v4[2] = *(_DWORD *)(v11 + 4988);
    v13 = *(unsigned int *)(W32GetUserSessionState(v11, v12) + 68464);
    v4[3] = v13;
    v15 = *(unsigned int *)(W32GetUserSessionState(v13, v14) + 68416);
    v4[4] = v15;
    v4[5] = *(_DWORD *)(W32GetUserSessionState(v15, v16) + 68480);
    if ( *(_WORD *)this || *((_WORD *)this + 1) )
    {
      ivrIVSend((const struct CIVSerializer *)v17, 3LL, this);
    }
    else
    {
      ivrIVBroadcast((const struct CIVSerializer *)v17, 3LL, this);
    }
  }
  CIVSerializer::~CIVSerializer((CIVSerializer *)v17);
}
