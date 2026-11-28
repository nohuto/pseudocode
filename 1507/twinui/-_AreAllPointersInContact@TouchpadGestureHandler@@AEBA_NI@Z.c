/*
 * XREFs of ?_AreAllPointersInContact@TouchpadGestureHandler@@AEBA_NI@Z @ 0x1804EAC44
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1804EAB70 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall TouchpadGestureHandler::_AreAllPointersInContact(TouchpadGestureHandler *this, UINT32 a2)
{
  bool v3; // bl
  signed int Error; // eax
  size_t v5; // rax
  POINTER_INFO *v6; // rax
  POINTER_INFO *v7; // rdi
  unsigned __int64 v8; // r9
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  signed int v11; // eax
  __int64 i; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  UINT32 pointerCount; // [rsp+50h] [rbp+20h] BYREF
  int v16; // [rsp+54h] [rbp+24h]
  UINT32 entriesCount; // [rsp+60h] [rbp+30h] BYREF
  POINTER_INFO *v18; // [rsp+68h] [rbp+38h]

  v16 = HIDWORD(this);
  v3 = 1;
  entriesCount = 0;
  pointerCount = 0;
  if ( GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, 0LL) )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    v5 = 96LL * entriesCount * pointerCount;
    if ( !is_mul_ok(entriesCount * pointerCount, 0x60uLL) )
      v5 = -1LL;
    v6 = (POINTER_INFO *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    v18 = v6;
    v8 = v6 == 0LL ? 0x8007000E : 0;
    v9 = retaddr;
    if ( v6 )
    {
      if ( GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, v6) )
        v11 = 0;
      else
        v11 = ResultFromKnownLastError();
      v9 = retaddr;
      if ( v11 >= 0 )
      {
        for ( i = 0LL; (unsigned int)i < entriesCount * pointerCount; i = (unsigned int)(i + 1) )
        {
          if ( !v3 )
            break;
          v3 = (v7[i].pointerFlags & 4) != 0;
        }
        goto LABEL_19;
      }
      v8 = (unsigned int)v11;
      v10 = 195LL;
    }
    else
    {
      v10 = 192LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v9,
      (void *)v10,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      (const char *)v8);
LABEL_19:
    v18 = 0LL;
    operator delete[](v7);
    return v3;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xB9,
    (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
    (const char *)(unsigned int)Error);
  return v3;
}
