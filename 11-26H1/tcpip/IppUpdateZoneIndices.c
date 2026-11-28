/*
 * XREFs of IppUpdateZoneIndices @ 0x1401145CC
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14008A600 (IppEnumerateAdaptiveTableEntry.c)
 *     IppNotifyAddressChange @ 0x140097AC4 (IppNotifyAddressChange.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

PVOID *__fastcall IppUpdateZoneIndices(__int64 a1, __int64 a2)
{
  int v3; // ecx
  PVOID *result; // rax
  __int64 v5; // r9
  bool v6; // si
  int v7; // ecx
  bool v8; // di
  int i; // r8d
  PVOID *v10; // rdx
  int v11; // ecx
  __int64 v12; // r9
  __int64 v13; // rax
  _OWORD v14[2]; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_DWORD *)(a2 + 8);
  result = 0LL;
  v5 = a2;
  memset(v14, 0, 28);
  v6 = 0;
  if ( v3 != -1 )
  {
    result = (PVOID *)(*(_DWORD *)(a1 + 776) & 0xFFFFFFF);
    if ( v3 != (_DWORD)result )
      v6 = 1;
  }
  v7 = *(_DWORD *)(a2 + 20);
  v8 = 0;
  if ( v7 != -1 )
  {
    result = (PVOID *)(*(_DWORD *)(a1 + 788) & 0xFFFFFFF);
    if ( v7 != (_DWORD)result )
      v8 = 1;
  }
  for ( i = 2; i < 14; ++i )
  {
    if ( *(_DWORD *)(v5 + 4LL * (unsigned int)i) != -1 )
    {
      a2 = (unsigned int)(i - 2);
      v11 = (i << 28) | *(_DWORD *)(a1 + 4 * a2 + 776) & 0xFFFFFFF;
      *(_DWORD *)(a1 + 4 * a2 + 776) = v11;
      result = (PVOID *)(v11 ^ (*(_DWORD *)(v5 + 4LL * (unsigned int)i) ^ v11) & 0xFFFFFFFu);
      *(_DWORD *)(a1 + 4 * a2 + 776) = (_DWORD)result;
    }
  }
  if ( *(_DWORD *)(a1 + 40) && (v6 || v8) )
  {
    IppInvalidateDestinationCache(*(_QWORD *)a1, a2, i);
    IppNotifyInterfaceChange(a1, 0, 0, 0LL, 2);
    memset(v14, 0, sizeof(v14));
    while ( 1 )
    {
      result = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 592), (ULONG *)v14);
      v10 = result;
      if ( !result )
        break;
      v12 = (__int64)*(result - 7);
      v13 = *(_DWORD *)(v12 + 8) >> 28;
      if ( (_DWORD)v13 == 2 && v6 || (_DWORD)v13 == 5 && v8 )
      {
        *(_DWORD *)(v12 + 8) ^= (*(_DWORD *)(a1 + 4 * v13 + 768) ^ *(_DWORD *)(v12 + 8)) & 0xFFFFFFF;
        if ( *((_DWORD *)v10 + 8) == 4 )
          IppNotifyAddressChange((__int64)(v10 - 9), 0, 9);
      }
    }
  }
  return result;
}
