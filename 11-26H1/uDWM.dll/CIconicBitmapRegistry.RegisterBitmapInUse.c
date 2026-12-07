/*
 * XREFs of ?RegisterBitmapInUse@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@_N@Z
 * Callers:
 *     ?_RegisterIconicRepresentation@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@PEAUHWND__@@_N2222PEAW4IconicRepresentationType@@@Z
 *     ?IconicRepresentationDestroyed@CIconicBitmapRegistry@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArray@PEAVCWindowData@@$0A@@@QEAAJPEFBQEAVCWindowData@@I@Z
 *     ?Contains@?$DynArray@PEAUHMONITOR__@@$0A@@@QEBA_NAEBQEAUHMONITOR__@@@Z
 *     ?IsWindowTab@@YA_NPEAVCWindowData@@@Z
 *     ?Remove@?$DynArray@PEBVCStoryboard@@$0A@@@QEAAHAEBQEBVCStoryboard@@@Z
 */

void __fastcall CIconicBitmapRegistry::RegisterBitmapInUse(CIconicBitmapRegistry *this, struct CWindowData *a2)
{
  char v2; // r8
  __int64 v3; // r11
  __int64 v4; // rbx
  __int64 *v5; // rcx
  __int64 v6; // r11
  struct CWindowData *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  if ( !IsWindowTab(a2) )
  {
    v4 = v3 + 16;
    v5 = (__int64 *)(v3 + 16);
    if ( v2 )
    {
      ++*(_DWORD *)(v3 + 80);
      DynArray<CStoryboard const *,0>::Remove(v5, (__int64 *)&v7);
    }
    else if ( !DynArray<HMONITOR__ *,0>::Contains((__int64)v5, &v7) )
    {
      --*(_DWORD *)(v6 + 80);
      DynArray<CWindowData *,0>::AddMultipleAndSet(v4, &v7);
    }
  }
}
