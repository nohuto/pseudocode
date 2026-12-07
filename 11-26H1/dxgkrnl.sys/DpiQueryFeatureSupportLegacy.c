/*
 * XREFs of DpiQueryFeatureSupportLegacy
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiQueryFeatureSupportLegacy(__int64 a1, __int64 a2)
{
  unsigned int v2; // r10d
  unsigned __int8 v4; // cl
  int v5; // r8d
  int v6; // edx
  __int16 v7; // ax
  unsigned int v8; // ecx
  __int64 result; // rax
  bool v10; // zf

  v2 = 0;
  switch ( *(_DWORD *)a2 )
  {
    case 0:
      v10 = (*(_DWORD *)(a1 + 5856) & 0x20000) == 0;
LABEL_15:
      if ( !v10 )
      {
        v7 = 1;
        v5 = 1;
        v4 = 1;
        v6 = 2;
        goto LABEL_9;
      }
      goto LABEL_8;
    case 1:
      v10 = (*(_DWORD *)(a1 + 5856) & 0x100000) == 0;
      goto LABEL_15;
    case 2:
      v10 = (*(_DWORD *)(a1 + 5856) & 0x1000000) == 0;
      goto LABEL_15;
    case 3:
LABEL_11:
      v7 = 1;
      v4 = 1;
      v5 = 1;
      v6 = 2;
      goto LABEL_9;
    case 4:
      v10 = (*(_DWORD *)(a1 + 5856) & 0x8000000) == 0;
      goto LABEL_15;
    case 5:
      goto LABEL_11;
  }
  v2 = -1073741811;
LABEL_8:
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
LABEL_9:
  *(_WORD *)(a2 + 8) = v4;
  v8 = *(_DWORD *)(a2 + 12) & 0xFFFFFFFE;
  *(_WORD *)(a2 + 10) = v7;
  result = v2;
  *(_DWORD *)(a2 + 12) = (v5 | v8) & 0xFFFFFFF9 | v6 & 0xFFFFFFFB;
  return result;
}
