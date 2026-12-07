/*
 * XREFs of UpdateSavedPoint
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::GetMouseProcessor
 *     _anonymous_namespace_::PhysicalCursorPointAsLogicalPoint
 */

__int64 __fastcall UpdateSavedPoint(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  _DWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  _DWORD v12[6]; // [rsp+20h] [rbp-18h] BYREF

  result = anonymous_namespace_::GetMouseProcessor(a1, a2, a3);
  v6 = result;
  if ( result )
  {
    *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 21040) + 4952LL) = 0LL;
    v9 = anonymous_namespace_::PhysicalCursorPointAsLogicalPoint(v12, v7, v8);
    v10 = (unsigned int)v9[2];
    *(_QWORD *)(v6 + 44) = *(_QWORD *)v9;
    *(_DWORD *)(v6 + 52) = v10;
    result = W32GetUserSessionState(v10, v11);
    *(_QWORD *)(v6 + 4180) = *(_QWORD *)(result + 20352);
    *(_QWORD *)(v6 + 4188) = 0LL;
  }
  return result;
}
