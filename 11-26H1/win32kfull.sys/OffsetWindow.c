/*
 * XREFs of OffsetWindow
 * Callers:
 *     ?UpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     OffsetChildren
 * Callees:
 *     ?GetExplicitClipRgn@tagWND@@QEBAPEAUHRGN__@@XZ
 *     DwmChildRectChange
 *     HasVisRgnTracker
 *     UpdateSprite
 */

__int64 __fastcall OffsetWindow(struct tagWND *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  unsigned int v5; // esi
  unsigned __int64 v6; // rcx
  HRGN ExplicitClipRgn; // rax
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  __int64 v14; // r8
  struct tagPOINT v15; // [rsp+70h] [rbp+8h] BYREF

  v4 = a3;
  v5 = a2;
  *(_DWORD *)(*((_QWORD *)a1 + 5) + 88LL) += a2;
  *(_DWORD *)(*((_QWORD *)a1 + 5) + 96LL) += a2;
  *(_DWORD *)(*((_QWORD *)a1 + 5) + 92LL) += a3;
  *(_DWORD *)(*((_QWORD *)a1 + 5) + 100LL) += a3;
  *(_DWORD *)(*((_QWORD *)a1 + 5) + 104LL) += a2;
  *(_DWORD *)(*((_QWORD *)a1 + 5) + 112LL) += a2;
  *(_DWORD *)(*((_QWORD *)a1 + 5) + 108LL) += a3;
  *(_DWORD *)(*((_QWORD *)a1 + 5) + 116LL) += a3;
  v6 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL);
  if ( v6 > 1 )
  {
    GreOffsetRgn(v6, a2, a3);
  }
  ExplicitClipRgn = tagWND::GetExplicitClipRgn(a1);
  if ( ExplicitClipRgn )
  {
    GreOffsetRgn((__int64)ExplicitClipRgn, v5, v4);
  }
  result = IsWindowDesktopComposed((__int64)a1);
  if ( (_DWORD)result )
  {
    result = HasVisRgnTracker((__int64)a1);
    if ( (_DWORD)result )
    {
      result = DwmChildRectChange(a1);
    }
  }
  v12 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v12 + 26) & 8) != 0 )
  {
    v15 = *(struct tagPOINT *)(v12 + 88);
    UserSessionState = W32GetUserSessionState(v12, v9, v10, v11);
    return UpdateSprite(
             *(HDEV *)(*(_QWORD *)(UserSessionState + 58104) + 40LL),
             a1,
             v14,
             0LL,
             &v15,
             0LL,
             0LL,
             0LL,
             0,
             0LL,
             0,
             0LL);
  }
  return result;
}
