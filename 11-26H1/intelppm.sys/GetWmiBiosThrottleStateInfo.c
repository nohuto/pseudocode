/*
 * XREFs of GetWmiBiosThrottleStateInfo
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall GetWmiBiosThrottleStateInfo(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r10
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int *v15; // rsi
  unsigned int v16; // esi
  unsigned int v17; // r11d
  unsigned int i; // ebp
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  int *v22; // rax
  int v23; // eax

  v7 = 128;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3008))(WdfDriverGlobals, a1);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v8,
         off_140018040);
  v10 = v9;
  if ( a2 < 0x80 )
  {
    v22 = *(int **)(v9 + 504);
    if ( v22 )
    {
      v23 = *v22;
      if ( v23 )
      {
        v7 = 40 * v23 + 88;
      }
    }
LABEL_19:
    v17 = -1073741789;
    goto LABEL_20;
  }
  *(_BYTE *)a3 = byte_1400192E6;
  *(_BYTE *)(a3 + 1) = byte_1400192E7;
  *(_DWORD *)(a3 + 4) = *(_DWORD *)(v9 + 56);
  *(_DWORD *)(a3 + 8) = *(_DWORD *)(v9 + 512);
  v11 = *(_QWORD *)(v9 + 280);
  if ( (v11 & 0x3000000) != 0 )
  {
    v12 = 3;
  }
  else
  {
    v12 = (v11 & 0x300000) != 0;
  }
  *(_DWORD *)(a3 + 12) = v12;
  v13 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_DWORD *)(a3 + 4) = *(_DWORD *)(v10 + 56);
  do
  {
    *(_DWORD *)(a3 + 4 * v13 + 32) = *(unsigned __int8 *)(v10 + v13 + 480);
    ++v13;
  }
  while ( v13 != 4 );
  v14 = 0LL;
  *(_QWORD *)(a3 + 48) = *(_QWORD *)(v10 + 484);
  do
  {
    *(_DWORD *)(a3 + 4 * v14 + 56) = *(unsigned __int8 *)(v14 + v10 + 492);
    ++v14;
  }
  while ( v14 != 4 );
  *(_QWORD *)(a3 + 72) = *(_QWORD *)(v10 + 496);
  v15 = *(unsigned int **)(v10 + 504);
  if ( !v15 )
  {
    v17 = 0;
    *(_OWORD *)(a3 + 80) = 0LL;
    *(_OWORD *)(a3 + 96) = 0LL;
    *(_OWORD *)(a3 + 112) = 0LL;
    goto LABEL_20;
  }
  v16 = *v15;
  if ( v16 )
  {
    v7 = 40 * v16 + 88;
    if ( a2 < v7 )
    {
      goto LABEL_19;
    }
  }
  *(_DWORD *)(a3 + 80) = v16;
  v17 = 0;
  for ( i = 0; i < v16; *(_QWORD *)(a3 + 8 * v21 + 120) = 0LL )
  {
    v19 = *(_QWORD *)(v10 + 504);
    v20 = i++;
    v21 = 5 * v20;
    *(_DWORD *)(a3 + 8 * v21 + 88) = *(_DWORD *)(v19 + 20 * v20 + 4);
    *(_DWORD *)(a3 + 8 * v21 + 92) = *(_DWORD *)(v19 + 20 * v20 + 8);
    *(_DWORD *)(a3 + 8 * v21 + 96) = *(_DWORD *)(v19 + 20 * v20 + 12);
    *(_DWORD *)(a3 + 8 * v21 + 100) = *(_DWORD *)(v19 + 20 * v20 + 16);
    *(_DWORD *)(a3 + 8 * v21 + 104) = *(_DWORD *)(v19 + 20 * v20 + 20);
    *(_QWORD *)(a3 + 8 * v21 + 112) = 0LL;
  }
LABEL_20:
  if ( a4 )
  {
    *a4 = v7;
  }
  return v17;
}
