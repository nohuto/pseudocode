/*
 * XREFs of TxfSortedArrayFindInsertIndex @ 0x140246038
 * Callers:
 *     TxfSortedArrayAddItem @ 0x140258758 (TxfSortedArrayAddItem.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 */

void __fastcall TxfSortedArrayFindInsertIndex(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        _DWORD *a4,
        _BYTE *a5,
        __int64 (__fastcall *a6)(_QWORD, __int64))
{
  int v7; // edi
  int v8; // esi
  int v9; // r13d
  int v12; // ebx
  int v13; // eax

  v7 = *(_DWORD *)(a1 + 8) - 1;
  v8 = 0;
  v9 = a2;
  *a5 = 0;
  while ( v7 >= v8 )
  {
    v12 = (v7 - v8) / 2 + v8;
    v13 = a6(*(_QWORD *)a1 + v12 * v9, a3);
    if ( v13 >= 0 )
    {
      if ( v13 <= 0 )
      {
        *a5 = 1;
        goto LABEL_8;
      }
      v7 = v12 - 1;
    }
    else
    {
      v8 = v12 + 1;
    }
  }
  v12 = v8;
LABEL_8:
  *a4 = v12;
}
