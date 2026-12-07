/*
 * XREFs of ?OnRIMDeviceDestroyed@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveProcessor@CPTPProcessorFactory@@SAXPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     HMMarkObjectDestroy
 *     HMRemoveHandleForObject
 *     HMUnlockObject
 *     UpdatePointerDeviceSystemMetrics
 */

char __fastcall CHidInput::OnRIMDeviceDestroyed(
        CHidInput *this,
        struct RawInputManagerDeviceObject *a2,
        struct DEVICEINFO *a3)
{
  char v3; // di
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8

  v3 = 1;
  if ( (*((_DWORD *)a2 + 64) & 0x80u) != 0 )
  {
    v5 = *((_QWORD *)a2 + 69);
    UpdatePointerDeviceSystemMetrics(a3, 0LL);
    if ( *(_QWORD *)(v5 + 1072) )
    {
      CPTPProcessorFactory::RemoveProcessor((struct tagHID_POINTER_DEVICE_INFO *)v5, v6, v7);
    }
    HMUnlockObject(v5, v6, v7);
    if ( *(_DWORD *)(v5 + 8) )
    {
      return 0;
    }
    else
    {
      HMMarkObjectDestroy((struct _HEAD *)v5, v8, v9);
      HMRemoveHandleForObject((_DWORD *)v5, v10, v11);
    }
  }
  return v3;
}
