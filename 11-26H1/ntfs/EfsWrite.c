/*
 * XREFs of EfsWrite @ 0x140030330
 * Callers:
 *     <none>
 * Callees:
 *     EfsGenerateIV @ 0x140030510 (EfsGenerateIV.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 */

char __fastcall EfsWrite(__int64 a1, __int64 a2, _QWORD *a3, int a4, _QWORD *a5)
{
  __int64 v5; // rsi
  __int64 v9; // rbx
  char result; // al
  __int64 v11; // r14
  __int64 v12; // rsi
  __int64 v13; // rbp
  int v14; // ecx
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  __int64 v16; // [rsp+48h] [rbp-20h]

  v5 = *a3;
  v9 = *a5;
  result = EfsGenerateIV(*a5, *a3, &v15);
  if ( a4 )
  {
    v11 = a1 - a2;
    v12 = v5 - a2;
    v13 = ((unsigned int)(a4 - 1) >> 9) + 1;
    while ( 1 )
    {
      (*(void (__fastcall **)(void *, __int64, __int64, __int64 *, __int64, int))(v9 + 16))(
        &unk_140097F38,
        v11 + a2,
        a2,
        &v15,
        v9,
        512);
      v14 = *(_DWORD *)(v9 + 4);
      a2 += 512LL;
      if ( v14 != 26126 && (((v14 - 26128) & 0x9FFFFFFF) != 0 || v14 == 1610638864) )
        break;
      result = 1;
      if ( *(_DWORD *)(v9 + 24) != 1 )
        goto LABEL_7;
      result = EfsGenerateIV(v9, v12 + a2, &v15);
LABEL_9:
      if ( !--v13 )
        return result;
    }
    result = 0;
LABEL_7:
    v15 += 512LL;
    if ( result )
      v16 += 512LL;
    goto LABEL_9;
  }
  return result;
}
