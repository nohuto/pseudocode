/*
 * XREFs of IppUpdateZoneIndices
 * Callers:
 *     IppCommitSetAllInterfaceParameters
 * Callees:
 *     __security_check_cookie
 *     IppEnumerateAdaptiveTableEntry
 *     IppInvalidateDestinationCache
 *     IppNotifyAddressChange
 *     IppNotifyInterfaceChange
 */

PVOID *__fastcall IppUpdateZoneIndices(__int64 a1, __int64 a2)
{
  int v3; // ecx
  PVOID *result; // rax
  __int64 v5; // r9
  bool v6; // si
  int v7; // ecx
  bool v8; // di
  __int64 v9; // r8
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
    {
      v6 = 1;
    }
  }
  v7 = *(_DWORD *)(a2 + 20);
  v8 = 0;
  if ( v7 != -1 )
  {
    result = (PVOID *)(*(_DWORD *)(a1 + 788) & 0xFFFFFFF);
    if ( v7 != (_DWORD)result )
    {
      v8 = 1;
    }
  }
  LODWORD(v9) = 2;
  do
  {
    if ( *(_DWORD *)(v5 + 4LL * (unsigned int)v9) != -1 )
    {
      a2 = (unsigned int)(v9 - 2);
      v11 = ((_DWORD)v9 << 28) | *(_DWORD *)(a1 + 4 * a2 + 776) & 0xFFFFFFF;
      *(_DWORD *)(a1 + 4 * a2 + 776) = v11;
      result = (PVOID *)(v11 ^ (*(_DWORD *)(v5 + 4LL * (unsigned int)v9) ^ v11) & 0xFFFFFFFu);
      *(_DWORD *)(a1 + 4 * a2 + 776) = (_DWORD)result;
    }
    v9 = (unsigned int)(v9 + 1);
  }
  while ( (int)v9 < 14 );
  if ( *(_DWORD *)(a1 + 40) && (v6 || v8) )
  {
    IppInvalidateDestinationCache(*(_QWORD *)a1, a2, v9);
    IppNotifyInterfaceChange(a1, 0, 0, 0LL, 2u);
    memset(v14, 0, sizeof(v14));
    while ( 1 )
    {
      result = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 592), (ULONG *)v14);
      v10 = result;
      if ( !result )
      {
        break;
      }
      v12 = (__int64)*(result - 7);
      v13 = *(_DWORD *)(v12 + 8) >> 28;
      if ( (_DWORD)v13 == 2 && v6 || (_DWORD)v13 == 5 && v8 )
      {
        *(_DWORD *)(v12 + 8) ^= (*(_DWORD *)(a1 + 4 * v13 + 768) ^ *(_DWORD *)(v12 + 8)) & 0xFFFFFFF;
        if ( *((_DWORD *)v10 + 8) == 4 )
        {
          IppNotifyAddressChange((__int64)(v10 - 9), 0, 9);
        }
      }
    }
  }
  return result;
}
