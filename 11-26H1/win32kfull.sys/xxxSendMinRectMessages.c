/*
 * XREFs of xxxSendMinRectMessages
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     NtUserGetWindowMinimizeRect
 *     xxxMinimizeHungWindow
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     PopAndFreeW32ThreadLock
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxSendMinRectMessages(__int64 *a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v4; // rbp
  struct tagTHREADINFO *v5; // rbx
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned int v8; // ebx
  struct tagWND *v9; // rsi
  unsigned int *v10; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v15[4]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+8h] BYREF

  v2 = 0;
  if ( a1 )
  {
    v4 = *a1;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = PtiCurrent();
  if ( ((*((_DWORD *)v5 + 178) | *(_DWORD *)(**((_QWORD **)v5 + 62) + 16LL)) & 0x800) != 0 )
  {
    xxxCallHook(5LL, v4, a2, 10LL);
    v2 = 1;
  }
  v6 = *((_QWORD *)v5 + 62);
  if ( *(_QWORD *)(v6 + 224) )
  {
    Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v15, *((void **)v5 + 61));
    v8 = 0;
    v9 = 0LL;
    while ( 1 )
    {
      v10 = *(unsigned int **)(v6 + 224);
      if ( !v10 )
      {
        break;
      }
      if ( v10[3] )
      {
        break;
      }
      v7 = *v10;
      if ( v8 >= (unsigned int)v7 )
      {
        break;
      }
      if ( *(struct tagWND **)&v10[4 * v8 + 6] == v9 )
      {
        ++v8;
      }
      if ( v8 >= (unsigned int)v7 )
      {
        break;
      }
      v9 = *(struct tagWND **)&v10[4 * v8 + 6];
      if ( !v9 )
      {
        break;
      }
      v12 = *(_QWORD *)&v10[4 * v8 + 6];
      v16 = 0LL;
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v12);
      if ( xxxSendTransformableMessageTimeout(v9, 0x8Bu, 0, 100, (__int64)&v16, 1, 0) )
      {
        v2 = 1;
      }
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v13);
    }
    if ( v15[2] != -1LL )
    {
      PopAndFreeW32ThreadLock((__int64)v15, v7);
    }
  }
  return v2;
}
