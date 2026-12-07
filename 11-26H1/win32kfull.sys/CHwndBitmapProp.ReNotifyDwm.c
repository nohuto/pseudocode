/*
 * XREFs of ?ReNotifyDwm@CHwndBitmapProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     zzzComposeDesktop
 * Callees:
 *     ??$GetProp@VCHwndBitmapProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndBitmapProp@@@Z
 *     DwmAsyncCreateDCompositionVisualBitmapForHwnd
 */

void __fastcall CHwndBitmapProp::ReNotifyDwm(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // rsi
  void *v10; // rax
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( CWindowProp::GetProp<CHwndBitmapProp>((__int64)a1, &v11, a3) )
  {
    v4 = v11;
    v5 = *(_QWORD *)(v11 + 24);
    if ( v5 )
    {
      if ( (int)CompositionObject::OpenDwmHandle(v5, (__int64)&v12) >= 0 )
      {
        v8 = *(__int64 **)(v4 + 16);
        v9 = v12;
        if ( v8 )
        {
          v3 = *v8;
        }
        v10 = (void *)ReferenceDwmApiPort(v7, v6);
        DwmAsyncCreateDCompositionVisualBitmapForHwnd(v10, v3, v9);
      }
    }
  }
}
