/*
 * XREFs of SetDisplayAffinity
 * Callers:
 *     NtUserSetWindowDisplayAffinity
 * Callees:
 *     ?ChangeWindowTreeProtection@@YAHPEAUtagWND@@K@Z
 *     ?ComposeWindowIfNeeded@@YAJPEAUtagWND@@H@Z
 *     GetDisplayAffinity
 *     InternalRemoveProp
 *     InternalSetProp
 */

__int64 __fastcall SetDisplayAffinity(struct tagWND *a1, unsigned int a2)
{
  unsigned int v2; // esi
  __int64 v3; // rbp
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // ebp
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  unsigned int v15; // ebx
  __int64 UserSessionState; // rax
  unsigned int v17; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v3 = a2;
  v17 = 0;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 0x20) == 0 )
  {
    ComposeWindowIfNeeded(a1, 1);
  }
  if ( (unsigned int)GetDisplayAffinity((__int64)a1, &v17) )
  {
    v8 = *(unsigned __int16 *)(W32GetUserSessionState(v6, v5, v7) + 42544);
    if ( (_DWORD)v3 )
    {
      if ( !(unsigned int)InternalSetProp((__int64)a1, v8, v3, 5LL) )
      {
        return v2;
      }
    }
    else
    {
      InternalRemoveProp((__int64)a1, v8, 1LL, v9);
    }
    v10 = v3 & 0x11;
    v2 = 1;
    if ( (v17 & 0x11) != v10 )
    {
      v2 = ChangeWindowTreeProtection(a1, v10);
      if ( !v2 )
      {
        v15 = v17;
        UserSessionState = W32GetUserSessionState(v13, v12, v14);
        InternalSetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42544), v15, 5LL);
      }
    }
  }
  return v2;
}
