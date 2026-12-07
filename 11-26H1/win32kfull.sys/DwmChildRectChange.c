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
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  INT v9; // r14d
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  void *v13; // rbx
  LONG_PTR result; // rax
  __int64 v15; // rcx
  unsigned __int16 ScaledLogPixels; // ax
  __int64 v17; // rbx
  INT v18; // edi
  INT a; // [rsp+30h] [rbp-89h] BYREF
  struct tagRECT v20; // [rsp+38h] [rbp-81h] BYREF
  int v21; // [rsp+50h] [rbp-69h] BYREF
  __int16 v22; // [rsp+54h] [rbp-65h]
  int v23; // [rsp+78h] [rbp-41h]
  __int64 v24; // [rsp+7Ch] [rbp-3Dh]
  __m128i v25; // [rsp+84h] [rbp-35h]
  __m128i v26; // [rsp+94h] [rbp-25h]
  __m128i v27; // [rsp+A4h] [rbp-15h]
  INT v28; // [rsp+B4h] [rbp-5h]
  __m128i v29; // [rsp+C0h] [rbp+7h] BYREF
  __m128i v30; // [rsp+D0h] [rbp+17h] BYREF
  __m128i v31; // [rsp+E0h] [rbp+27h] BYREF

  v1 = *((_QWORD *)a1 + 5);
  a = 0;
  v29 = *(__m128i *)(v1 + 88);
  v30 = *(__m128i *)(v1 + 104);
  v31 = *(__m128i *)CalculateContentRect(&v20, a1, &a);
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v4, v3);
  if ( CurrentThreadWin32Thread
    && *CurrentThreadWin32Thread
    && *((_QWORD *)PtiCurrent() + 61)
    && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0
    && (v8 = *((_QWORD *)a1 + 5), (*(_DWORD *)(v8 + 288) & 0x4000000F) == 0x40000000)
    && (v15 = *(unsigned __int16 *)(v8 + 284), (_WORD)v15 != 96) )
  {
    *(_QWORD *)&v20.left = 0LL;
    ScaledLogPixels = GreGetScaledLogPixels(v15);
    v17 = *(_QWORD *)&v20.left;
    v18 = ScaledLogPixels;
    ScaleDPIRect(&v29, &v29, ScaledLogPixels, 0x60u, *(__int64 *)&v20.left, *(__int64 *)&v20.left);
    ScaleDPIRect(&v30, &v30, v18, 0x60u, v17, v17);
    ScaleDPIRect(&v31, &v31, v18, 0x60u, v17, v17);
    v9 = EngMulDiv(a, v18, 96);
  }
  else
  {
    v9 = a;
  }
  WindowMargins::CheckForChanges(a1, 5LL, v6, v7);
  v10 = *(_QWORD *)a1;
  v13 = (void *)ReferenceDwmApiPort(v12, v11);
  result = IncrementDWMWindowUniqueness();
  if ( v13 )
  {
    memset_0(&v21, 0, 0x68uLL);
    v21 = 6815808;
    v25 = v29;
    v22 = 0x8000;
    v23 = 1073741845;
    v24 = v10;
    v27 = v31;
    v28 = v9;
    v26 = v30;
    EtwUpdateEvent(v10, 1073741845LL);
    LpcRequestPort((__int64)v13, (__int64)&v21);
    return ObfDereferenceObject(v13);
  }
  return result;
}
