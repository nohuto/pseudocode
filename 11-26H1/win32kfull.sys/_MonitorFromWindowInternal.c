/*
 * XREFs of ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 * Callers:
 *     ?TraceLoggingProcessMonitorInfoUpdateHelper@@YAXQEAUtagWND@@H@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     CalcWindowFullScreen
 *     GetNewMonitor
 *     IsSmallerThanScreen
 *     NtUserSetWindowShowState
 *     SelectWindowRgn
 *     SkipWindowOnMonitor
 *     xxxCreateWindowEx
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxMenuWindowProc
 * Callees:
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 */

struct tagMONITOR *__fastcall _MonitorFromWindowInternal(struct tagWND *a1, unsigned int a2, int a3)
{
  _DWORD **v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _DWORD *v10; // r9
  __int64 v12; // r8
  __int128 *v13; // rcx
  struct CHECKPOINT *v14; // rax
  __int128 v15; // xmm0
  __int64 v16; // rax
  __int128 v17; // [rsp+20h] [rbp-28h] BYREF

  v6 = (_DWORD **)((__int64 (*)(void))GetDispInfo)();
  v10 = *v6;
  if ( **v6 == 1 && a2 )
  {
    return *(struct tagMONITOR **)(GetDispInfo(v8, v7) + 96);
  }
  if ( a1 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 )
    {
      goto LABEL_6;
    }
    v17 = 0LL;
    v14 = CHECKPOINT::Get(a1, v7, v9, (__int64)v10);
    if ( v14 )
    {
      v13 = &v17;
      v15 = *(_OWORD *)((char *)v14 + 20);
      v16 = *((_QWORD *)a1 + 5);
      v17 = v15;
      v12 = *(unsigned int *)(v16 + 288);
      if ( !a3 )
      {
        return (struct tagMONITOR *)MonitorFromRect((__int64)v13, a2, v12);
      }
      goto LABEL_8;
    }
    v8 = *(_QWORD *)(*((_QWORD *)a1 + 13) + 40LL);
    if ( (*(_WORD *)(v8 + 42) & 0x2FFF) != 0x29D )
    {
LABEL_6:
      v12 = *((_QWORD *)a1 + 5);
      v13 = (__int128 *)(v12 + 88);
      if ( !a3 )
      {
        LODWORD(v12) = *(_DWORD *)(v12 + 288);
        return (struct tagMONITOR *)MonitorFromRect((__int64)v13, a2, v12);
      }
      v17 = *v13;
      v12 = *(unsigned int *)(v12 + 288);
LABEL_8:
      LogicalToPhysicalDPIRect((__int64)&v17, (__int64)&v17, v12, 0LL);
      LODWORD(v12) = 18;
      v13 = &v17;
      return (struct tagMONITOR *)MonitorFromRect((__int64)v13, a2, v12);
    }
    return *(struct tagMONITOR **)(GetDispInfo(v8, v7) + 96);
  }
  if ( a2 - 1 <= 1 )
  {
    return *(struct tagMONITOR **)(GetDispInfo(v8, v7) + 96);
  }
  return 0LL;
}
