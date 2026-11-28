/*
 * XREFs of IppValidateSetAllInterfaceParameters @ 0x1C0086A5C
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1C0086A20 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C0086B04 (IppValidateSetAllInterfaceParametersHelper.c)
 *     IppFindInterfaceByLuid @ 0x1C0086D08 (IppFindInterfaceByLuid.c)
 */

__int64 __fastcall IppValidateSetAllInterfaceParameters(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbp
  __int64 InterfaceByLuid; // rax
  _DWORD *v5; // rdi
  __int64 v6; // rsi
  int v7; // ebp
  int v8; // eax

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 24) != 8 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) != 0 )
    return 3221225485LL;
  InterfaceByLuid = IppFindInterfaceByLuid(v3, v2);
  v5 = (_DWORD *)InterfaceByLuid;
  if ( !InterfaceByLuid )
    return 3221226021LL;
  v6 = *(_QWORD *)(a1 + 32);
  if ( !v6 )
  {
    if ( *(_DWORD *)(a1 + 48) == 4 )
      goto LABEL_7;
    return 3221225485LL;
  }
  v7 = IppValidateSetAllInterfaceParametersHelper(
         v3,
         *(_QWORD *)(InterfaceByLuid + 40),
         *(_QWORD *)(a1 + 32),
         InterfaceByLuid);
  if ( v7 >= 0 )
  {
    v8 = *(_DWORD *)(v6 + 48);
    if ( v8 != -1 && v8 != v5[132] )
    {
      v7 = -1073741811;
      goto LABEL_14;
    }
LABEL_7:
    *(_QWORD *)(a1 + 56) = v5;
    return 0LL;
  }
LABEL_14:
  IppDereferenceInterface(v5);
  return (unsigned int)v7;
}
