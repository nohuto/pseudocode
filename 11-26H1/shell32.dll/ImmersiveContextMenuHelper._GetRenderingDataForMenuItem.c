/*
 * XREFs of ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 */

__int64 __fastcall ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(
        int a1,
        tagMENUITEMINFOW *a2,
        _WORD *a3,
        POINT *a4,
        _QWORD *a5,
        __int64 a6,
        char a7,
        void ***a8)
{
  void **v12; // rax
  void **v13; // rbx
  struct tagPOINT *v14; // rdx
  int v15; // esi
  HBITMAP hbmpItem; // rcx
  int DpiForMonitorFromPoint; // eax
  UINT fType; // edx
  int v19; // eax

  *a8 = 0LL;
  v12 = (void **)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    *v12 = 0LL;
    v12[1] = 0LL;
    v12[2] = 0LL;
    *((_DWORD *)v12 + 6) = 0;
    *((_DWORD *)v12 + 7) = 181;
    v12[4] = 0LL;
    v12[5] = 0LL;
    v12[6] = 0LL;
    *((_DWORD *)v12 + 14) = 0;
    v12[10] = 0LL;
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v12,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v15 < 0 )
    {
      ContextMenuRenderingData::`scalar deleting destructor'(v13);
    }
    else
    {
      if ( a1 == 1 )
      {
        hbmpItem = a2->hbmpItem;
        *((_DWORD *)v13 + 7) = hbmpItem != 0LL ? 77 : -1;
        DeleteObject(hbmpItem);
      }
      else
      {
        v13[4] = a2->hbmpItem;
        *((_DWORD *)v13 + 7) = -1;
      }
      v13[5] = a2->hbmpChecked;
      v13[6] = a2->hbmpUnchecked;
      if ( a6 )
      {
        DpiForMonitorFromPoint = *(_DWORD *)(a6 + 64);
      }
      else if ( a5[1] )
      {
        DpiForMonitorFromPoint = *(_DWORD *)(*(_QWORD *)*a5 + 64LL);
      }
      else
      {
        DpiForMonitorFromPoint = ImmersiveContextMenuHelper::_GetDpiForMonitorFromPoint(a4, v14);
      }
      *((_DWORD *)v13 + 16) = DpiForMonitorFromPoint;
      fType = a2->fType;
      if ( (fType & 0x800) != 0 )
      {
        *((_DWORD *)v13 + 6) = 2048;
        v19 = 2560;
      }
      else if ( a2->hSubMenu )
      {
        *((_DWORD *)v13 + 6) = 16;
        v19 = 528;
      }
      else
      {
        *((_DWORD *)v13 + 6) = 0;
        v19 = 512;
      }
      if ( (fType & 0x200) != 0 )
      {
        *((_DWORD *)v13 + 6) = v19;
      }
      *((_BYTE *)v13 + 68) = byte_18072AF20;
      *((_DWORD *)v13 + 14) = 0;
      *((_BYTE *)v13 + 69) = (a7 & 8) != 0;
      *((_DWORD *)v13 + 15) = a1;
      *a8 = v13;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
