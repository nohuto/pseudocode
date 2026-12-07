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
  unsigned int SystemRegionType; // eax
  __int64 v4; // rdx
  int v5; // ecx
  struct _LIST_ENTRY **v6; // rax
  int v7; // r8d

  v1 = *(_QWORD *)(a1 + 272);
  SystemRegionType = MiGetSystemRegionType(v1);
  if ( !MiSystemVaTypeHasWsles(SystemRegionType, v4, SystemRegionType) )
  {
    return 3221225497LL;
  }
  v6 = MiSystemVaTypeToVm(v5);
  *(_QWORD *)(a1 + 24) = v6;
  if ( !v6 || !(unsigned int)MiSynchronizeSystemVa((__int64)v6, v1, v7, 0, a1 + 72) )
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
