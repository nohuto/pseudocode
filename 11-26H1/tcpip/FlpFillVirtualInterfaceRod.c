/*
 * XREFs of FlpFillVirtualInterfaceRod @ 0x1401AEB18
 * Callers:
 *     FlEnumerateAllVirtualInterfaces @ 0x1401AC2A0 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x1401AC640 (FlGetAllVirtualInterfaceParameters.c)
 * Callees:
 *     NetioGetNextActiveProcessor @ 0x1400FE4D0 (NetioGetNextActiveProcessor.c)
 */

bool __fastcall FlpFillVirtualInterfaceRod(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 i; // rcx
  bool result; // al
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = -1;
  if ( a2 )
    v5 = *(_DWORD *)(a2 + 80);
  else
    v5 = *(_DWORD *)(a3 + 96);
  *(_DWORD *)a1 = v5;
  while ( 1 )
  {
    result = NetioGetNextActiveProcessor(&v9);
    if ( !result )
      break;
    v6 = *(_QWORD *)(a3 + 272) + ((__int64)v9 << 7);
    *(_DWORD *)(a1 + 4) += *(_DWORD *)v6;
    *(_DWORD *)(a1 + 8) += *(_DWORD *)(v6 + 4);
    for ( i = 0LL; i != 10; ++i )
      *(_QWORD *)(a1 + 8 * i + 16) += *(_QWORD *)(v6 + 8 * i + 8);
    *(_QWORD *)(a1 + 104) += *(_QWORD *)(v6 + 88);
    *(_QWORD *)(a1 + 96) += *(_QWORD *)(v6 + 96);
    *(_QWORD *)(a1 + 112) += *(_QWORD *)(v6 + 104);
    *(_QWORD *)(a1 + 120) += *(_QWORD *)(v6 + 112);
    *(_QWORD *)(a1 + 128) += *(_QWORD *)(v6 + 120);
  }
  return result;
}
