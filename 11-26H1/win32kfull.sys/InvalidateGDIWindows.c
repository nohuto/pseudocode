/*
 * XREFs of InvalidateGDIWindows
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     InvalidateGDIWindows
 *     zzzLockDisplayAreaAndInvalidateDCCache
 *     zzzUpdateLayeredWindow
 * Callees:
 *     _GetProp
 *     CalcVisRgn
 *     GreSetClientRgn
 *     InvalidateGDIWindows
 */

void __fastcall InvalidateGDIWindows(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v6; // r9
  __int64 Prop; // rax
  struct EWNDOBJ *v8; // rdi
  int v9; // ecx
  int v10; // r9d
  __int64 i; // rbx
  HRGN v12; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42526), 1LL, v6);
    v8 = (struct EWNDOBJ *)Prop;
    if ( Prop )
    {
      v9 = *(_DWORD *)(Prop + 184);
      v12 = 0LL;
      if ( (v9 & 0x20) != 0 )
      {
        v10 = (4 * (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 4)) | 1;
      }
      else
      {
        v10 = 24;
      }
      CalcVisRgn(&v12, a1, a1, v10);
      GreSetClientRgn(v8, (__int64)v12, (unsigned int *)(*((_QWORD *)a1 + 5) + 104LL));
    }
    for ( i = *((_QWORD *)a1 + 14); i; i = *(_QWORD *)(i + 88) )
    {
      InvalidateGDIWindows(i);
    }
  }
}
