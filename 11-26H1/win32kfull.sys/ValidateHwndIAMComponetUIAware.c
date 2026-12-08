/*
 * XREFs of ValidateHwndIAMComponetUIAware
 * Callers:
 *     NtUserSetWindowCompositionAttribute
 * Callees:
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 */

__int64 __fastcall ValidateHwndIAMComponetUIAware(__int64 a1)
{
  struct tagTHREADINFO *v2; // rax
  struct tagTHREADINFO *v3; // rbx
  char v4; // si
  const struct tagWND *v5; // rdi
  const struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  struct tagWND *Host; // rbp

  v2 = PtiCurrent();
  v3 = v2;
  if ( *((_BYTE *)v2 + 1764) == 1 )
  {
    v4 = 1;
    *((_BYTE *)v2 + 1764) = 0;
  }
  else
  {
    v4 = 0;
  }
  v5 = (const struct tagWND *)ValidateHwnd(a1);
  v6 = PtiCurrent();
  LOBYTE(v8) = IAMThreadAccessGranted(v6, v7);
  if ( v8
    || v5
    && (unsigned int)CoreWindowProp::IsComponent(v5, v9)
    && (Host = CoreWindowProp::GetHost(v5)) != 0LL
    && *(_QWORD *)(*((_QWORD *)Host + 2) + 456LL) == *((_QWORD *)PtiCurrent() + 57) )
  {
    if ( v4 )
    {
      *((_BYTE *)v3 + 1764) = 1;
    }
    return (__int64)v5;
  }
  else
  {
    if ( v4 )
    {
      *((_BYTE *)v3 + 1764) = 1;
    }
    return ValidateHwnd(a1);
  }
}
