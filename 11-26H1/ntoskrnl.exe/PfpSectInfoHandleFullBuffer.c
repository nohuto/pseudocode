/*
 * XREFs of PfpSectInfoHandleFullBuffer
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     PfTTraceListAdd
 */

void __fastcall PfpSectInfoHandleFullBuffer(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rsi
  int v4; // r14d
  int v5; // ebp
  int v6; // edi
  int v7; // ebx

  v2 = a2 + 8;
  v4 = a2[11];
  v5 = a2[8] - (_DWORD)a2;
  v6 = a2[10];
  v7 = a2[6] - (_DWORD)a2;
  memset_0(a2, 0, 0x40uLL);
  a2[4] = 852013;
  a2[6] = v7 - 16;
  a2[5] = 1128485697;
  a2[7] = 1;
  *v2 = 3;
  a2[9] = *(_DWORD *)(a1 + 700);
  a2[10] = *(_DWORD *)(a1 + 708);
  a2[12] = v6;
  a2[13] = v5;
  a2[11] = (_DWORD)a2 - (_DWORD)v2 + 64;
  a2[14] = v4;
  PfTTraceListAdd(a1, (__int64)a2);
}
