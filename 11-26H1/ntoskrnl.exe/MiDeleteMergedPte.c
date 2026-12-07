/*
 * XREFs of MiDeleteMergedPte
 * Callers:
 *     MiDecrementCloneBlock
 * Callees:
 *     MiLockProtoPoolPage
 *     MiReleasePageFileInfo
 *     MiTryDeleteTransitionPte
 *     MiUnlockProtoPoolPage
 */

unsigned __int64 __fastcall MiDeleteMergedPte(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 result; // rax
  __int64 v5; // rbp
  unsigned int v6; // edi
  unsigned __int64 v7; // rcx
  unsigned __int8 v8; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp+18h]

  result = *a2;
  v8 = 0;
  if ( result )
  {
    v5 = MiLockProtoPoolPage((ULONG_PTR)a2, &v8);
    v6 = MiTryDeleteTransitionPte((__int64)a2);
    if ( v6 == 1 )
    {
      v7 = *a2;
      if ( (*a2 & 0x400) == 0 )
      {
        v9 = *a2;
        if ( (v7 & 8) != 0 || (v7 & 4) != 0 )
        {
          if ( v7 )
          {
            MiReleasePageFileInfo(a1, v7, 1);
          }
        }
      }
    }
    MiUnlockProtoPoolPage(v5, v8);
    return v6;
  }
  return result;
}
