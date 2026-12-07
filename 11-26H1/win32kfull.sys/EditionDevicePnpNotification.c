/*
 * XREFs of EditionDevicePnpNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?InkProcessorOnInkDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceClosed@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceOpened@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceRemoved@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?OnInteractiveControlDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 *     ?OnInteractiveControlDeviceRemoved@@YAJPEAURawInputManagerDeviceObject@@@Z
 *     PostDeviceNotification
 */

void __fastcall EditionDevicePnpNotification(struct DEVICEINFO **a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  __int64 v6; // rdi
  unsigned int v7; // ebp
  __int64 v8; // rdx
  struct DEVICEINFO *v9; // rbx
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  void *v14; // rcx
  int v15; // eax
  int v16; // eax

  v4 = *((_DWORD *)a1 + 5);
  v6 = 0LL;
  v7 = 0;
  v8 = (unsigned int)(v4 - 2);
  if ( v4 == 2 )
  {
    v6 = 1LL;
  }
  else if ( v4 == 3 )
  {
    v6 = 2LL;
  }
  v9 = *a1;
  v10 = *((_DWORD *)*a1 + 12);
  if ( v10 == 2 )
  {
    v7 = *((_DWORD *)a1 + 4);
    v11 = v4 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 == 1 )
          {
            v16 = *((_DWORD *)v9 + 46);
            if ( (v16 & 0x100) != 0 )
            {
              OnInteractiveControlDeviceRemoved(
                (struct RawInputManagerDeviceObject *)(((unsigned __int64)v9 - 72) & -(__int64)(v9 != 0LL)),
                v8,
                a3,
                a4);
            }
            else if ( (v16 & 0x200) != 0 )
            {
              InkProcessorOnInkDeviceRemoved(
                (struct RawInputManagerDeviceObject *)(((unsigned __int64)v9 - 72) & -(__int64)(v9 != 0LL)),
                v8,
                a3);
            }
          }
        }
        else if ( (*((_DWORD *)v9 + 46) & 0x200) != 0 )
        {
          InkProcessorOnInkDeviceClosed(
            (struct RawInputManagerDeviceObject *)(((unsigned __int64)v9 - 72) & -(__int64)(v9 != 0LL)),
            v8,
            a3);
        }
      }
      else if ( (*((_DWORD *)v9 + 46) & 0x200) != 0 )
      {
        InkProcessorOnInkDeviceOpened(
          (struct RawInputManagerDeviceObject *)(((unsigned __int64)v9 - 72) & -(__int64)(v9 != 0LL)),
          v8,
          a3);
      }
    }
    else if ( v9 )
    {
      v15 = *((_DWORD *)v9 + 46);
      if ( (v15 & 0x100) != 0 )
      {
        OnInteractiveControlDeviceAttached((struct DEVICEINFO *)((char *)v9 - 72), v8, a3, a4);
      }
      else if ( (v15 & 0x200) != 0 )
      {
        InkProcessorOnInkDeviceAttached((struct DEVICEINFO *)((char *)v9 - 72), v8, a3);
      }
    }
  }
  else if ( !v10 && v4 == 4 )
  {
    v14 = (void *)*((_QWORD *)v9 + 113);
    if ( v14 )
    {
      Win32FreePool(v14);
      *((_QWORD *)v9 + 113) = 0LL;
      *((_WORD *)v9 + 449) = 0;
    }
  }
  if ( v6 )
  {
    PostDeviceNotification(0LL, *a1, a3, v6, v7, 0);
    if ( (*((_DWORD *)*a1 + 42) & 0x2000) != 0 && (unsigned __int64)(v6 - 1) <= 1 )
    {
      ZwUpdateWnfStateData(&WNF_PNPA_DEVNODES_CHANGED, 0LL, 0, 0LL, 0LL, 0, 0);
    }
  }
}
