/*
 * XREFs of EQoSpAllocateAndInitializePolicy @ 0x14025C378
 * Callers:
 *     EQoSpNetRateControlSet @ 0x14025C778 (EQoSpNetRateControlSet.c)
 * Callees:
 *     memset @ 0x1401C60C0 (memset.c)
 *     EQoSpFreePolicy @ 0x14025C590 (EQoSpFreePolicy.c)
 *     EQoSpInitializePolicyObjectHeader @ 0x14025C620 (EQoSpInitializePolicyObjectHeader.c)
 */

_DWORD *__fastcall EQoSpAllocateAndInitializePolicy(__int64 a1)
{
  _OWORD *Pool2; // rax
  _DWORD *v3; // rbx
  int v4; // edx
  int v5; // r8d
  __int64 v6; // rdi
  unsigned int v7; // ebp
  void *v8; // rax
  int i; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // r14
  PWCH Buffer; // r8
  _WORD *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  int v20; // edi
  _UNICODE_STRING GuidString; // [rsp+20h] [rbp-48h] BYREF

  GuidString = 0LL;
  Pool2 = (_OWORD *)ExAllocatePool2(256LL, 16LL, 2035503429LL);
  v3 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    v4 = *(_DWORD *)(a1 + 32) & 0x10;
    v5 = v4 != 0 ? 0x28 : 0;
    if ( (*(_DWORD *)(a1 + 32) & 8) != 0 )
    {
      v5 = v4 != 0 ? 64 : 24;
      v6 = v4 != 0 ? 64LL : 24LL;
    }
    else
    {
      v6 = v4 != 0 ? 0x28 : 0;
    }
    v7 = v5 + 190;
    v8 = (void *)ExAllocatePool2(64LL, (unsigned int)(v5 + 190), 2035503429LL);
    *(_QWORD *)v3 = v8;
    if ( !v8 )
      goto LABEL_21;
    v3[2] = v7;
    memset(v8, 0, v7);
    **(_DWORD **)v3 = 1;
    *(_QWORD *)(*(_QWORD *)v3 + 64LL) = 80LL;
    *(_QWORD *)(*(_QWORD *)v3 + 72LL) = *(_QWORD *)(*(_QWORD *)v3 + 64LL) + 32LL;
    for ( i = 0; i < 2; *(_DWORD *)(*(_QWORD *)v3 + 28LL) |= i )
      ++i;
    *(_DWORD *)(*(_QWORD *)v3 + 28LL) |= 4u;
    v10 = *(_QWORD *)v3;
    v11 = *(_QWORD *)(*(_QWORD *)v3 + 64LL);
    *(_DWORD *)(v11 + v10) = 2098159;
    *(_OWORD *)(v11 + v10 + 16) = *(_OWORD *)*(_QWORD *)(a1 + 24);
    v12 = *(_QWORD *)v3 + *(_QWORD *)(*(_QWORD *)v3 + 72LL);
    v13 = v12;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      v13 = EQoSpInitializePolicyObjectHeader(*(_QWORD *)v3, v12, 2003LL);
    if ( (*(_DWORD *)(a1 + 32) & 8) != 0 )
      EQoSpInitializePolicyObjectHeader(*(_QWORD *)v3, v13, 2001LL);
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(*(_QWORD *)v3 + 16LL) = v6 + *(_QWORD *)(*(_QWORD *)v3 + 72LL);
    v14 = *(_QWORD *)v3;
    v15 = *(_QWORD *)(*(_QWORD *)v3 + 16LL);
    if ( RtlStringFromGUID(*(const GUID *const *)(a1 + 24), &GuidString) < 0 )
      goto LABEL_21;
    Buffer = GuidString.Buffer;
    v17 = (_WORD *)(v15 + v14);
    v18 = 2147483646LL;
    v19 = 39LL;
    while ( v18 )
    {
      if ( *Buffer )
      {
        *v17++ = *Buffer++;
        --v18;
        if ( --v19 )
          continue;
      }
      if ( !v19 )
      {
        v20 = -2147483643;
        *(v17 - 1) = 0;
        goto LABEL_20;
      }
      break;
    }
    *v17 = 0;
    v20 = 0;
    *(_WORD *)(*(_QWORD *)v3 + 24LL) = 76;
LABEL_20:
    RtlFreeUnicodeString(&GuidString);
    if ( v20 < 0 )
    {
LABEL_21:
      EQoSpFreePolicy(v3);
      return 0LL;
    }
  }
  return v3;
}
