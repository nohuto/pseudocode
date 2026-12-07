/*
 * XREFs of HalpAddMcaToProcessorGenericSection
 * Callers:
 *     HalpCreateMcaMemoryErrorRecord
 *     HalpCreateMcaProcessorErrorRecord
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpAddMcaToProcessorGenericSection(__int64 a1, __int64 *a2)
{
  __int16 v2; // r8
  __int64 v4; // rcx
  char *v5; // r10
  __int64 v6; // rcx
  char v7; // r11
  char v8; // al
  int v9; // r8d

  v2 = *(_WORD *)(a1 + 40);
  if ( (unsigned __int16)(v2 - 1) <= 4u || v2 == 1024 || (v2 & 0xFC00) == 0x400 && (v2 & 0x3FF) != 0 )
  {
    v4 = *a2;
    *((_BYTE *)a2 + 10) = 8;
    goto LABEL_23;
  }
  v4 = *a2;
  v5 = (char *)a2 + 10;
  if ( (v2 & 0xEFFC) == 0xC )
  {
    *v5 = 1;
LABEL_7:
    *((_BYTE *)a2 + 13) = v2 & 3;
    v6 = v4 | 0x24;
    goto LABEL_24;
  }
  if ( (v2 & 0xEFF0) == 0x10 )
  {
    *v5 = 2;
    goto LABEL_7;
  }
  if ( (v2 & 0xEF00) == 0x100 )
  {
    v7 = 1;
    goto LABEL_14;
  }
  if ( (v2 & 0xE800) != 0x800 )
  {
    *v5 = 0;
LABEL_23:
    v6 = v4 | 4;
    goto LABEL_24;
  }
  v7 = 4;
LABEL_14:
  v6 = v4 | 0x2C;
  *v5 = v7;
  v8 = v2 & 3;
  v9 = (unsigned __int8)v2 >> 4;
  *((_BYTE *)a2 + 13) = v8;
  switch ( v9 )
  {
    case 3:
      *((_BYTE *)a2 + 11) = 1;
      break;
    case 4:
      *((_BYTE *)a2 + 11) = 2;
      break;
    case 5:
      *((_BYTE *)a2 + 11) = 3;
      break;
    default:
      *((_BYTE *)a2 + 11) = 0;
      break;
  }
LABEL_24:
  *a2 = v6 | 0x10;
  if ( (*(_QWORD *)(a1 + 40) & 0x200000000000000LL) == 0 )
  {
    *((_BYTE *)a2 + 12) &= 1u;
  }
  if ( (*(_QWORD *)(a1 + 40) & 0x4000000000000000LL) != 0 )
  {
    *((_BYTE *)a2 + 12) &= 4u;
  }
  if ( (*(_QWORD *)(a1 + 40) & 0x2000000000000000LL) == 0 )
  {
    *((_BYTE *)a2 + 12) &= 8u;
  }
  if ( (*(_BYTE *)(a1 + 20) & 2) != 0 )
  {
    *a2 = v6 | 0x1010;
    a2[23] = *(_QWORD *)(a1 + 28);
  }
  return 0LL;
}
