/*
 * XREFs of MiHandleForkZeroPte
 * Callers:
 *     MiBuildForkPte
 * Callees:
 *     MiFindZeroCloneBlock
 *     MiWriteSharedDemandZeroPte
 */

void __fastcall MiHandleForkZeroPte(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // edx
  unsigned __int64 ZeroCloneBlock; // rax
  __int64 v5; // r9

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    v3 = *(_DWORD *)(*(_QWORD *)(a1 + 272) + 48LL);
    if ( (v3 & 0x80000) != 0 && (v3 & 0x400000) != 0 )
    {
      ZeroCloneBlock = MiFindZeroCloneBlock(v2, (v3 >> 5) & 0x1F);
      if ( ZeroCloneBlock )
      {
        MiWriteSharedDemandZeroPte((_QWORD *)v5, ZeroCloneBlock, *(__int64 **)(v5 + 312));
      }
    }
  }
}
