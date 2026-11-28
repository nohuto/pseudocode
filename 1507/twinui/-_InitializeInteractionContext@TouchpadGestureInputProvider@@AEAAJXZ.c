/*
 * XREFs of ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x1800BE5CC
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x1800BE700 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1804EB248 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@details@0@$$QEAV_lambda_6bd7261a10689c000d661dd35451fb5d_@@@Z @ 0x1800BE954 (--$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_6bd72.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::_InitializeInteractionContext(TouchpadGestureInputProvider *this)
{
  __int64 v1; // r9
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  int v6; // eax
  char v7; // al
  __int64 v9; // rdx
  _QWORD *v10; // [rsp+20h] [rbp-10h] BYREF
  char v11; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v13; // [rsp+50h] [rbp+20h] BYREF
  int v14; // [rsp+58h] [rbp+28h] BYREF
  int v15; // [rsp+5Ch] [rbp+2Ch]
  __int64 *v16; // [rsp+60h] [rbp+30h] BYREF

  v1 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  v13 = v1;
  if ( !v1 )
  {
    v3 = CreateInteractionContext(&v13);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xE9,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
  }
  v16 = &v13;
  wil::ScopeExit<_lambda_6bd7261a10689c000d661dd35451fb5d_>(&v10, &v16);
  if ( v5 )
  {
    v6 = ResetInteractionContext(v5);
    v4 = v6;
    if ( v6 < 0 )
    {
      v9 = 243LL;
      goto LABEL_20;
    }
    v5 = v13;
  }
  v6 = RegisterOutputCallbackInteractionContext(
         v5,
         TouchpadGestureInputProvider::s_InteractionContextOutputCallback,
         this);
  v4 = v6;
  if ( v6 < 0 )
  {
    v9 = 246LL;
  }
  else
  {
    v14 = 1;
    v15 = 7;
    v6 = SetInteractionConfigurationInteractionContext(v13, 1LL, &v14);
    v4 = v6;
    if ( v6 < 0 )
    {
      v9 = 254LL;
    }
    else
    {
      v6 = SetPropertyInteractionContext(v13, 3LL);
      v4 = v6;
      if ( v6 < 0 )
      {
        v9 = 257LL;
      }
      else
      {
        v6 = SetPropertyInteractionContext(v13, 1LL);
        v4 = v6;
        if ( v6 >= 0 )
        {
          *((_QWORD *)this + 5) = v13;
          v7 = 0;
          v4 = 0;
          goto LABEL_11;
        }
        v9 = 260LL;
      }
    }
  }
LABEL_20:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
    (const char *)(unsigned int)v6);
  v7 = v11;
LABEL_11:
  if ( v7 )
    DestroyInteractionContext(*v10);
  return v4;
}
