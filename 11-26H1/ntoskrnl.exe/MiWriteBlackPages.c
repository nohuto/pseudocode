/*
 * XREFs of MiWriteBlackPages
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall MiWriteBlackPages(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ecx
  __int64 result; // rax

  *(_QWORD *)(a1 + 16) += a3;
  v4 = *(_DWORD *)(a1 + 28);
  v5 = a2 << 18;
  if ( v4 != 1 )
  {
    v5 = a2;
  }
  v6 = a3 << 18;
  v7 = v5 << 12;
  if ( v4 != 1 )
  {
    v6 = a3;
  }
  v8 = guard_dispatch_icall_no_overrides(v7, v6 << 12, a3, a1);
  result = 0LL;
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  return result;
}
