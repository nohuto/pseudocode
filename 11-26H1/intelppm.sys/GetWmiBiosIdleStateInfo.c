/*
 * XREFs of GetWmiBiosIdleStateInfo
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall GetWmiBiosIdleStateInfo(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rbp
  __int64 v10; // rax
  int v11; // eax
  unsigned int *v12; // r8
  unsigned int v13; // r8d
  unsigned int v14; // esi
  __int64 i; // r10
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 j; // rcx
  unsigned __int8 v19; // al
  _DWORD *v20; // rax

  v7 = 72;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3008))(WdfDriverGlobals, a1);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v8,
         off_140018040);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(v9 + 208),
    0LL);
  if ( a2 < 0x48 )
  {
    v20 = *(_DWORD **)(v9 + 528);
    if ( v20 && *v20 )
    {
      v7 = 32 * *v20 + 40;
    }
LABEL_19:
    v14 = -1073741789;
    goto LABEL_20;
  }
  *(_WORD *)a3 = AcpiInfo;
  *(_WORD *)(a3 + 2) = word_1400192A2;
  *(_DWORD *)(a3 + 4) = *(_DWORD *)(v9 + 56);
  v10 = *(_QWORD *)(v9 + 280);
  if ( (v10 & 0x7F070) != 0 )
  {
    v11 = 2;
  }
  else
  {
    v11 = (v10 & 7) != 0;
  }
  *(_DWORD *)(a3 + 8) = v11;
  *(_QWORD *)(a3 + 12) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  v12 = *(unsigned int **)(v9 + 528);
  if ( !v12 )
  {
    *(_OWORD *)(a3 + 32) = 0LL;
    v14 = 0;
    *(_OWORD *)(a3 + 48) = 0LL;
    *(_QWORD *)(a3 + 64) = 0LL;
    goto LABEL_20;
  }
  v13 = *v12;
  if ( v13 )
  {
    v7 = 32 * v13 + 40;
    if ( a2 < v7 )
    {
      goto LABEL_19;
    }
  }
  v14 = 0;
  *(_DWORD *)(a3 + 32) = v13;
  for ( i = 0LL; (unsigned int)i < v13; *(_DWORD *)(a3 + v16 + 68) = *(_DWORD *)(v17 + 20) )
  {
    v16 = 32LL * (unsigned int)i;
    v17 = *(_QWORD *)(v9 + 528) + 20 * i;
    for ( j = 0LL; j != 4; ++j )
    {
      *(_DWORD *)(v16 + a3 + 4 * j + 40) = *(unsigned __int8 *)(v17 + j + 4);
    }
    *(_QWORD *)(a3 + v16 + 56) = *(_QWORD *)(v17 + 8);
    v19 = *(_BYTE *)(v17 + 16);
    *(_BYTE *)(a3 + v16 + 64) = v19;
    if ( v19 > 3u )
    {
      *(_BYTE *)(a3 + v16 + 64) = 3;
    }
    i = (unsigned int)(i + 1);
    *(_WORD *)(a3 + v16 + 66) = *(_WORD *)(v17 + 18);
  }
LABEL_20:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(v9 + 208));
  if ( a4 )
  {
    *a4 = v7;
  }
  return v14;
}
