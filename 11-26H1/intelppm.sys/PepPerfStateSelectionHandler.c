/*
 * XREFs of PepPerfStateSelectionHandler
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PepPerfStateSelectionHandler(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ecx
  char v5; // bl
  __int64 v6; // r9
  bool v7; // zf
  unsigned int v8; // ecx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 40);
  v4 = 255 * *(_DWORD *)(a3 + 36);
  v5 = a2;
  v6 = *(_QWORD *)(v3 + 40);
  *(_WORD *)(a3 + 1) = (unsigned int)a2 >> 8;
  v7 = *(_BYTE *)(a3 + 72) == 0;
  *(_BYTE *)(a3 + 3) = v4 / 0x64;
  if ( !v7 )
  {
    v5 = -1;
  }
  *(_DWORD *)(a3 + 4) = HIDWORD(a2);
  *(_BYTE *)a3 = v5;
  v8 = *(_DWORD *)(v6 + 24LL * (unsigned __int8)a2 + 4);
  result = *(unsigned int *)(v3 + 20);
  if ( (unsigned int)result >= v8 )
  {
    result = v8;
  }
  *(_DWORD *)(a3 + 20) = result;
  return result;
}
