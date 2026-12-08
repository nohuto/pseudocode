/*
 * XREFs of MiTrimViewLockSystemPte
 * Callers:
 *     MiTrimSharedPageFromView
 * Callees:
 *     MiGetSystemRegionType
 *     MiSynchronizeSystemVa
 *     MiSystemVaTypeHasWsles
 *     MiSystemVaTypeToVm
 *     MiTrimViewGetFlushList
 */

__int64 __fastcall MiTrimViewLockSystemPte(__int64 a1)
{
  unsigned __int64 v1; // rdi
  int SystemRegionType; // eax
  int v4; // ecx
  struct _LIST_ENTRY **v5; // rax
  int v6; // r8d

  v1 = *(_QWORD *)(a1 + 272);
  SystemRegionType = MiGetSystemRegionType(v1);
  if ( !MiSystemVaTypeHasWsles(SystemRegionType) )
  {
    return 3221225497LL;
  }
  v5 = MiSystemVaTypeToVm(v4);
  *(_QWORD *)(a1 + 24) = v5;
  if ( !v5 || !(unsigned int)MiSynchronizeSystemVa((__int64)v5, v1, v6, 0, a1 + 72) )
  {
    return 3221225497LL;
  }
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(a1 + 4) & 1) != 0 && !*(_QWORD *)(a1 + 40) )
  {
    MiTrimViewGetFlushList((__int64 *)a1, 1);
  }
  *(_QWORD *)(a1 + 56) = ((*(_QWORD *)(a1 + 272) >> 18) & 0x3FFFFFF8LL) - 0x904C0000000LL;
  return 0LL;
}
