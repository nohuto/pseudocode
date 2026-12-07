/*
 * XREFs of NtUserDeferWindowPosAndBand
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeferWindowPosAndBand@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@W4WindowBandOptions@@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?TransformSWPCoords@@YAXPEAUtagWND@@PEAH111I@Z
 *     ?ValidateHWNDIA@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 *     ?ValidateHWNDND@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 *     DestroySMWP
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

__int64 __fastcall NtUserDeferWindowPosAndBand(
        __int64 a1,
        __int64 a2,
        struct tagWND *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        unsigned int a8,
        int a9,
        int a10)
{
  __int64 v12; // rsi
  int v13; // r12d
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // r13d
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r14
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  struct tagWND *v31; // r15
  bool v32; // di
  int v33; // eax
  char v34; // cl
  __int64 *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  struct tagWND *v39; // [rsp+50h] [rbp-20h] BYREF
  struct tagWND *v40; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v41[8]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v42; // [rsp+68h] [rbp-8h]
  int v44; // [rsp+C8h] [rbp+58h] BYREF

  v44 = a4;
  v12 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v13 = a4;
  v41[0] = 0;
  v14 = EnterCrit(0LL, 0LL);
  v42 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v41, v15, v16, v17);
  v18 = a8;
  if ( (a8 & 0xFFFD9800) != 0 )
  {
    v19 = 1004;
LABEL_3:
    UserSetLastError(v19);
    goto LABEL_19;
  }
  v20 = HMValidateHandleWithDescriptor(a1, 4u, 0);
  v24 = v20;
  if ( !v20 )
  {
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(v20 + 24) & 4) != 0 )
  {
    if ( a10 )
    {
      DestroySMWP(v20, v21, v22, v23);
    }
    v19 = 1405;
    goto LABEL_3;
  }
  LOBYTE(v25) = ValidateHWNDND(a2, &v39);
  if ( v25 && (unsigned int)ValidateHWNDIA(a3, &v40) )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v29);
    v31 = v39;
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v39, CurrentThreadDpiAwarenessContext) )
    {
      TransformSWPCoords(v31, &v44, &a5, &a6, &a7, v18);
      v13 = v44;
    }
    v32 = a10 != 0;
    v33 = IsImmersiveBroker(*(_QWORD *)(v14 + 456));
    v34 = v32 | 2;
    if ( !v33 )
    {
      v34 = v32;
    }
    v35 = (__int64 *)_DeferWindowPosAndBand(v24, (__int64)v31, v40, v13, a5, a6, a7, v18, a9, v34);
    if ( v35 )
    {
      v12 = *v35;
    }
  }
  else if ( a10 )
  {
    DestroySMWP(v24, v26, v27, v28);
  }
LABEL_19:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v41);
  UserSessionSwitchLeaveCrit(v37, v36);
  return v12;
}
