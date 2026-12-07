/*
 * XREFs of ?ReNotifyDwm@CHwndTargetProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     zzzComposeDesktop
 * Callees:
 *     ??$GetProp@VCHwndTargetProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndTargetProp@@@Z
 *     DwmAsyncCreateDCompositionHwndTarget
 */

void __fastcall CHwndTargetProp::ReNotifyDwm(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 v10; // rsi
  void *v11; // rax
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v12 = 0LL;
  if ( CWindowProp::GetProp<CHwndTargetProp>((__int64)a1, &v12, a3) )
  {
    v4 = v12;
    v5 = 0;
    v13 = 0LL;
    do
    {
      v6 = *(_QWORD *)(v4 + 16LL * v5 + 24);
      if ( v6 && (int)CompositionObject::OpenDwmHandle(v6, (__int64)&v13) >= 0 )
      {
        v9 = v13;
        if ( a1 )
        {
          v10 = *(_QWORD *)a1;
        }
        else
        {
          v10 = 0LL;
        }
        v11 = (void *)ReferenceDwmApiPort(v8, v7);
        DwmAsyncCreateDCompositionHwndTarget(v11, v10, v5, v9);
      }
      ++v5;
    }
    while ( (unsigned int)v5 < 3 );
  }
}
