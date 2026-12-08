/*
 * XREFs of ?ReNotifyDwm@CHwndTargetProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     zzzComposeDesktop
 * Callees:
 *     ??$GetProp@VCHwndTargetProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndTargetProp@@@Z
 *     DwmAsyncCreateDCompositionHwndTarget
 */

void __fastcall CHwndTargetProp::ReNotifyDwm(struct tagWND *a1)
{
  __int64 v2; // rbp
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 v8; // rsi
  void *v9; // rax
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( CWindowProp::GetProp<CHwndTargetProp>((__int64)a1, &v10) )
  {
    v2 = v10;
    v3 = 0;
    v11 = 0LL;
    do
    {
      v4 = *(_QWORD *)(v2 + 16LL * v3 + 24);
      if ( v4 && (int)CompositionObject::OpenDwmHandle(v4, (__int64)&v11) >= 0 )
      {
        v7 = v11;
        if ( a1 )
        {
          v8 = *(_QWORD *)a1;
        }
        else
        {
          v8 = 0LL;
        }
        v9 = (void *)ReferenceDwmApiPort(v6, v5);
        DwmAsyncCreateDCompositionHwndTarget(v9, v8, v3, v7);
      }
      ++v3;
    }
    while ( (unsigned int)v3 < 3 );
  }
}
