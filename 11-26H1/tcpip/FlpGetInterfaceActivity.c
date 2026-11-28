/*
 * XREFs of FlpGetInterfaceActivity @ 0x1401AB6AC
 * Callers:
 *     FlQueryInterface @ 0x140116750 (FlQueryInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpGetInterfaceActivity(_QWORD *a1)
{
  __int64 v1; // rbp
  __int64 *v3; // rbx
  __int64 v4; // rdi
  ULONG MaximumProcessorCount; // r8d
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // rsi
  __int64 v10; // rdx

  v1 = 0LL;
  if ( !*(_BYTE *)(*a1 + 80LL) )
    return 3221225659LL;
  v3 = (__int64 *)a1[3];
  v4 = *(_QWORD *)(*a1 + 72LL);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount )
  {
    v6 = *v3;
    v7 = v3[1];
    v8 = v3[3];
    v9 = v3[4];
    do
    {
      v10 = 32 * v1++;
      v6 += *(_QWORD *)(*(_QWORD *)(v4 + 992) + v10);
      *v3 = v6;
      v7 += *(_QWORD *)(*(_QWORD *)(v4 + 992) + v10 + 8);
      v3[1] = v7;
      v8 += *(_QWORD *)(*(_QWORD *)(v4 + 992) + v10 + 16);
      v3[3] = v8;
      v9 += *(_QWORD *)(*(_QWORD *)(v4 + 992) + v10 + 24);
      v3[4] = v9;
      --MaximumProcessorCount;
    }
    while ( MaximumProcessorCount );
  }
  return 0LL;
}
