/*
 * XREFs of ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 * Callers:
 *     ?_DeferWindowPosAndBand@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@W4WindowBandOptions@@@Z
 *     ?AddSelfAndOwnees@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@11HI@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMoveSizeSetWindowPosOld@@YAXPEAUMOVESIZEDATA@@UtagRECT@@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     xxxArrangeIconicWindows
 *     xxxSetWindowPosAndBand
 *     xxxSetWindowRgn
 * Callees:
 *     ?ExtendRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     DestroySMWP
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     HWInsertAfter
 */

__int64 __fastcall _DeferWindowPos(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  __int64 v10; // r12
  __int64 v11; // rcx
  __int64 v13; // rdx
  int v14; // r13d
  unsigned int v16; // ebx
  __int64 UserSessionState; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rbx
  unsigned int v25; // r8d
  int v26; // edx
  __int16 v27; // ax
  int v28; // edx
  int v29; // r8d
  LONG v30; // edx
  LONG v31; // ecx
  unsigned int v32; // r8d
  __int64 v34; // rax
  unsigned int v35; // ecx
  struct tagRECT v36; // xmm0
  LONG left; // ecx
  unsigned __int64 v38; // rdx
  int v39; // eax
  __int64 v40; // [rsp+20h] [rbp-30h] BYREF
  struct tagRECT v41; // [rsp+28h] [rbp-28h] BYREF
  struct tagRECT v42; // [rsp+38h] [rbp-18h] BYREF

  v10 = 1LL;
  v11 = *(unsigned int *)(a1 + 32);
  v13 = 0LL;
  v14 = a4;
  if ( *(_DWORD *)(a1 + 28) + 1 > (int)v11 )
  {
    v16 = v11 + 4;
    if ( (int)v11 + 4 < (unsigned int)v11
      || v16 > 0xC30C30
      || ((UserSessionState = W32GetUserSessionState(v11, 0LL, a3, a4),
           v18 = 168LL * v16,
           v19 = 168LL * *(int *)(a1 + 32),
           v20 = *(_QWORD *)(a1 + 40),
           a1 != UserSessionState + 64376)
        ? (v21 = UserReAllocPoolWithQuota(v20, v19, v18, 2004054869LL))
        : (v21 = UserReAllocPool(v20, v19, v18, 2004054869LL)),
          v13 = 0LL,
          !v21) )
    {
      DestroySMWP(a1, 0LL, a3, a4);
      return 0LL;
    }
    *(_QWORD *)(a1 + 40) = v21;
    *(_DWORD *)(a1 + 32) = v16;
  }
  v22 = *(int *)(a1 + 28);
  v23 = *(_QWORD *)(a1 + 40);
  v24 = 168 * v22;
  *(_DWORD *)(a1 + 28) = v22 + 1;
  *(_QWORD *)(168 * v22 + v23) = *(_QWORD *)a2;
  if ( (*(_BYTE *)(*(_QWORD *)(a2 + 40) + 20LL) & 0x20) == 0 )
  {
    v10 = HWInsertAfter(a3);
  }
  *(_DWORD *)(v24 + v23 + 20) = a5;
  *(_DWORD *)(v24 + v23 + 24) = a6;
  *(_DWORD *)(v24 + v23 + 28) = a7;
  *(_QWORD *)(v24 + v23 + 8) = v10;
  *(_DWORD *)(v24 + v23 + 16) = v14;
  *(_DWORD *)(v24 + v23 + 32) = a8;
  v25 = *(_DWORD *)(v24 + v23 + 156) & 0xFFFFFD1F;
  *(_QWORD *)(v24 + v23 + 112) = v13;
  *(_QWORD *)(v24 + v23 + 120) = v13;
  *(_QWORD *)(v24 + v23 + 128) = v13;
  *(_QWORD *)(v24 + v23 + 136) = 0LL;
  *(_QWORD *)(v24 + v23 + 144) = 0LL;
  *(_DWORD *)(v24 + v23 + 156) = v25;
  if ( (a8 & 3) != 3 || (v26 = v25, (a8 & 4) == 0) && a3 == -1 )
  {
    v26 = v25 | 0x20;
    *(_QWORD *)(v24 + v23 + 128) = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 256LL);
  }
  *(_DWORD *)(v24 + v23 + 156) = v26 & 0xFFFFF2E0;
  *(_DWORD *)(v24 + v23 + 152) = a9;
  v27 = IsRectEmptyInl((const struct tagRECT *)(*(_QWORD *)(a2 + 40) + 88LL));
  *(_DWORD *)(v24 + v23 + 156) = v28 ^ ((unsigned __int16)v28 ^ (unsigned __int16)(v27 << 12)) & 0x1000;
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    v29 = *(_DWORD *)(v24 + v23 + 32);
    if ( (v29 & 0xC00000) != 0 )
    {
      v30 = *(_DWORD *)(v24 + v23 + 20);
      v42.left = *(_DWORD *)(v24 + v23 + 16);
      v42.right = *(_DWORD *)(v24 + v23 + 24) + v42.left;
      v31 = v30 + *(_DWORD *)(v24 + v23 + 28);
      v42.top = v30;
      v42.bottom = v31;
      if ( (v29 & 0x800000) != 0 )
      {
        v32 = 18;
      }
      else
      {
        v32 = *(_DWORD *)(*(_QWORD *)(a2 + 40) + 288LL);
      }
      v34 = MonitorFromRect((__int64)&v42, 2u, v32);
      v35 = *(_DWORD *)(v24 + v23 + 32);
      v40 = v34;
      if ( (v35 & 0x800000) != 0 )
      {
        PhysicalToLogicalDPIRect(
          (__int64)&v42,
          (__int64)&v42,
          *(unsigned int *)(*(_QWORD *)(a2 + 40) + 288LL),
          (__int64)&v40);
        v34 = v40;
        v35 = *(_DWORD *)(v24 + v23 + 32) & 0xFF7FFFFF;
        *(_DWORD *)(v24 + v23 + 32) = v35;
      }
      if ( (v35 & 0x400000) != 0 )
      {
        v36 = *WindowMargins::ExtendRect(
                 &v41,
                 (struct tagRECT *)a2,
                 (const struct tagWND *)&v42,
                 (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v34 + 40) + 60LL));
        *(_DWORD *)(v24 + v23 + 32) &= ~0x400000u;
        v42 = v36;
      }
      left = v42.left;
      v38 = *(_QWORD *)&v42.left;
      *(_DWORD *)(v24 + v23 + 24) = v42.right - v42.left;
      v38 >>= 32;
      v39 = v42.bottom - v38;
      *(_DWORD *)(v24 + v23 + 16) = left;
      *(_DWORD *)(v24 + v23 + 28) = v39;
      *(_DWORD *)(v24 + v23 + 20) = v38;
    }
  }
  return a1;
}
