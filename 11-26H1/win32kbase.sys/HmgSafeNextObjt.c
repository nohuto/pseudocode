/*
 * XREFs of HmgSafeNextObjt
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?bDynamicIntersectVisRect@@YAHPEAVSURFACE@@UtagSIZE@@@Z
 *     ?DrvBackoutRedirectionDeviceBitmap@@YAXPEAUHDEV__@@@Z
 *     ?DrvDisableDisplay@@YAHAEAVPDEVOBJ@@H@Z
 *     ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     bDynamicModeChange
 *     bDynamicProcessAllDriverRealizations
 *     vDynamicConvertNewSurfaceDCs
 * Callees:
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall HmgSafeNextObjt(unsigned int a1, char a2, __int64 **a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rbp
  __int64 *v7; // rax
  unsigned __int64 v8; // r10
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v5 = a1;
  v6 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v10 = 0LL;
  while ( 1 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(v6 + 8) + 32LL))(
           *(_QWORD *)(v6 + 8),
           v5,
           &v10);
    if ( !v5 )
    {
      break;
    }
    if ( *(_BYTE *)(v10 + 14) == a2 )
    {
      v7 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v6 + 8) + 96LL))(
                        *(_QWORD *)(v6 + 8),
                        v5);
      v8 = (unsigned __int16)v5 | (unsigned __int64)(*(unsigned __int16 *)(v10 + 12) << 16);
      if ( (_DWORD)v8 == (unsigned int)*v7 )
      {
        if ( v8 )
        {
          *a3 = v7;
          return v5;
        }
      }
      else
      {
        GrepCaptureLiveMemoryDump(0x190u, 47LL, v10, *v7, v8, 0);
      }
    }
  }
  *a3 = 0LL;
  return 0LL;
}
