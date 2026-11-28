/*
 * XREFs of FlSetAllWolPatternParameters @ 0x140107570
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     FlpSetWolPattern @ 0x140104150 (FlpSetWolPattern.c)
 *     FlpDereferenceWolProviderInterface @ 0x1401069B0 (FlpDereferenceWolProviderInterface.c)
 *     FlpFindInterface @ 0x140107664 (FlpFindInterface.c)
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 */

__int64 __fastcall FlSetAllWolPatternParameters(__int64 a1)
{
  _QWORD *v2; // rsi
  __int64 Interface; // rax
  __int64 v4; // rdi
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  v11 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 48) != 1 )
  {
    if ( *(_DWORD *)(a1 + 48) == 3 )
    {
      HIDWORD(v9) = 2;
      goto LABEL_5;
    }
    return 3221225485LL;
  }
  HIDWORD(v9) = 1;
LABEL_5:
  v2 = *(_QWORD **)(a1 + 16);
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL, *v2, 0LL);
  v4 = Interface;
  if ( !Interface )
    return 3221226021LL;
  if ( RoReferenceEx((volatile signed __int32 *)(Interface + 860)) )
  {
    *(_QWORD *)&v9 = *(_QWORD *)(v4 + 288);
    LODWORD(v11) = *(_DWORD *)(a1 + 24);
    *((_QWORD *)&v10 + 1) = v2;
    v7 = FlpSetWolPattern((__int64)&v8, v6);
    FlpDereferenceWolProviderInterface(v4);
  }
  else
  {
    v7 = -1073741738;
  }
  FlpDereferenceInterface(v4);
  return v7;
}
