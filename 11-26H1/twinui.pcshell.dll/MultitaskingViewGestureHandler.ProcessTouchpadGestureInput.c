/*
 * XREFs of ?ProcessTouchpadGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z
 * Callers:
 *     ?ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z
 *     ?FinishSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z
 * Callees:
 *     ?ActivateGestureAction@MultitaskingViewGestureHandler@@AEAAJW4GestureAction@MultitaskingViewGestureHandlerHelpers@@PEBQEAUHWND__@@@Z
 *     ?DetermineTouchpadGestureAction@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureAction@1@W4GestureDirection@1@_NW4MULTITASKING_VIEW_TYPES@@@Z
 *     ?GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall MultitaskingViewGestureHandler::ProcessTouchpadGestureInput(__int64 a1, int a2, char *a3, UINT32 a4)
{
  int v4; // ebx
  int v6; // ecx
  int v10; // r10d
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // edi
  __int64 v15; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // edi
  _DWORD *v21; // rax
  __int64 v22; // rbx
  _DWORD v23[10]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v25; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  v6 = *(_DWORD *)(a1 + 132);
  v10 = -*(_DWORD *)(a1 + 128);
  if ( *(int *)(a1 + 128) > 0 )
  {
    v10 = *(_DWORD *)(a1 + 128);
  }
  v11 = -v6;
  if ( v6 > 0 )
  {
    v11 = v6;
  }
  if ( v10 <= v11 )
  {
    if ( v6 )
    {
      LOBYTE(v4) = v6 > 0;
      ++v4;
    }
  }
  else
  {
    LOBYTE(v4) = *(_DWORD *)(a1 + 128) > 0;
    v4 += 3;
  }
  v12 = *(_QWORD *)(a1 + 88);
  v13 = *(unsigned int *)(a1 + 164);
  v25 = 0;
  v14 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v12 + 24LL))(v12, v13, &v25);
  if ( v14 < 0 )
  {
    v15 = 837LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)v14);
    return (unsigned int)v14;
  }
  if ( v25 == 0xFFFF )
  {
    v17 = *(_QWORD *)(a1 + 88);
    v18 = *(unsigned int *)(a1 + 168);
    v19 = *(unsigned int *)(a1 + 164);
    v23[0] = 0;
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v17 + 48LL))(v17, v19, v18, v23);
    if ( v14 < 0 )
    {
      v15 = 842LL;
      goto LABEL_11;
    }
    switch ( v23[0] )
    {
      case 1:
        v4 = 3;
        break;
      case 2:
        v4 = 1;
        break;
      case 3:
        v4 = 2;
        break;
    }
  }
  if ( a2 == 3 )
  {
    v20 = 0;
    v21 = (_DWORD *)(a1 + 160);
    if ( (a3[4] & 1) != 0 || *v21 == 5 )
    {
      v20 = 7;
    }
  }
  else
  {
    v20 = MultitaskingViewGestureHandlerHelpers::DetermineTouchpadGestureAction(v4, *a3, *((_DWORD *)a3 + 1));
    v21 = (_DWORD *)(a1 + 160);
  }
  if ( v20 == 6 )
  {
    v22 = *(_QWORD *)(a1 + 176);
    if ( MultitaskingViewGestureHandler::GetTimestampForPointerInput((MultitaskingViewGestureHandler *)a1, a4) - v22 < *(_QWORD *)(a1 + 192) )
    {
      goto LABEL_34;
    }
  }
  else
  {
    if ( v20 != 3 )
    {
      if ( v20 != 1 || *v21 != 4 )
      {
        return MultitaskingViewGestureHandler::ActivateGestureAction(a1, v20, 0LL);
      }
      goto LABEL_34;
    }
    if ( *(_DWORD *)(a1 + 160) == 2 )
    {
LABEL_34:
      v20 = 0;
    }
  }
  return MultitaskingViewGestureHandler::ActivateGestureAction(a1, v20, 0LL);
}
