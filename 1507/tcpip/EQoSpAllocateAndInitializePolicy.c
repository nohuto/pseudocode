/*
 * XREFs of EQoSpAllocateAndInitializePolicy @ 0x1C01E9878
 * Callers:
 *     EQoSpNetRateControlSet @ 0x1C01E9BF4 (EQoSpNetRateControlSet.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 *     EQoSpFreePolicy @ 0x1C01E9A60 (EQoSpFreePolicy.c)
 *     EQoSpInitializePolicyObjectHeader @ 0x1C01E9ACC (EQoSpInitializePolicyObjectHeader.c)
 */

_DWORD *__fastcall EQoSpAllocateAndInitializePolicy(__int64 a1)
{
  _QWORD *PoolWithTag; // rax
  _DWORD *v3; // rbx
  unsigned int v4; // edi
  int v5; // edx
  PVOID v6; // rax
  int i; // ecx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v11; // rdx
  _WORD *v12; // rdi
  PWCH Buffer; // rdx
  __int64 v14; // rcx
  int v15; // esi
  _UNICODE_STRING GuidString; // [rsp+20h] [rbp-28h] BYREF

  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x79535145u);
  v3 = PoolWithTag;
  if ( PoolWithTag )
  {
    v4 = 0;
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    v5 = *(_DWORD *)(a1 + 32);
    if ( (v5 & 0x10) != 0 )
      v4 = 40;
    if ( (v5 & 8) != 0 )
      v4 += 24;
    v6 = ExAllocatePoolWithTag((POOL_TYPE)512, v4 + 190, 0x79535145u);
    *(_QWORD *)v3 = v6;
    if ( !v6 )
      goto LABEL_23;
    v3[2] = v4 + 190;
    memset(v6, 0, v4 + 190);
    **(_DWORD **)v3 = 1;
    *(_QWORD *)(*(_QWORD *)v3 + 64LL) = 80LL;
    *(_QWORD *)(*(_QWORD *)v3 + 72LL) = *(_QWORD *)(*(_QWORD *)v3 + 64LL) + 32LL;
    for ( i = 0; i < 2; *(_DWORD *)(*(_QWORD *)v3 + 28LL) |= i )
      ++i;
    *(_DWORD *)(*(_QWORD *)v3 + 28LL) |= 4u;
    v8 = *(_QWORD *)v3;
    v9 = *(_QWORD *)(*(_QWORD *)v3 + 64LL);
    *(_DWORD *)(v8 + v9) = 2098159;
    *(_OWORD *)(v8 + v9 + 16) = *(_OWORD *)*(_QWORD *)(a1 + 24);
    v10 = *(_QWORD *)v3 + *(_QWORD *)(*(_QWORD *)v3 + 72LL);
    v11 = v10;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      v11 = EQoSpInitializePolicyObjectHeader(*(_QWORD *)v3, v10, 2003LL);
    if ( (*(_DWORD *)(a1 + 32) & 8) != 0 )
      EQoSpInitializePolicyObjectHeader(*(_QWORD *)v3, v11, 2001LL);
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(*(_QWORD *)v3 + 16LL) = *(_QWORD *)(*(_QWORD *)v3 + 72LL) + v4;
    v12 = (_WORD *)(*(_QWORD *)v3 + *(_QWORD *)(*(_QWORD *)v3 + 16LL));
    if ( RtlStringFromGUID(*(const GUID *const *)(a1 + 24), &GuidString) < 0 )
      goto LABEL_23;
    Buffer = GuidString.Buffer;
    v14 = 39LL;
    v15 = 0;
    do
    {
      if ( v14 == -2147483607 )
        break;
      if ( !*Buffer )
        break;
      *v12++ = *Buffer++;
      --v14;
    }
    while ( v14 );
    if ( !v14 )
    {
      --v12;
      v15 = -2147483643;
    }
    *v12 = 0;
    if ( v15 >= 0 )
      *(_WORD *)(*(_QWORD *)v3 + 24LL) = 76;
    RtlFreeUnicodeString(&GuidString);
    if ( v15 < 0 )
    {
LABEL_23:
      EQoSpFreePolicy(v3);
      return 0LL;
    }
  }
  return v3;
}
