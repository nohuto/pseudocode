/*
 * XREFs of ?NlsSetKeyStateToggle@@YAXE@Z
 * Callers:
 *     NlsKbdInitializePerSystem
 * Callees:
 *     <none>
 */

void __fastcall NlsSetKeyStateToggle(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // di
  __int64 UserSessionState; // rax

  v2 = (unsigned __int64)(unsigned __int8)a1 >> 2;
  v5 = 2 * (a1 & 3);
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056) )
  {
    v3 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20056);
    v4 = *(unsigned __int8 *)(v3 + v2 + 400);
    LODWORD(v4) = v4 | (1 << (v5 + 1));
    *(_BYTE *)(v3 + v2 + 400) = v4;
  }
  UserSessionState = W32GetUserSessionState(v4, v3);
  *(_BYTE *)(UserSessionState + v2 + 15344) |= 1 << (v5 + 1);
}
