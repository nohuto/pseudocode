/*
 * XREFs of MiCreatePageFileSpaceBitmaps
 * Callers:
 *     MiCreatePagefile
 *     MiPagefileMaximumChangePrepare
 * Callees:
 *     ExAllocatePoolMm
 *     KcsanMarkAddressIgnored
 *     MmGetCurrentProcessorColor
 */

_QWORD *__fastcall MiCreatePageFileSpaceBitmaps(__int64 a1)
{
  int v1; // ebp
  unsigned int v2; // ebx
  int CurrentProcessorColor; // eax
  _QWORD *result; // rax
  _QWORD *v5; // rsi
  char *v6; // rdi
  ULONG_PTR v7; // rdx
  ULONG_PTR v8; // rbx

  v1 = a1;
  v2 = ((a1 & 0x3F) != 0) + ((unsigned int)a1 >> 6);
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  result = ExAllocatePoolMm(64LL, 16 * v2 + 40, 1649438029LL, CurrentProcessorColor | 0x80000000);
  v5 = result;
  if ( result )
  {
    v6 = (char *)(result + 5);
    *(_DWORD *)result = 1;
    result[2] = result + 5;
    *((_DWORD *)result + 2) = v1;
    v7 = 8 * v2;
    v8 = v7;
    KcsanMarkAddressIgnored((ULONG_PTR)(result + 5), v7);
    *((_DWORD *)v5 + 6) = v1;
    v5[4] = &v6[v8];
    KcsanMarkAddressIgnored((ULONG_PTR)&v6[v8], (unsigned int)v8);
    return v5;
  }
  return result;
}
