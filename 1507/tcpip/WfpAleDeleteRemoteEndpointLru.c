/*
 * XREFs of WfpAleDeleteRemoteEndpointLru @ 0x1C0070C10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAleDeleteRemoteEndpointLru(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  __int64 v5; // rdi
  signed __int32 v6; // edx
  volatile signed __int32 *v7; // rax
  char v8; // r9
  signed __int32 v9; // edx
  signed __int32 v10; // ecx
  char v11; // r9
  signed __int32 v12; // edx
  signed __int32 v13; // ecx
  __int64 result; // rax
  __int64 v15; // [rsp+30h] [rbp+8h]
  __int64 v16; // [rsp+30h] [rbp+8h]
  __int64 v17; // [rsp+30h] [rbp+8h]

  _InterlockedOr((volatile signed __int32 *)(a1 - 432), 0x800u);
  v2 = (_QWORD *)(a1 + 88);
  v3 = *(_QWORD *)(a1 + 88);
  v4 = *(_QWORD **)(a1 + 96);
  if ( *(_QWORD **)(v3 + 8) != v2 || (_QWORD *)*v4 != v2 )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  _InterlockedAnd((volatile signed __int32 *)(a1 - 432), 0xFFFDFFFF);
  v2[1] = v2;
  *v2 = v2;
  RtlRemoveEntryHashTable(&remoteEndpointTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
  v5 = a1 - 360;
  v15 = a1 - 360;
  while ( 1 )
  {
    v6 = *(_DWORD *)v15;
    if ( (*(_DWORD *)v15 & 1) == 0 )
      break;
    if ( v6 == _InterlockedCompareExchange((volatile signed __int32 *)v15, v6 & 0xFFFFFFFE, v6) )
    {
      if ( (v6 & 0xFFFFFFFC) == 0 && (v6 & 2) != 1 )
        (*(void (__fastcall **)(_QWORD))(v15 + 16))(*(_QWORD *)(v15 + 8));
      break;
    }
  }
  v7 = *(volatile signed __int32 **)(a1 - 208);
  if ( v7 )
    _InterlockedDecrement(v7);
  v16 = a1 - 360;
  v8 = *(_BYTE *)(v5 + 4);
  do
  {
    v10 = *(_DWORD *)v16 & 3 | (4 * (*(_DWORD *)v16 >> 2) - 4);
    if ( v8 && ((4 * (*(_DWORD *)v16 >> 2) - 4) & 0xFFFFFFFC) == 0 )
      v10 |= 2u;
    v9 = *(_DWORD *)v16;
  }
  while ( v9 != _InterlockedCompareExchange((volatile signed __int32 *)v16, v10, v9) );
  if ( (v10 & 0xFFFFFFFC) == 0 && (v10 & 3) != 1 )
    (*(void (__fastcall **)(_QWORD))(v16 + 16))(*(_QWORD *)(v16 + 8));
  v17 = a1 - 360;
  v11 = *(_BYTE *)(v5 + 4);
  do
  {
    v12 = *(_DWORD *)v17;
    v13 = *(_DWORD *)v17 & 3 | (4 * (*(_DWORD *)v17 >> 2) - 4);
    if ( v11 && ((4 * (*(_DWORD *)v17 >> 2) - 4) & 0xFFFFFFFC) == 0 )
      v13 |= 2u;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)v17, v13, v12);
  }
  while ( v12 != (_DWORD)result );
  if ( (v13 & 0xFFFFFFFC) == 0 && (v13 & 3) != 1 )
    return (*(__int64 (__fastcall **)(_QWORD))(v17 + 16))(*(_QWORD *)(v17 + 8));
  return result;
}
