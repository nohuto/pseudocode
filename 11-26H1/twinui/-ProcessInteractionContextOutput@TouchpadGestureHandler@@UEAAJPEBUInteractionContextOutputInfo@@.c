/*
 * XREFs of ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180079550
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x18003FD00 (-_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x18003FE14 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180079AC8 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108588 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_CancelGesture@TouchpadGestureHandler@@AEAAXXZ @ 0x180367DA8 (-_CancelGesture@TouchpadGestureHandler@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall TouchpadGestureHandler::ProcessInteractionContextOutput(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        const struct INTERACTION_CONTEXT_OUTPUT *a3)
{
  unsigned int v6; // r15d
  UINT32 v7; // r13d
  bool v8; // r14
  signed int Error; // eax
  unsigned __int64 v10; // rax
  POINTER_INFO *v11; // rbx
  signed int v12; // eax
  const struct std::nothrow_t *v13; // rdx
  POINTER_FLAGS *p_pointerFlags; // rcx
  ULONGLONG v15; // rbx
  int v16; // eax
  int v17; // eax
  int v18; // ebx
  unsigned int v19; // r14d
  unsigned int v20; // r15d
  unsigned int v21; // esi
  int v22; // eax
  __int64 v23; // r10
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v27; // edx
  int v28; // ebx
  int v29; // ecx
  int v30; // eax
  unsigned int v31; // r10d
  int v32; // ecx
  int v33; // edx
  __int64 v34; // rdx
  int v35; // eax
  int v36; // eax
  __int64 v37; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 pointerCount; // [rsp+A0h] [rbp+50h] BYREF
  __int64 entriesCount; // [rsp+A8h] [rbp+58h] BYREF

  if ( *(_DWORD *)a3 != 1 )
    return 0LL;
  LODWORD(entriesCount) = 1;
  LOBYTE(pointerCount) = 0;
  v6 = 2;
  if ( (int)wil::wnf_query_nothrow<unsigned long>(&WNF_SHEL_LOCKSCREEN_ACTIVE, &pointerCount, &entriesCount) >= 0
    && (_DWORD)entriesCount
    && (_BYTE)pointerCount )
  {
    goto LABEL_42;
  }
  if ( *((_DWORD *)this + 10) )
    goto LABEL_5;
  v27 = *(_DWORD *)a2;
  v28 = (int)*((float *)a3 + 10);
  v29 = -(int)*((float *)a3 + 11);
  if ( (int)*((float *)a3 + 11) > 0 )
    v29 = (int)*((float *)a3 + 11);
  v30 = -v28;
  if ( v28 > 0 )
    v30 = (int)*((float *)a3 + 10);
  if ( v30 < v29 )
  {
    v31 = 4;
    if ( (int)*((float *)a3 + 11) < 0 )
      v31 = 2;
    v28 = (int)*((float *)a3 + 11);
  }
  else
  {
    v31 = ((v28 >> 31) & 0xFFFFFFFE) + 3;
  }
  LODWORD(pointerCount) = 0;
  v32 = *((_DWORD *)this + 12);
  if ( v32 == -1 )
  {
    v33 = v27 - 3;
    if ( v33 )
    {
      if ( v33 == 1 )
        v34 = 2LL;
      else
        v34 = 0LL;
    }
    else
    {
      v34 = 1LL;
    }
    v35 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 40LL))(
            *((_QWORD *)this + 7),
            v34,
            v31,
            &pointerCount);
    if ( v35 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x123,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v35);
      goto LABEL_42;
    }
    v32 = pointerCount;
  }
  v36 = -v28;
  if ( v28 > 0 )
    v36 = v28;
  if ( v36 >= v32 )
  {
    TouchpadGestureHandler::_StartGesture(this, a2, (int)*((float *)a3 + 10), (int)*((float *)a3 + 11));
    return 0LL;
  }
LABEL_42:
  if ( !*((_DWORD *)this + 10) )
    return 0LL;
LABEL_5:
  if ( (*((_BYTE *)a3 + 4) & 2) != 0 )
  {
    TouchpadGestureHandler::_FinishGesture(
      this,
      a2,
      (int)*((float *)a3 + 5),
      (int)*((float *)a3 + 6),
      (int)*((float *)this + 6),
      (int)*((float *)this + 7));
    return 0LL;
  }
  if ( (*((_BYTE *)a3 + 4) & 4) != 0 )
  {
    TouchpadGestureHandler::_CancelGesture(this);
    return 0LL;
  }
  v7 = *((_DWORD *)a2 + 1);
  v8 = 1;
  LODWORD(entriesCount) = 0;
  LODWORD(pointerCount) = 0;
  if ( GetPointerFrameInfoHistory(v7, (UINT32 *)&entriesCount, (UINT32 *)&pointerCount, 0LL) )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFE,
      (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      (const char *)(unsigned int)Error);
  }
  else
  {
    v10 = 96LL * (unsigned int)(entriesCount * pointerCount);
    if ( !is_mul_ok((unsigned int)(entriesCount * pointerCount), 0x60uLL) )
      v10 = -1LL;
    v11 = (POINTER_INFO *)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
    if ( v11 )
    {
      if ( GetPointerFrameInfoHistory(v7, (UINT32 *)&entriesCount, (UINT32 *)&pointerCount, v11) )
        v12 = 0;
      else
        v12 = ResultFromKnownLastError();
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x108,
          (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
          (const char *)(unsigned int)v12);
      }
      else
      {
        v13 = 0LL;
        if ( (_DWORD)entriesCount * (_DWORD)pointerCount )
        {
          p_pointerFlags = &v11->pointerFlags;
          do
          {
            if ( !v8 )
              break;
            v8 = (*p_pointerFlags & 4) != 0;
            v13 = (const struct std::nothrow_t *)(unsigned int)((_DWORD)v13 + 1);
            p_pointerFlags += 24;
          }
          while ( (unsigned int)v13 < (int)entriesCount * (int)pointerCount );
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x105,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)0x8007000ELL);
    }
    operator delete(v11, v13);
    if ( !v8 )
    {
      *((_QWORD *)this + 2) = GetTickCount64();
      return 0LL;
    }
  }
  v15 = *((_QWORD *)this + 2) + 100LL;
  if ( GetTickCount64() > v15 )
    *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a3 + 60);
  entriesCount = 0LL;
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 32LL))(
          *((_QWORD *)this + 7),
          *((unsigned int *)this + 10),
          *((unsigned int *)this + 11),
          &entriesCount);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x56,
      (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      (const char *)(unsigned int)v16);
  }
  else if ( entriesCount )
  {
    if ( *(_DWORD *)a2 == 3 )
    {
      v6 = *(_DWORD *)a2 - 3 + 1;
    }
    else if ( *(_DWORD *)a2 != 4 )
    {
      v6 = 0;
    }
    v37 = 0LL;
    v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 32LL))(
            *((_QWORD *)this + 7),
            v6,
            *((unsigned int *)this + 11),
            &v37);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5A,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v17);
    if ( v6
      && *((_DWORD *)this + 10) == 1
      && v6 != 1
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)entriesCount + 56LL))(entriesCount)
      && v37
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v37 + 64LL))(v37) )
    {
      TouchpadGestureHandler::_CancelGesture(this);
      TouchpadGestureHandler::_StartGesture(this, a2, (int)*((float *)a3 + 10), (int)*((float *)a3 + 11));
LABEL_36:
      v24 = v37;
      if ( v37 )
      {
        v37 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      goto LABEL_38;
    }
    v18 = (int)*((float *)this + 7);
    v19 = (int)*((float *)this + 6);
    v20 = (int)*((float *)a3 + 6);
    v21 = (int)*((float *)a3 + 5);
    pointerCount = 0LL;
    v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 32LL))(
            *((_QWORD *)this + 7),
            *((unsigned int *)this + 10),
            *((unsigned int *)this + 11),
            &pointerCount);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBC,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v22);
    }
    else
    {
      v23 = pointerCount;
      if ( !pointerCount )
        goto LABEL_34;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, _DWORD))(*(_QWORD *)pointerCount + 32LL))(
        pointerCount,
        v21,
        v20,
        v19,
        v18,
        *((_DWORD *)a2 + 1));
    }
    v23 = pointerCount;
LABEL_34:
    if ( v23 )
    {
      pointerCount = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    goto LABEL_36;
  }
LABEL_38:
  v25 = entriesCount;
  if ( entriesCount )
  {
    entriesCount = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  return 0LL;
}
