/*
 * XREFs of ?UnregisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x18012B514
 * Callers:
 *     ??1BroadcastDVRComponent@@UEAA@XZ @ 0x18012B6A8 (--1BroadcastDVRComponent@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall BroadcastDVRComponent::UnregisterNotifications(BroadcastDVRComponent *this)
{
  HKEY v2; // rcx
  HKEY v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx

  if ( *((_QWORD *)this + 38) )
  {
    v7 = (void *)*((_QWORD *)this + 37);
    if ( v7 )
      UnregisterWaitEx(v7, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    CloseHandle(*((HANDLE *)this + 38));
  }
  if ( *((_QWORD *)this + 47) )
  {
    v8 = (void *)*((_QWORD *)this + 48);
    if ( v8 )
      UnregisterWaitEx(v8, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    CloseHandle(*((HANDLE *)this + 47));
  }
  if ( *((_QWORD *)this + 42) )
  {
    v9 = (void *)*((_QWORD *)this + 43);
    if ( v9 )
      UnregisterWaitEx(v9, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    CloseHandle(*((HANDLE *)this + 42));
  }
  v2 = (HKEY)*((_QWORD *)this + 36);
  if ( v2 )
    RegCloseKey(v2);
  if ( *((_QWORD *)this + 41) )
  {
    v10 = (void *)*((_QWORD *)this + 40);
    if ( v10 )
    {
      UnregisterWaitEx(v10, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 40) = 0LL;
    }
    CloseHandle(*((HANDLE *)this + 41));
    *((_QWORD *)this + 41) = 0LL;
  }
  v3 = (HKEY)*((_QWORD *)this + 39);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)this + 39) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 51);
  if ( v4 )
  {
    PowerSettingUnregisterNotification(v4);
    *((_QWORD *)this + 51) = 0LL;
  }
  v5 = *((_QWORD *)this + 53);
  if ( v5 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v5);
    *((_QWORD *)this + 53) = 0LL;
  }
  v6 = *((_QWORD *)this + 52);
  if ( v6 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v6);
    *((_QWORD *)this + 52) = 0LL;
  }
}
