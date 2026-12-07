/*
 * XREFs of ?_GetWindowCompositionVisualBitmap@@YAJPEAUtagWND@@PEAPEAUCompositionObject@@@Z
 * Callers:
 *     ?GetWindowCompositionVisualBitmap@@YAJPEAUHWND__@@PEAPEAUCompositionObject@@@Z
 * Callees:
 *     ??$GetProp@VCHwndBitmapProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndBitmapProp@@@Z
 *     ?Initialize@CHwndBitmapProp@@QEAAJXZ
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall _GetWindowCompositionVisualBitmap(struct tagWND *a1, struct CompositionObject **a2, __int64 a3)
{
  __int64 *v5; // rax
  __int64 *v6; // rbx
  int v7; // edi
  __int64 *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  if ( CWindowProp::GetProp<CHwndBitmapProp>((__int64)a1, (__int64 *)&v9, a3) )
  {
    v6 = v9;
  }
  else
  {
    v5 = (__int64 *)Win32AllocPoolZInit(32LL, 1651012437LL);
    v6 = v5;
    if ( !v5 )
    {
      return (unsigned int)-1073741801;
    }
    v5[1] = 0LL;
    v5[2] = 0LL;
    v5[3] = 0LL;
    *v5 = (__int64)&CHwndBitmapProp::`vftable';
    if ( !(unsigned int)CWindowProp::SetProp((CWindowProp *)v5, (__int64)a1) )
    {
      (*(void (__fastcall **)(__int64 *))*v6)(v6);
      return (unsigned int)-1073741801;
    }
    v7 = CHwndBitmapProp::Initialize((CHwndBitmapProp *)v6);
    if ( v7 < 0 )
    {
      CWindowProp::RemoveAndDeleteProp((CWindowProp *)v6);
      return (unsigned int)v7;
    }
  }
  v7 = CompositionObject::AddRef(v6[3]);
  if ( v7 >= 0 )
  {
    *a2 = (struct CompositionObject *)v6[3];
  }
  return (unsigned int)v7;
}
