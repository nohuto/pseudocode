/*
 * XREFs of WfpAlePreprocessLruEntryDelete @ 0x1C0070D90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAlePreprocessLruEntryDelete(__int64 a1)
{
  signed __int32 v2; // edx
  __int64 result; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h]

  v6 = a1 - 360;
  while ( 1 )
  {
    v2 = *(_DWORD *)v6;
    if ( (*(_DWORD *)v6 & 1) == 0 )
      break;
    if ( v2 == _InterlockedCompareExchange((volatile signed __int32 *)v6, v2 & 0xFFFFFFFE, v2) )
    {
      if ( (v2 & 0xFFFFFFFC) == 0 && (v2 & 2) != 1 )
        (*(void (__fastcall **)(_QWORD))(v6 + 16))(*(_QWORD *)(v6 + 8));
      break;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(a1 - 432), 0x800u);
  result = a1 + 88;
  v4 = *(_QWORD *)(a1 + 88);
  v5 = *(_QWORD **)(a1 + 96);
  if ( *(_QWORD *)(v4 + 8) != a1 + 88 || *v5 != result )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  _InterlockedAnd((volatile signed __int32 *)(a1 - 432), 0xFFFDFFFF);
  return result;
}
