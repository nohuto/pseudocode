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
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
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
  LOBYTE(v10) = IAMThreadAccessGranted(v6, v7, v8, v9);
  if ( v10
    || v5
    && (unsigned int)CoreWindowProp::IsComponent(v5, v11, v12, v13)
    && (Host = CoreWindowProp::GetHost(v5, v14, v15, v16)) != 0LL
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
