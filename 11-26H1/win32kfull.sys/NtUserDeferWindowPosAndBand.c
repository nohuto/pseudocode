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
  unsigned int v16; // r13d
  int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r14
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  struct tagWND *v25; // r15
  bool v26; // di
  int v27; // eax
  char v28; // cl
  __int64 *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  struct tagWND *v33; // [rsp+50h] [rbp-20h] BYREF
  struct tagWND *v34; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v35[8]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v36; // [rsp+68h] [rbp-8h]
  int v38; // [rsp+C8h] [rbp+58h] BYREF

  v38 = a4;
  v12 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v13 = a4;
  v35[0] = 0;
  v14 = EnterCrit(0LL, 0LL);
  v36 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v35, v15);
  v16 = a8;
  if ( (a8 & 0xFFFD9800) != 0 )
  {
    v17 = 1004;
LABEL_3:
    UserSetLastError(v17);
    goto LABEL_19;
  }
  v18 = HMValidateHandleWithDescriptor(a1, 4u, 0);
  v20 = v18;
  if ( !v18 )
  {
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(v18 + 24) & 4) != 0 )
  {
    if ( a10 )
    {
      DestroySMWP(v18, v19);
    }
    v17 = 1405;
    goto LABEL_3;
  }
  LOBYTE(v21) = ValidateHWNDND(a2, &v33);
  if ( v21 && (unsigned int)ValidateHWNDIA(a3, &v34) )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v23);
    v25 = v33;
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v33, CurrentThreadDpiAwarenessContext) )
    {
      TransformSWPCoords(v25, &v38, &a5, &a6, &a7, v16);
      v13 = v38;
    }
    v26 = a10 != 0;
    v27 = IsImmersiveBroker(*(_QWORD *)(v14 + 456));
    v28 = v26 | 2;
    if ( !v27 )
    {
      v28 = v26;
    }
    v29 = (__int64 *)_DeferWindowPosAndBand(v20, (__int64)v25, v34, v13, a5, a6, a7, v16, a9, v28);
    if ( v29 )
    {
      v12 = *v29;
    }
  }
  else if ( a10 )
  {
    DestroySMWP(v20, v22);
  }
LABEL_19:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v35);
  UserSessionSwitchLeaveCrit(v31, v30);
  return v12;
}
