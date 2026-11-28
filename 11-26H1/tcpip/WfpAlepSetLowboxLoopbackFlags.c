/*
 * XREFs of WfpAlepSetLowboxLoopbackFlags @ 0x140123DA0
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1400A42C4 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     <none>
 */

char *__fastcall WfpAlepSetLowboxLoopbackFlags(__int64 a1, int a2, char a3, __int64 a4, char *a5, char *a6, bool *a7)
{
  char v8; // r11
  int v9; // r10d
  char v10; // cl
  bool v11; // dl
  bool v12; // cl
  char *result; // rax
  __int64 v14; // rcx

  v8 = 1;
  if ( a1 )
  {
    v9 = *(_DWORD *)(a1 + 52) >> 31 << 30;
    v14 = *(unsigned int *)(*(_QWORD *)(a1 + 488) + 272LL);
    if ( a3 && v14 == a4 )
    {
      v10 = 1;
      goto LABEL_4;
    }
  }
  else
  {
    v9 = 0;
  }
  v10 = 0;
LABEL_4:
  *a5 = v10;
  v11 = a2 == -1073741275 && !a3;
  v12 = a1 && !a3 && v9;
  *a7 = v12;
  if ( !v11 && !v12 )
    v8 = 0;
  result = a6;
  *a6 = v8;
  return result;
}
