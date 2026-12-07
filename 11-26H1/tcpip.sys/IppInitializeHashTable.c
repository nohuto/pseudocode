/*
 * XREFs of IppInitializeHashTable
 * Callers:
 *     IppInitializeLockedHashTable
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppInitializeHashTable(__int64 a1)
{
  PVOID Pool2; // rax
  __int64 v3; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // rcx

  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 128;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x800uLL, 'cdPI');
  *(_QWORD *)(a1 + 8) = Pool2;
  if ( Pool2 )
  {
    v5 = 0LL;
    do
    {
      v6 = v5++;
      v7 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 16 * v6);
      v7[1] = v7;
      *v7 = v7;
    }
    while ( v5 != 128 );
    return 0LL;
  }
  else
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"hash table (IPNG)");
    }
    return 3221225626LL;
  }
}
