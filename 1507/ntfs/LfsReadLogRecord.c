/*
 * XREFs of LfsReadLogRecord @ 0x1C00925A4
 * Callers:
 *     NtfsAbortTransaction @ 0x1C0092750 (NtfsAbortTransaction.c)
 *     InitializeRestartState @ 0x1C011F094 (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C0195CB8 (AnalysisPass.c)
 *     ReadRestartTable @ 0x1C0196D10 (ReadRestartTable.c)
 *     RedoPass @ 0x1C0196F34 (RedoPass.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C001B2D8 (LfsReleaseLch.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     LfsCleanupLeb @ 0x1C0092560 (LfsCleanupLeb.c)
 *     LfsFindLogRecord @ 0x1C0095978 (LfsFindLogRecord.c)
 */

void __fastcall LfsReadLogRecord(__int64 a1, __int64 a2, int a3, _DWORD *a4, _DWORD *a5)
{
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx

  if ( (unsigned int)(a3 - 1) > 2 )
    ExRaiseStatus(-1073741811);
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v8 = *(_QWORD *)(a1 + 24);
  if ( !v8 )
    ExRaiseStatus(-1073741790);
  v9 = *(_QWORD *)(v8 + 200);
  if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(v9 + 8)
    || (v10 = *(unsigned int *)(a1 + 48), v11 = *(_QWORD *)(v8 + 208), *(_WORD *)(a1 + 32) != *(_WORD *)(v10 + v11 + 20)) )
  {
    ExRaiseStatus(-1073741790);
  }
  if ( a2 < *(_QWORD *)(v10 + v11) || a2 > *(_QWORD *)v9 || !a2 )
  {
    *a5 = 21;
    ExRaiseStatus(-1073741774);
  }
  LfsReleaseLch(a1);
  memset(a4, 0, 0x58uLL);
  *a4 = 5769216;
  a4[7] = *(_DWORD *)(a1 + 32);
  a4[6] = a3;
  LfsFindLogRecord(
    v8,
    (_DWORD)a4,
    a2,
    (_DWORD)a4 + 56,
    (__int64)(a4 + 15),
    (__int64)(a4 + 10),
    (__int64)(a4 + 12),
    (__int64)(a4 + 16),
    (__int64)(a4 + 18),
    (__int64)a5);
  v12 = *((_QWORD *)a4 + 1);
  *((_BYTE *)a4 + 81) = (*(_BYTE *)(v12 + 40) & 2) != 0;
  *((_BYTE *)a4 + 82) = (*(_BYTE *)(v12 + 40) & 4) != 0;
  LfsReleaseLch(a1);
}
