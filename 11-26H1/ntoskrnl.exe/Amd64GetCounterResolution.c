/*
 * XREFs of Amd64GetCounterResolution
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Amd64GetCounterResolution(unsigned int a1, int *a2)
{
  __int64 v2; // rax
  _DWORD *v4; // r8
  int v5; // r9d
  int v6; // r10d
  int v7; // edx
  int v8; // eax
  __int64 result; // rax
  int v10; // ecx

  LODWORD(v2) = KeGetPcr()->Prcb.Number;
  v4 = *(_DWORD **)(KiProcessorBlock[v2] + 88);
  if ( !v4 )
  {
    v5 = 0;
LABEL_3:
    v6 = v4[7];
    goto LABEL_4;
  }
  v5 = v4[1];
  if ( v4 != (_DWORD *)-24LL )
  {
    goto LABEL_3;
  }
  v6 = 0;
LABEL_4:
  if ( v4 == (_DWORD *)-48LL )
  {
    v7 = 0;
  }
  else
  {
    v7 = v4[13];
  }
  v8 = (_DWORD)v4 + 72;
  if ( v4 != (_DWORD *)-72LL )
  {
    v8 = v4[19];
  }
  if ( a1 == -1073741591 || a1 < v5 + v6 + v7 + v8 )
  {
    result = 0LL;
    v10 = 48;
  }
  else
  {
    result = 3221225485LL;
    v10 = 0;
  }
  *a2 = v10;
  return result;
}
