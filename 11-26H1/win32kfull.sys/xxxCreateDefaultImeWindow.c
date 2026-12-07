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
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // r12d
  __int64 v12; // rdx
  PVOID *v13; // rbx
  PVOID *v14; // r15
  _OWORD *v15; // rax
  _WORD *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  int v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 UserSessionState; // rax
  struct tagWND *Window; // rbx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  HANDLE v39; // rbx
  int v40; // [rsp+98h] [rbp-90h] BYREF
  int v41; // [rsp+9Ch] [rbp-8Ch]
  _OWORD *v42; // [rsp+A0h] [rbp-88h]
  _OWORD *v43; // [rsp+A8h] [rbp-80h]
  _QWORD *v44; // [rsp+B0h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v46[3]; // [rsp+D0h] [rbp-58h] BYREF
  _QWORD v47[3]; // [rsp+E8h] [rbp-40h] BYREF
  _DWORD **Address; // [rsp+148h] [rbp+20h]
  _DWORD *Addressa; // [rsp+148h] [rbp+20h]

  v41 = 0;
  v8 = PtiCurrent();
  if ( !*((_QWORD *)v8 + 103) )
  {
    v39 = *(HANDLE *)(W32GetUserSessionState(v7, v6, v9, v10) + 64672);
    if ( PsGetThreadProcessId(*(PETHREAD *)v8) == v39 )
    {
      CreateInputContext(0LL);
    }
  }
  if ( !*((_QWORD *)v8 + 103) )
  {
    return 0LL;
  }
  if ( a2 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6, v9, v10) + 21040) + 898LL) )
  {
    return 0LL;
  }
  v11 = 1;
  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 10LL) & 1) != 0 )
  {
    return 0LL;
  }
  v12 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v12 + 31) & 0xC0) == 0x40
    && *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 13) + 16LL) + 456LL) != *((_QWORD *)v8 + 57)
    && (*(_DWORD *)(v12 + 28) & 0x10000000) == 0 )
  {
    return 0LL;
  }
  v13 = (PVOID *)*((_QWORD *)v8 + 61);
  v14 = v13 + 17;
  v44 = v13 + 17;
  if ( !v13[17] )
  {
    return 0LL;
  }
  v15 = DesktopAlloc((__int64)v13, 0x18u, 9LL);
  v16 = v15;
  v43 = v15;
  if ( !v15 )
  {
    return 0LL;
  }
  *v15 = xmmword_140363850;
  *((_QWORD *)v15 + 2) = 0x45004D0049LL;
  v42 = v15;
  v17 = -1LL;
  do
  {
    ++v17;
  }
  while ( v16[v17] );
  v40 = 2 * v17;
  v41 = (2 * v17 + 2) & 0x7FFFFFFF;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v47, v13);
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v18);
  if ( !CurrentProcessWin32Process
    || (-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process) == 0 )
  {
    goto LABEL_25;
  }
  v20 = PsGetCurrentProcessWin32Process(-*(_QWORD *)CurrentProcessWin32Process);
  v21 = v20;
  if ( v20 )
  {
    v21 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v20 >> 64) & v20;
  }
  if ( !(unsigned int)IsImmersiveAppRestricted(v21) )
  {
LABEL_25:
    v11 = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v46, 0LL);
  v26 = *(_QWORD *)(W32GetUserSessionState(v23, v22, v24, v25) + 21040);
  v27 = *(unsigned __int16 *)(v26 + 898);
  UserSessionState = W32GetUserSessionState(v26, v28, v29, v30);
  Window = (struct tagWND *)xxxCreateWindowEx(
                              0,
                              *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 898LL),
                              v27,
                              (int)&v40,
                              -2013265920,
                              0,
                              0,
                              0,
                              0,
                              a1,
                              (__int64)v46,
                              0,
                              a3,
                              0LL,
                              0,
                              1024,
                              v11,
                              0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v46, v33);
  if ( Window )
  {
    Address = (_DWORD **)unsafe_cast_fnid_or_class_to_PIMEWND(Window, v34, v35, v36);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v34);
  RtlFreeHeap(*v14, 0, v16);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v47, v37);
  return Window;
}
