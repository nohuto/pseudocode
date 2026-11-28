/*
 * XREFs of EfsRead @ 0x140030430
 * Callers:
 *     <none>
 * Callees:
 *     EfsGenerateIV @ 0x140030510 (EfsGenerateIV.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 */

char __fastcall EfsRead(__int64 a1, _QWORD *a2, int a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 v6; // rsi
  char result; // al
  __int64 v9; // rsi
  __int64 v10; // rbp
  int v11; // ecx
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]

  v4 = *a4;
  v6 = *a2;
  result = EfsGenerateIV(*a4, *a2, &v12);
  if ( a3 )
  {
    v9 = v6 - a1;
    v10 = ((unsigned int)(a3 - 1) >> 9) + 1;
    while ( 1 )
    {
      (*(void (__fastcall **)(void *, __int64, __int64 *, __int64, int))(v4 + 8))(&unk_140097F38, a1, &v12, v4, 512);
      v11 = *(_DWORD *)(v4 + 4);
      a1 += 512LL;
      if ( v11 != 26126 && (((v11 - 26128) & 0x9FFFFFFF) != 0 || v11 == 1610638864) )
        break;
      result = 1;
      if ( *(_DWORD *)(v4 + 24) != 1 )
        goto LABEL_7;
      result = EfsGenerateIV(v4, v9 + a1, &v12);
LABEL_9:
      if ( !--v10 )
        return result;
    }
    result = 0;
LABEL_7:
    v12 += 512LL;
    if ( result )
      v13 += 512LL;
    goto LABEL_9;
  }
  return result;
}
