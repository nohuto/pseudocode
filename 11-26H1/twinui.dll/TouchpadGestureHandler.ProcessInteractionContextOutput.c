/*
 * XREFs of ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_CancelGesture@TouchpadGestureHandler@@AEAAXXZ
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall TouchpadGestureHandler::ProcessInteractionContextOutput(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        const struct INTERACTION_CONTEXT_OUTPUT *a3,
        __int64 a4)
{
  unsigned int v7; // r15d
  UINT32 v8; // r13d
  bool v9; // r14
  signed int Error; // eax
  __int64 v11; // rax
  POINTER_INFO *v12; // rbx
  signed int v13; // eax
  const struct std::nothrow_t *v14; // rdx
  POINTER_FLAGS *p_pointerFlags; // rcx
  ULONGLONG v16; // rbx
  int v17; // eax
  int v18; // eax
  int v19; // ebx
  unsigned int v20; // r14d
  unsigned int v21; // r15d
  unsigned int v22; // esi
  int v23; // eax
  __int64 v24; // r10
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v28; // edx
  int v29; // ebx
  int v30; // ecx
  int v31; // eax
  unsigned int v32; // r10d
  int v33; // ecx
  int v34; // edx
  __int64 v35; // rdx
  int v36; // eax
  int v37; // eax
  __int64 v38; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 pointerCount; // [rsp+A0h] [rbp+50h] BYREF
  __int64 entriesCount; // [rsp+A8h] [rbp+58h] BYREF

  if ( *(_DWORD *)a3 != 1 )
  {
    return 0LL;
  }
  LODWORD(entriesCount) = 1;
  LOBYTE(pointerCount) = 0;
  v7 = 2;
  if ( (int)wil::wnf_query_nothrow<unsigned long>(&WNF_SHEL_LOCKSCREEN_ACTIVE, (char *)&pointerCount, &entriesCount, a4) >= 0
    && (_DWORD)entriesCount
    && (_BYTE)pointerCount )
  {
    goto LABEL_42;
  }
  if ( *((_DWORD *)this + 10) )
  {
    goto LABEL_5;
  }
  v28 = *(_DWORD *)a2;
  v29 = (int)*((float *)a3 + 10);
  v30 = -(int)*((float *)a3 + 11);
  if ( (int)*((float *)a3 + 11) > 0 )
  {
    v30 = (int)*((float *)a3 + 11);
  }
  v31 = -v29;
  if ( v29 > 0 )
  {
    v31 = (int)*((float *)a3 + 10);
  }
  if ( v31 < v30 )
  {
    v32 = 4;
    if ( (int)*((float *)a3 + 11) < 0 )
    {
      v32 = 2;
    }
    v29 = (int)*((float *)a3 + 11);
  }
  else
  {
    v32 = ((v29 >> 31) & 0xFFFFFFFE) + 3;
  }
  LODWORD(pointerCount) = 0;
  v33 = *((_DWORD *)this + 12);
  if ( v33 == -1 )
  {
    v34 = v28 - 3;
    if ( v34 )
    {
      if ( v34 == 1 )
      {
        v35 = 2LL;
      }
      else
      {
        v35 = 0LL;
      }
    }
    else
    {
      v35 = 1LL;
    }
    v36 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 40LL))(
            *((_QWORD *)this + 7),
            v35,
            v32,
            &pointerCount);
    if ( v36 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        291LL,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v36);
      goto LABEL_42;
    }
    v33 = pointerCount;
  }
  v37 = -v29;
  if ( v29 > 0 )
  {
    v37 = v29;
  }
  if ( v37 >= v33 )
  {
    TouchpadGestureHandler::_StartGesture(this, a2, (int)*((float *)a3 + 10), (int)*((float *)a3 + 11));
    return 0LL;
  }
LABEL_42:
  if ( !*((_DWORD *)this + 10) )
  {
    return 0LL;
  }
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
  v8 = *((_DWORD *)a2 + 1);
  v9 = 1;
  LODWORD(entriesCount) = 0;
  LODWORD(pointerCount) = 0;
  if ( GetPointerFrameInfoHistory(v8, (UINT32 *)&entriesCount, (UINT32 *)&pointerCount, 0LL) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  if ( Error < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      254LL,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      (const char *)(unsigned int)Error);
  }
  else
  {
    v11 = 96LL * (unsigned int)(entriesCount * pointerCount);
    if ( !is_mul_ok((unsigned int)(entriesCount * pointerCount), 0x60uLL) )
    {
      v11 = -1LL;
    }
    v12 = (POINTER_INFO *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      if ( GetPointerFrameInfoHistory(v8, (UINT32 *)&entriesCount, (UINT32 *)&pointerCount, v12) )
      {
        v13 = 0;
      }
      else
      {
        v13 = ResultFromKnownLastError();
      }
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          264LL,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
          (const char *)(unsigned int)v13);
      }
      else
      {
        v14 = 0LL;
        if ( (_DWORD)entriesCount * (_DWORD)pointerCount )
        {
          p_pointerFlags = &v12->pointerFlags;
          do
          {
            if ( !v9 )
            {
              break;
            }
            v9 = (*p_pointerFlags & 4) != 0;
            v14 = (const struct std::nothrow_t *)(unsigned int)((_DWORD)v14 + 1);
            p_pointerFlags += 24;
          }
          while ( (unsigned int)v14 < (int)entriesCount * (int)pointerCount );
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        261LL,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)0x8007000ELL);
    }
    operator delete(v12, v14);
    if ( !v9 )
    {
      *((_QWORD *)this + 2) = GetTickCount64();
      return 0LL;
    }
  }
  v16 = *((_QWORD *)this + 2) + 100LL;
  if ( GetTickCount64() > v16 )
  {
    *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a3 + 60);
  }
  entriesCount = 0LL;
  v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 32LL))(
          *((_QWORD *)this + 7),
          *((unsigned int *)this + 10),
          *((unsigned int *)this + 11),
          &entriesCount);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      86LL,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      (const char *)(unsigned int)v17);
  }
  else if ( entriesCount )
  {
    if ( *(_DWORD *)a2 == 3 )
    {
      v7 = *(_DWORD *)a2 - 3 + 1;
    }
    else if ( *(_DWORD *)a2 != 4 )
    {
      v7 = 0;
    }
    v38 = 0LL;
    v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 32LL))(
            *((_QWORD *)this + 7),
            v7,
            *((unsigned int *)this + 11),
            &v38);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        90LL,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v18);
    }
    if ( v7
      && *((_DWORD *)this + 10) == 1
      && v7 != 1
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)entriesCount + 56LL))(entriesCount)
      && v38
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v38 + 64LL))(v38) )
    {
      TouchpadGestureHandler::_CancelGesture(this);
      TouchpadGestureHandler::_StartGesture(this, a2, (int)*((float *)a3 + 10), (int)*((float *)a3 + 11));
LABEL_36:
      v25 = v38;
      if ( v38 )
      {
        v38 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      goto LABEL_38;
    }
    v19 = (int)*((float *)this + 7);
    v20 = (int)*((float *)this + 6);
    v21 = (int)*((float *)a3 + 6);
    v22 = (int)*((float *)a3 + 5);
    pointerCount = 0LL;
    v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 7) + 32LL))(
            *((_QWORD *)this + 7),
            *((unsigned int *)this + 10),
            *((unsigned int *)this + 11),
            &pointerCount);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        188LL,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v23);
    }
    else
    {
      v24 = pointerCount;
      if ( !pointerCount )
      {
        goto LABEL_34;
      }
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, _DWORD))(*(_QWORD *)pointerCount + 32LL))(
        pointerCount,
        v22,
        v21,
        v20,
        v19,
        *((_DWORD *)a2 + 1));
    }
    v24 = pointerCount;
LABEL_34:
    if ( v24 )
    {
      pointerCount = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    goto LABEL_36;
  }
LABEL_38:
  v26 = entriesCount;
  if ( entriesCount )
  {
    entriesCount = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return 0LL;
}
