/*
 * XREFs of ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@PEAPEAU7@@Z @ 0x1805D4804
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@_N44@Z @ 0x1805D3E2C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x180272BE4 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z @ 0x1805D4790 (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(
        int a1,
        __int64 a2,
        __int64 a3,
        POINT *a4,
        _QWORD *a5,
        __int64 a6,
        LPVOID **a7)
{
  LPVOID *v11; // rax
  LPVOID *v12; // rbx
  int v13; // esi
  struct tagPOINT *v14; // rdx
  void *v15; // rcx
  void *v16; // rax
  int DpiForMonitorFromPoint; // eax
  int v18; // eax

  *a7 = 0LL;
  v11 = (LPVOID *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    *v11 = 0LL;
    v11[1] = 0LL;
    v11[2] = 0LL;
    *((_DWORD *)v11 + 6) = 0;
    *((_DWORD *)v11 + 7) = 178;
    v11[4] = 0LL;
    v11[5] = 0LL;
    v11[6] = 0LL;
    *((_DWORD *)v11 + 14) = 0;
    v11[9] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v12,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v13 < 0 )
    {
      ContextMenuRenderingData::`scalar deleting destructor'(v12);
    }
    else
    {
      if ( a1 == 1 )
      {
        v15 = *(void **)(a2 + 72);
        *((_DWORD *)v12 + 7) = v15 != 0LL ? 77 : -1;
        DeleteObject(v15);
      }
      else
      {
        v16 = *(void **)(a2 + 72);
        *((_DWORD *)v12 + 7) = -1;
        v12[4] = v16;
      }
      v12[5] = *(LPVOID *)(a2 + 32);
      v12[6] = *(LPVOID *)(a2 + 40);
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
      *((_DWORD *)v12 + 16) = DpiForMonitorFromPoint;
      v18 = *(_DWORD *)(a2 + 8);
      if ( (v18 & 0x800) != 0 )
      {
        *((_DWORD *)v12 + 6) = 2048;
      }
      else if ( *(_QWORD *)(a2 + 24) )
      {
        *((_DWORD *)v12 + 6) = 16;
      }
      else
      {
        *((_DWORD *)v12 + 6) = 0;
      }
      if ( (v18 & 0x200) != 0 )
        *((_DWORD *)v12 + 6) |= 0x200u;
      *((_DWORD *)v12 + 14) = 0;
      *((_DWORD *)v12 + 15) = a1;
      *a7 = v12;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
