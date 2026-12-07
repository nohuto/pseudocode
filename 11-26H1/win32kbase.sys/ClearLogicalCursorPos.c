/*
 * XREFs of ClearLogicalCursorPos
 * Callers:
 *     InitLoadResources
 * Callees:
 *     _anonymous_namespace_::GetMouseProcessor
 *     _anonymous_namespace_::PhysicalCursorPointAsLogicalPoint
 */

__int64 __fastcall ClearLogicalCursorPos(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rbx
  int v7; // ecx
  _DWORD v8[6]; // [rsp+20h] [rbp-18h] BYREF

  result = anonymous_namespace_::GetMouseProcessor(a1, a2, a3);
  v6 = result;
  if ( result )
  {
    result = (__int64)anonymous_namespace_::PhysicalCursorPointAsLogicalPoint(v8, v4, v5);
    v7 = *(_DWORD *)(result + 8);
    *(_QWORD *)(v6 + 44) = *(_QWORD *)result;
    *(_DWORD *)(v6 + 52) = v7;
  }
  return result;
}
