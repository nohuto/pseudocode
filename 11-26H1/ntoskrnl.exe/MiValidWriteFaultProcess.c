/*
 * XREFs of MiValidWriteFaultProcess
 * Callers:
 *     MiPromoteVirtualizationFault
 *     MiValidFault
 * Callees:
 *     MiCheckAndUpdateIoAttribution
 *     MiInvalidPteConforms
 *     MiLockNestedPageTable
 *     MiLockPageAndSetDirty
 *     MiPfnIsActivePageTable
 *     MiPfnIsPageTable
 *     MiUnlockPageTableInternal
 */

void __fastcall MiValidWriteFaultProcess(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdx
  _QWORD *v4; // rbx
  __int16 v5; // cx
  unsigned __int64 v6; // rsi
  __int16 v7; // cx

  v2 = (a2 >> 12) & 0xFFFFFFFFFFLL;
  if ( v2 <= qword_140E2DB60 )
  {
    v4 = (_QWORD *)(48 * v2 - 0x220000000000LL);
    if ( (v4[5] & 0x40000000000000LL) != 0 )
    {
      if ( MiPfnIsPageTable(48 * v2 - 0x220000000000LL) )
      {
        v6 = v4[1];
        MiLockNestedPageTable(a1, v6);
        if ( !MiPfnIsActivePageTable((__int64)v4) && MiInvalidPteConforms(v4[2]) && (v7 & 0x400) == 0 && (v7 & 8) != 0 )
        {
          MiLockPageAndSetDirty((ULONG_PTR)v4, 1);
        }
        MiUnlockPageTableInternal(a1, v6);
      }
      else if ( MiInvalidPteConforms(v4[2]) && (v5 & 0x400) == 0 && (v5 & 8) != 0 )
      {
        MiLockPageAndSetDirty((ULONG_PTR)v4, 1);
      }
      if ( (__int64)v4[5] < 0 && (v4[2] & 0x400LL) != 0 )
      {
        MiCheckAndUpdateIoAttribution((__int64)v4);
      }
    }
  }
}
