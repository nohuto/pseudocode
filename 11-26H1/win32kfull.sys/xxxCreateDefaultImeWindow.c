/*
 * XREFs of ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 * Callers:
 *     xxxCreateWindowEx
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CreateInputContext
 *     DesktopAlloc
 *     unsafe_cast_fnid_or_class_to_PIMEWND
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 */

struct tagWND *__fastcall xxxCreateDefaultImeWindow(struct tagWND *a1, __int16 a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagTHREADINFO *v8; // rsi
  int v9; // r12d
  __int64 v10; // rdx
  PVOID *v11; // rbx
  PVOID *v12; // r15
  _OWORD *v13; // rax
  _WORD *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // ebx
  __int64 v24; // rdx
  __int64 UserSessionState; // rax
  struct tagWND *Window; // rbx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  HANDLE v31; // rbx
  int v32; // [rsp+98h] [rbp-90h] BYREF
  int v33; // [rsp+9Ch] [rbp-8Ch]
  _OWORD *v34; // [rsp+A0h] [rbp-88h]
  _OWORD *v35; // [rsp+A8h] [rbp-80h]
  _QWORD *v36; // [rsp+B0h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v38[3]; // [rsp+D0h] [rbp-58h] BYREF
  _QWORD v39[3]; // [rsp+E8h] [rbp-40h] BYREF
  _DWORD **Address; // [rsp+148h] [rbp+20h]
  _DWORD *Addressa; // [rsp+148h] [rbp+20h]

  v33 = 0;
  v8 = PtiCurrent();
  if ( !*((_QWORD *)v8 + 103) )
  {
    v31 = *(HANDLE *)(W32GetUserSessionState(v7, v6) + 64672);
    if ( PsGetThreadProcessId(*(PETHREAD *)v8) == v31 )
    {
      CreateInputContext(0LL);
    }
  }
  if ( !*((_QWORD *)v8 + 103) )
  {
    return 0LL;
  }
  if ( a2 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6) + 21040) + 898LL) )
  {
    return 0LL;
  }
  v9 = 1;
  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 10LL) & 1) != 0 )
  {
    return 0LL;
  }
  v10 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v10 + 31) & 0xC0) == 0x40
    && *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 13) + 16LL) + 456LL) != *((_QWORD *)v8 + 57)
    && (*(_DWORD *)(v10 + 28) & 0x10000000) == 0 )
  {
    return 0LL;
  }
  v11 = (PVOID *)*((_QWORD *)v8 + 61);
  v12 = v11 + 17;
  v36 = v11 + 17;
  if ( !v11[17] )
  {
    return 0LL;
  }
  v13 = DesktopAlloc((__int64)v11, 0x18u, 9LL);
  v14 = v13;
  v35 = v13;
  if ( !v13 )
  {
    return 0LL;
  }
  *v13 = xmmword_140363850;
  *((_QWORD *)v13 + 2) = 0x45004D0049LL;
  v34 = v13;
  v15 = -1LL;
  do
  {
    ++v15;
  }
  while ( v14[v15] );
  v32 = 2 * v15;
  v33 = (2 * v15 + 2) & 0x7FFFFFFF;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v39, v11);
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v16);
  if ( !CurrentProcessWin32Process
    || (-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process) == 0 )
  {
    goto LABEL_25;
  }
  v18 = PsGetCurrentProcessWin32Process(-*(_QWORD *)CurrentProcessWin32Process);
  v19 = v18;
  if ( v18 )
  {
    v19 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v18 >> 64) & v18;
  }
  if ( !(unsigned int)IsImmersiveAppRestricted(v19) )
  {
LABEL_25:
    v9 = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v38, 0LL);
  v22 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 21040);
  v23 = *(unsigned __int16 *)(v22 + 898);
  UserSessionState = W32GetUserSessionState(v22, v24);
  Window = (struct tagWND *)xxxCreateWindowEx(
                              0,
                              *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 898LL),
                              v23,
                              (int)&v32,
                              -2013265920,
                              0,
                              0,
                              0,
                              0,
                              a1,
                              (__int64)v38,
                              0,
                              a3,
                              0LL,
                              0,
                              1024,
                              v9,
                              0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v38, v27);
  if ( Window )
  {
    Address = (_DWORD **)unsafe_cast_fnid_or_class_to_PIMEWND(Window);
    if ( Address )
    {
      Addressa = *Address;
    }
    else
    {
      Addressa = 0LL;
    }
    if ( Addressa )
    {
      ProbeForWrite(Addressa, 0x38uLL, 4u);
      Addressa[11] |= 8u;
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40
        && *(struct tagTHREADINFO **)(*((_QWORD *)a1 + 13) + 16LL) != v8 )
      {
        Addressa[11] |= 0x10u;
      }
    }
    else
    {
      xxxDestroyWindow(Window);
      Window = 0LL;
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v28);
  RtlFreeHeap(*v12, 0, v14);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v39, v29);
  return Window;
}
