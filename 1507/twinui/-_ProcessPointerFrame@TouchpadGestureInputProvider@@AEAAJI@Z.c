/*
 * XREFs of ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1804EB494
 * Callers:
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1804EB248 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1804EB314 (-_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1804EB3B0 (-_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::_ProcessPointerFrame(TouchpadGestureInputProvider *this, UINT32 a2)
{
  unsigned int LastErrorPreRelease; // edi
  const char *v5; // r9
  size_t v7; // rax
  POINTER_INFO *v8; // rax
  const char *v9; // r9
  POINTER_INFO *v10; // rbx
  __int64 v11; // rdx
  UINT32 frameId; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  UINT32 entriesCount; // [rsp+50h] [rbp+18h] BYREF
  UINT32 pointerCount; // [rsp+58h] [rbp+20h] BYREF

  LastErrorPreRelease = 0;
  entriesCount = 0;
  pointerCount = 0;
  if ( !GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, 0LL) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0xCA,
             (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v5);
  if ( entriesCount && pointerCount )
  {
    v7 = 96LL * entriesCount * pointerCount;
    if ( !is_mul_ok(entriesCount * pointerCount, 0x60uLL) )
      v7 = -1LL;
    v8 = (POINTER_INFO *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v8;
    if ( v8 )
    {
      if ( GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, v8) )
      {
        frameId = v10->frameId;
        if ( frameId > *((_DWORD *)this + 13) )
        {
          v13 = pointerCount;
          v14 = entriesCount;
          v15 = *((_QWORD *)this + 5);
          *((_DWORD *)this + 13) = frameId;
          *((_DWORD *)this + 14) = a2;
          v16 = ProcessPointerFramesInteractionContext(v15, v14, v13, v10);
          v17 = v16;
          if ( v16 < 0 )
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xD8,
              (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
              (const char *)(unsigned int)v16);
          LastErrorPreRelease = v17;
        }
        goto LABEL_16;
      }
      v11 = 209LL;
    }
    else
    {
      v11 = 208LL;
    }
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)v11,
                            (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                            v9);
LABEL_16:
    operator delete[](v10);
    return LastErrorPreRelease;
  }
  return 0LL;
}
