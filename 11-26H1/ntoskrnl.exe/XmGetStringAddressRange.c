/*
 * XREFs of XmGetStringAddressRange
 * Callers:
 *     XmStosOp
 * Callees:
 *     longjmp
 *     x86BiosTranslateAddress
 */

int *__fastcall XmGetStringAddressRange(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  int v6; // esi
  unsigned __int16 v7; // r10
  int v8; // r8d
  unsigned int v9; // ecx
  unsigned int v10; // r9d
  unsigned int v11; // eax
  int v12; // r9d
  int *v13; // r15
  int v14; // ebx
  int v15; // r8d
  int v16; // ecx
  int v17; // r9d
  int v18; // ecx
  unsigned int v19; // eax

  if ( *(_BYTE *)(a1 + 137) )
  {
    v6 = *(_DWORD *)(a1 + 52);
  }
  else
  {
    v6 = *(unsigned __int16 *)(a1 + 52);
  }
  v7 = *(_WORD *)(a1 + 56);
  v8 = *(_DWORD *)(a1 + 120);
  v9 = ((_WORD)v6 + 16 * v7) & 0xFFF;
  v10 = v8 + 1;
  if ( (*(_DWORD *)(a1 + 16) & 0x400) != 0 )
  {
    v11 = v9 / v10 + 1;
  }
  else
  {
    v11 = (v8 - v9 + 4096) / v10;
  }
  if ( *a4 > v11 )
  {
    *a4 = v11;
  }
  v13 = x86BiosTranslateAddress(v7, v6);
  v14 = ~*(_DWORD *)(a1 + 120);
  if ( (*(_DWORD *)(a1 + 16) & 0x400) == 0 )
  {
    v14 = *(_DWORD *)(a1 + 120) + 1;
  }
  if ( (unsigned int)x86BiosTranslateAddress(*(_WORD *)(a1 + 56), (*(_WORD *)a4 - 1) * v14 + v6) - (_DWORD)v13 != v12 * v14 )
  {
    *a4 = 1;
  }
  v15 = *(_DWORD *)(a1 + 120);
  v16 = ~v15;
  v17 = *(_DWORD *)(a1 + 16) & 0x400;
  if ( !v17 )
  {
    v16 = v15 + 1;
  }
  v18 = *a4 * v16;
  if ( *(_BYTE *)(a1 + 137) )
  {
    *(_DWORD *)(a1 + 52) += v18;
  }
  else
  {
    *(_WORD *)(a1 + 52) += v18;
  }
  if ( v17 )
  {
    v19 = v15 + v6;
  }
  else
  {
    v19 = v6 + v18 - 1;
  }
  if ( v19 > *(unsigned __int16 *)(a1 + 68) )
  {
    longjmp((_JBTYPE *)(a1 + 160), 14);
  }
  return v13;
}
