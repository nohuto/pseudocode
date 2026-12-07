/*
 * XREFs of MNDrawEdge
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNDrawFullNC
 * Callees:
 *     ?DrawOutline@@YAXPEAUHDC__@@HHHHHPEAUHBRUSH__@@@Z
 */

void __fastcall MNDrawEdge(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  int v4; // r15d
  int v6; // esi
  int v8; // ebp
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  HBRUSH v14; // rcx

  v4 = a4;
  v6 = a3[2] - *a3;
  v8 = a3[3] - a3[1];
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  DrawOutline(a2, 0, 0, v6, v8, 1, *(HBRUSH *)(*(_QWORD *)(UserSessionState + 21040) + 4824LL));
  v14 = *(HBRUSH *)(*(_QWORD *)(a1 + 40) + 24LL);
  if ( !v14 )
  {
    v14 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(0LL, v11, v12, v13) + 21040) + 4728LL);
  }
  DrawOutline(a2, 1, 1, v6 - 2, v8 - 2, 2, v14);
  if ( v4 == 0x2000 )
  {
    *a3 += 3;
    a3[2] -= 3;
    a3[1] += 3;
    a3[3] -= 3;
  }
}
