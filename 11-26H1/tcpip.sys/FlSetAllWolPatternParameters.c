/*
 * XREFs of FlSetAllWolPatternParameters
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceInterface
 *     FlpDereferenceWolProviderInterface
 *     FlpFindInterface
 *     FlpSetWolPattern
 *     RoReferenceEx
 */

__int64 __fastcall FlSetAllWolPatternParameters(__int64 a1)
{
  __int64 *v2; // rsi
  __int64 *Interface; // rax
  __int64 v4; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+30h] [rbp-38h]
  __int128 v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp-18h]

  v12 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( *(_DWORD *)(a1 + 52) )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 48) != 1 )
  {
    if ( *(_DWORD *)(a1 + 48) == 3 )
    {
      HIDWORD(v10) = 2;
      goto LABEL_5;
    }
    return 3221225485LL;
  }
  HIDWORD(v10) = 1;
LABEL_5:
  v2 = *(__int64 **)(a1 + 16);
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL, *v2, 0);
  v4 = (__int64)Interface;
  if ( !Interface )
  {
    return 3221226021LL;
  }
  if ( RoReferenceEx((volatile signed __int32 *)Interface + 215) )
  {
    *(_QWORD *)&v10 = *(_QWORD *)(v4 + 288);
    LODWORD(v12) = *(_DWORD *)(a1 + 24);
    *((_QWORD *)&v11 + 1) = v2;
    v8 = FlpSetWolPattern((__int64)&v9, v6, v7);
    FlpDereferenceWolProviderInterface(v4);
  }
  else
  {
    v8 = -1073741738;
  }
  FlpDereferenceInterface(v4);
  return v8;
}
