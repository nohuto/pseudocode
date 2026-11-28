/*
 * XREFs of PciFpbIsMemoryRequirementSatisfied @ 0x140033A38
 * Callers:
 *     PciBus_QueryStop @ 0x140074B50 (PciBus_QueryStop.c)
 * Callees:
 *     PciFpbGetNextMemoryRange @ 0x140016E58 (PciFpbGetNextMemoryRange.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

char __fastcall PciFpbIsMemoryRequirementSatisfied(__int64 a1, _BYTE *a2)
{
  int i; // ebx
  __int64 v5; // r11
  __int64 *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF
  __int64 *v15; // [rsp+58h] [rbp+20h] BYREF

  v14 = 0LL;
  for ( i = 2; ; ++i )
  {
    if ( i > 3 )
      return 1;
    if ( (i != 2 || !*a2) && (i != 3 || !a2[32]) )
      break;
LABEL_20:
    ;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *))(a1 + 224))(*(_QWORD *)(a1 + 200), (unsigned int)i, &v14);
  v5 = v14 + 8;
  v6 = *(__int64 **)(v14 + 8);
  if ( v6 == (__int64 *)(v14 + 8) )
    v6 = 0LL;
  v15 = v6;
  while ( v6 )
  {
    v7 = 8LL;
    if ( i != 2 )
      v7 = 40LL;
    v8 = 16LL;
    v9 = *(_QWORD *)&a2[v7];
    if ( i != 2 )
      v8 = 48LL;
    v10 = ~(*(_QWORD *)&a2[v8] - 1LL) & (*(_QWORD *)&a2[v8] + v6[3] - 1);
    v11 = v6[4];
    if ( v10 <= v11 )
      v12 = v11 - v10 + 1;
    else
      v12 = 0LL;
    if ( v12 >= v9 )
      goto LABEL_20;
    PciFpbGetNextMemoryRange(v5, v6, &v15, 0);
    v6 = v15;
  }
  return 0;
}
