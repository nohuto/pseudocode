/*
 * XREFs of GetWmiBiosInfoV1
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall GetWmiBiosInfoV1(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int *v12; // r11
  unsigned int v13; // r11d
  unsigned int v14; // r10d
  __int64 i; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int *v19; // rax
  int v20; // eax

  v7 = 104;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3008))(WdfDriverGlobals, a1);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v8,
         off_140018040);
  if ( a2 < 0x68 )
  {
    v19 = *(int **)(v9 + 448);
    if ( v19 )
    {
      v20 = *v19;
      if ( v20 )
      {
        v7 = 24 * v20 + 80;
      }
    }
LABEL_16:
    v14 = -1073741789;
    goto LABEL_17;
  }
  *(_DWORD *)a3 = *(_DWORD *)(v9 + 188);
  *(_DWORD *)(a3 + 4) = *(unsigned __int8 *)(v9 + 185);
  *(_DWORD *)(a3 + 8) = *(_DWORD *)(v9 + 52);
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(v9 + 48);
  v10 = 0LL;
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(v9 + 56);
  do
  {
    *(_DWORD *)(a3 + 4 * v10 + 24) = *(unsigned __int8 *)(v9 + v10 + 424);
    ++v10;
  }
  while ( v10 != 4 );
  v11 = 0LL;
  *(_QWORD *)(a3 + 40) = *(_QWORD *)(v9 + 428);
  do
  {
    *(_DWORD *)(a3 + 4 * v11 + 48) = *(unsigned __int8 *)(v11 + v9 + 436);
    ++v11;
  }
  while ( v11 != 4 );
  *(_QWORD *)(a3 + 64) = *(_QWORD *)(v9 + 440);
  v12 = *(unsigned int **)(v9 + 448);
  if ( !v12 )
  {
    v14 = 0;
    *(_OWORD *)(a3 + 72) = 0LL;
    *(_OWORD *)(a3 + 84) = 0LL;
    goto LABEL_17;
  }
  v13 = *v12;
  if ( v13 )
  {
    v7 = 24 * v13 + 80;
    if ( a2 < v7 )
    {
      goto LABEL_16;
    }
  }
  v14 = 0;
  *(_DWORD *)(a3 + 72) = v13;
  for ( i = 0LL; (unsigned int)i < v13; *(_DWORD *)(a3 + 8 * v17 + 96) = *(_DWORD *)(v16 + 8 * v18 + 32) )
  {
    v16 = *(_QWORD *)(v9 + 448);
    v17 = 3 * i;
    v18 = 3 * i;
    i = (unsigned int)(i + 1);
    v18 *= 2LL;
    *(_DWORD *)(a3 + 8 * v17 + 76) = *(_DWORD *)(v16 + 8 * v18 + 8);
    *(_DWORD *)(a3 + 8 * v17 + 80) = *(_DWORD *)(v16 + 8 * v18 + 12);
    *(_DWORD *)(a3 + 8 * v17 + 84) = *(_DWORD *)(v16 + 8 * v18 + 16);
    *(_DWORD *)(a3 + 8 * v17 + 88) = *(_DWORD *)(v16 + 8 * v18 + 20);
    *(_DWORD *)(a3 + 8 * v17 + 92) = *(_DWORD *)(v16 + 8 * v18 + 24);
  }
LABEL_17:
  if ( a4 )
  {
    *a4 = v7;
  }
  return v14;
}
