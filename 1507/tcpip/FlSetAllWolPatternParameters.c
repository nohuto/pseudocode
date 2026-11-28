/*
 * XREFs of FlSetAllWolPatternParameters @ 0x1C0096160
 * Callers:
 *     <none>
 * Callees:
 *     FlpDestroyInterface @ 0x1C00986DC (FlpDestroyInterface.c)
 *     FlpFindInterface @ 0x1C0098764 (FlpFindInterface.c)
 *     FlpSetWolPattern @ 0x1C0098888 (FlpSetWolPattern.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall FlSetAllWolPatternParameters(__int64 *a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdx
  __int64 Interface; // rax
  volatile signed __int32 *v5; // rdi
  unsigned int v6; // ebx
  _QWORD v8[9]; // [rsp+20h] [rbp-48h] BYREF

  memset(v8, 0, 56);
  v2 = (_QWORD *)a1[2];
  v3 = *a1;
  if ( *((_DWORD *)a1 + 13) )
    return 3221225485LL;
  if ( *((_DWORD *)a1 + 12) == 1 )
  {
    HIDWORD(v8[3]) = 1;
    goto LABEL_4;
  }
  if ( *((_DWORD *)a1 + 12) != 3 )
    return 3221225485LL;
  HIDWORD(v8[3]) = 2;
LABEL_4:
  Interface = FlpFindInterface(*(_QWORD *)(v3 + 40) + 544LL, *v2, 0LL);
  v5 = (volatile signed __int32 *)Interface;
  if ( !Interface )
    return 3221226021LL;
  v8[2] = *(_QWORD *)(Interface + 192);
  LODWORD(v8[6]) = *((_DWORD *)a1 + 6);
  v8[5] = v2;
  v6 = FlpSetWolPattern(v8);
  if ( _InterlockedExchangeAdd(v5 + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((PVOID)v5);
  return v6;
}
