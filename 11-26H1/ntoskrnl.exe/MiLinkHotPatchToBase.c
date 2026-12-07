/*
 * XREFs of MiLinkHotPatchToBase
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiCreateBootDriverHotPatchLinkage
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiUpdatePatchInProgress
 */

__int64 __fastcall MiLinkHotPatchToBase(__int64 a1, __int64 a2, int a3)
{
  unsigned __int8 CurrentIrql; // bl
  _QWORD *v7; // rdx
  __int64 result; // rax

  if ( (MiFlags & 0x30) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    MiUpdatePatchInProgress(a1, a2, 3);
  }
  else
  {
    CurrentIrql = 17;
  }
  *(_DWORD *)(a2 + 184) |= 0x80u;
  *(_QWORD *)(a2 + 248) = a1;
  *(_DWORD *)(a2 + 272) = a3;
  v7 = *(_QWORD **)(a1 + 264);
  if ( *v7 != a1 + 256 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 264) = v7;
  result = a2 + 256;
  *(_QWORD *)(a2 + 256) = a1 + 256;
  *v7 = a2 + 256;
  *(_QWORD *)(a1 + 264) = a2 + 256;
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v7) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
