/*
 * XREFs of Win32kRIMDevChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?InkProcessorOnInkDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceClosed@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceOpened@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceRemoved@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?OnInteractiveControlDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 *     ?OnInteractiveControlDeviceRemoved@@YAJPEAURawInputManagerDeviceObject@@@Z
 *     IsPublicPointerDevice
 *     PostDeviceNotification
 *     RIMDevChangeDoUsermodeCallback
 *     UpdatePointerDeviceCount
 */

void __fastcall Win32kRIMDevChangeCallback(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rsi
  struct DEVICEINFO *v6; // rdi
  unsigned int v7; // ebp
  int v8; // r15d
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // r8
  int v16; // edx
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // r8
  BOOL v20; // eax
  int v21; // edx
  __int64 updated; // r8
  __int64 v23; // rsi
  int v24; // edx
  __int64 v25; // r8
  __int64 v26; // rdx
  _QWORD *v27; // rdi
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rsi
  int v32; // eax

  v3 = *(_QWORD *)(a1 + 24);
  v5 = *(_QWORD *)(v3 + 552);
  v6 = (struct DEVICEINFO *)((v3 + 72) & -(__int64)(v3 != 0));
  v7 = 0;
  v8 = *(_DWORD *)(W32GetUserSessionState(a1, (int)v3 + 72, a3) + 17720);
  RIMDevChangeDoUsermodeCallback(a1);
  if ( (*(_DWORD *)(v3 + 240) & 0x10000) != 0 )
  {
    return;
  }
  switch ( *(_DWORD *)a1 )
  {
    case 1:
      LOBYTE(v9) = 19;
      v27 = (_QWORD *)HMCreateHandleForObject((__int64)v6, v9);
      if ( !v27 )
      {
        goto LABEL_34;
      }
      if ( *(_DWORD *)(a1 + 4) == 2 && (*(_DWORD *)(v3 + 256) & 0x80u) != 0 )
      {
        LOBYTE(v26) = 22;
        v30 = HMCreateHandleForObject(v5, v26);
        v31 = v30;
        if ( !v30 )
        {
          HMMarkObjectDestroy((__int64)v27);
          HMRemoveHandleForObject((__int64)v27);
LABEL_34:
          v32 = *(_DWORD *)(v3 + 256);
          if ( (v32 & 0x100) != 0 )
          {
            OnInteractiveControlDeviceAttached((struct RawInputManagerDeviceObject *)v3, v26, v28, v29);
          }
          else if ( (v32 & 0x200) != 0 )
          {
            InkProcessorOnInkDeviceAttached((struct RawInputManagerDeviceObject *)v3, v26, v28);
          }
          return;
        }
        HMLockObject(v30);
        *(_QWORD *)(v31 + 800) = *v27;
      }
      RawInputManagerDeviceObjectReference(v3);
      goto LABEL_34;
    case 2:
      v20 = IsPublicPointerDevice((__int64)v6);
      v23 = (unsigned int)(updated + 1);
      if ( v20 )
      {
        updated = (unsigned int)UpdatePointerDeviceCount(v23, v21, updated);
      }
      PostDeviceNotification(0LL, v6, updated, v23, updated, 0);
      if ( (*(_DWORD *)(v3 + 256) & 0x200) != 0 )
      {
        InkProcessorOnInkDeviceOpened((struct RawInputManagerDeviceObject *)v3, v24, v25);
      }
      break;
    case 3:
      if ( (*(_DWORD *)(((v3 + 72) & -(__int64)(v3 != 0)) + 0xA8) & 0x2000) != 0 )
      {
        UpdatePointerDeviceCount(2, v9, v10);
        PostDeviceNotification(0LL, v6, v15, 2LL, v8 + 1, 0);
      }
      else
      {
        if ( IsPublicPointerDevice((__int64)v6) )
        {
          v7 = v8 + 1;
          UpdatePointerDeviceCount(2, v18, v19);
        }
        PostDeviceNotification(0LL, v6, v19, 2LL, v7, 0);
      }
      if ( (*(_DWORD *)(v3 + 256) & 0x200) != 0 )
      {
        InkProcessorOnInkDeviceClosed((struct RawInputManagerDeviceObject *)v3, v16, v17);
      }
      break;
    case 4:
      if ( *(_DWORD *)(a1 + 4) == 2 && (*(_DWORD *)(v3 + 256) & 0x80u) != 0 )
      {
        HMUnlockObject(v5);
        if ( *(_DWORD *)(v5 + 8) || !(unsigned int)HMMarkObjectDestroy(v5) )
        {
LABEL_13:
          v14 = *(_DWORD *)(v3 + 256);
          if ( (v14 & 0x100) != 0 )
          {
            OnInteractiveControlDeviceRemoved((struct RawInputManagerDeviceObject *)v3, v11, v12, v13);
          }
          else if ( (v14 & 0x200) != 0 )
          {
            InkProcessorOnInkDeviceRemoved((struct RawInputManagerDeviceObject *)v3, v11, v12);
          }
          return;
        }
        HMRemoveHandleForObject(v5);
      }
      if ( (unsigned int)HMMarkObjectDestroy((__int64)v6) )
      {
        HMRemoveHandleForObject((__int64)v6);
      }
      goto LABEL_13;
    default:
      return;
  }
}
