/*
 * XREFs of DwmChildRectChange
 * Callers:
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     OffsetWindow
 *     xxxCreateWindowEx
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ?CalculateContentRect@@YA?AUtagRECT@@PEBUtagWND@@PEAH@Z
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     ScaleDPIRect
 */

LONG_PTR __fastcall DwmChildRectChange(struct tagWND *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v6; // rcx
  INT v7; // r14d
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  void *v11; // rbx
  LONG_PTR result; // rax
  __int64 v13; // rcx
  unsigned __int16 ScaledLogPixels; // ax
  __int64 v15; // rbx
  INT v16; // edi
  INT a; // [rsp+30h] [rbp-89h] BYREF
  struct tagRECT v18; // [rsp+38h] [rbp-81h] BYREF
  int v19; // [rsp+50h] [rbp-69h] BYREF
  __int16 v20; // [rsp+54h] [rbp-65h]
  int v21; // [rsp+78h] [rbp-41h]
  __int64 v22; // [rsp+7Ch] [rbp-3Dh]
  struct tagRECT v23; // [rsp+84h] [rbp-35h]
  struct tagRECT v24; // [rsp+94h] [rbp-25h]
  struct tagRECT v25; // [rsp+A4h] [rbp-15h]
  INT v26; // [rsp+B4h] [rbp-5h]
  struct tagRECT v27; // [rsp+C0h] [rbp+7h] BYREF
  struct tagRECT v28; // [rsp+D0h] [rbp+17h] BYREF
  struct tagRECT v29; // [rsp+E0h] [rbp+27h] BYREF

  v1 = *((_QWORD *)a1 + 5);
  a = 0;
  v27 = *(struct tagRECT *)(v1 + 88);
  v28 = *(struct tagRECT *)(v1 + 104);
  v29 = *CalculateContentRect(&v18, a1, &a);
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v4, v3);
  if ( CurrentThreadWin32Thread
    && *CurrentThreadWin32Thread
    && *((_QWORD *)PtiCurrent() + 61)
    && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0
    && (v6 = *((_QWORD *)a1 + 5), (*(_DWORD *)(v6 + 288) & 0x4000000F) == 0x40000000)
    && (v13 = *(unsigned __int16 *)(v6 + 284), (_WORD)v13 != 96) )
  {
    *(_QWORD *)&v18.left = 0LL;
    ScaledLogPixels = GreGetScaledLogPixels(v13);
    v15 = *(_QWORD *)&v18.left;
    v16 = ScaledLogPixels;
    ScaleDPIRect(&v27, (__m128i *)&v27, ScaledLogPixels, 0x60u, *(__int64 *)&v18.left, *(__int64 *)&v18.left);
    ScaleDPIRect(&v28, (__m128i *)&v28, v16, 0x60u, v15, v15);
    ScaleDPIRect(&v29, (__m128i *)&v29, v16, 0x60u, v15, v15);
    v7 = EngMulDiv(a, v16, 96);
  }
  else
  {
    v7 = a;
  }
  WindowMargins::CheckForChanges(a1, 5LL);
  v8 = *(_QWORD *)a1;
  v11 = (void *)ReferenceDwmApiPort(v10, v9);
  result = IncrementDWMWindowUniqueness();
  if ( v11 )
  {
    memset_0(&v19, 0, 0x68uLL);
    v19 = 6815808;
    v23 = v27;
    v20 = 0x8000;
    v21 = 1073741845;
    v22 = v8;
    v25 = v29;
    v26 = v7;
    v24 = v28;
    EtwUpdateEvent(v8, 1073741845LL);
    LpcRequestPort((__int64)v11, (__int64)&v19);
    return ObfDereferenceObject(v11);
  }
  return result;
}
