/*
 * XREFs of MiGetPageForWriteCluster
 * Callers:
 *     MiBuildReservationCluster
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiLockTransitionLeafPageEx
 *     MiReferencePageForModifiedWrite
 */

__int64 __fastcall MiGetPageForWriteCluster(__int64 a1, ULONG_PTR a2, __int64 a3, int *a4, _DWORD *a5)
{
  __int64 v8; // rax
  ULONG_PTR v9; // rdi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rax
  int v13; // eax
  int v15; // eax
  unsigned __int64 v16; // rbx
  char v17[72]; // [rsp+20h] [rbp-48h] BYREF

  v17[0] = 0;
  *a5 = 1;
  v8 = MiLockTransitionLeafPageEx(a2, v17, 0LL);
  v9 = v8;
  if ( !v8 )
  {
    goto LABEL_13;
  }
  if ( (*(_BYTE *)(v8 + 34) & 7) != 3
    || (unsigned __int16)*(_DWORD *)(v8 + 32)
    || (*(_QWORD *)(v8 + 16) & 0xFFFFFFFFF801FC1FuLL) != a3
    || (!qword_140E2DB00 || (a3 & 0x10) != 0 ? (v10 = a3) : (v10 = a3 & qword_140E2DB08),
        _bittest64(*(const signed __int64 **)(a1 + 8), HIDWORD(v10))) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v11 = (unsigned __int8)v17[0];
    if ( v17[0] < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v17[0]);
      }
      __writecr8(v11);
    }
LABEL_13:
    if ( (unsigned int)*a4 <= 0x1F )
    {
      v12 = !qword_140E2DB00 || (a3 & 0x10) != 0 ? a3 : a3 & qword_140E2DB08;
      if ( !_bittest64(*(const signed __int64 **)(a1 + 8), HIDWORD(v12)) )
      {
        v9 = 48 * qword_140E363F8 - 0x220000000000LL;
        v13 = *a4 + 1;
LABEL_19:
        *a4 = v13;
        return (__int64)(v9 + 0x220000000000LL) / 48;
      }
    }
    return -1LL;
  }
  v15 = MiReferencePageForModifiedWrite(v9, 0);
  v16 = (unsigned __int8)v17[0];
  *a5 = v15;
  _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v16 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
    }
    __writecr8(v16);
  }
  if ( *a5 )
  {
    v13 = 0;
    goto LABEL_19;
  }
  return -1LL;
}
