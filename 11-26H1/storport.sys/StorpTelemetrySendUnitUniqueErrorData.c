/*
 * XREFs of StorpTelemetrySendUnitUniqueErrorData
 * Callers:
 *     StorpTelemetryCollectErrorData
 * Callees:
 *     McTemplateK0quuujjqzsssztuqquuuuuuqqi_EtwWriteTransfer
 */

__int64 __fastcall StorpTelemetrySendUnitUniqueErrorData(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  const wchar_t *v4; // r9
  char v5; // cl
  int v7; // [rsp+80h] [rbp-68h]

  if ( (byte_1401784B5 & 0x40) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 24);
    v4 = (const wchar_t *)&unk_1401572D4;
    v5 = *(_BYTE *)(a1 + 506);
    if ( *(_QWORD *)(v3 + 5144) )
    {
      v4 = *(const wchar_t **)(v3 + 5144);
    }
    McTemplateK0quuujjqzsssztuqquuuuuuqqi_EtwWriteTransfer(
      v5 & 1,
      a1 + 242,
      a1 + 177,
      *(_DWORD *)(v3 + 56),
      *(_BYTE *)(a1 + 104),
      *(_BYTE *)(a1 + 105),
      *(_BYTE *)(a1 + 106),
      a1 + 2104,
      v3 + 5128,
      *(_DWORD *)(a1 + 3432),
      *(const wchar_t **)(v3 + 4784),
      (const char *)(a1 + 168),
      (const char *)(a1 + 177),
      (const char *)(a1 + 242),
      v4,
      v5 & 1,
      v7,
      *(_DWORD *)(a2 + 12),
      *(_DWORD *)(a2 + 16),
      *(_BYTE *)(a2 + 5),
      *(_BYTE *)a2,
      *(_BYTE *)(a2 + 1),
      *(_BYTE *)(a2 + 2),
      *(_BYTE *)(a2 + 3),
      *(_BYTE *)(a2 + 4),
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)(a2 + 20),
      *(_QWORD *)(a2 + 24));
  }
  return 0LL;
}
