/*
 * XREFs of WfpAleDecrementWaitRef_0 @ 0x1400C93D0
 * Callers:
 *     OptionalUpdateNonTcpAleState @ 0x1400C9260 (OptionalUpdateNonTcpAleState.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall WfpAleDecrementWaitRef_0(__int64 a1)
{
  char v1; // r8
  signed __int32 v2; // edx
  unsigned __int32 v3; // ecx
  void *v4; // rbx

  v1 = *(_BYTE *)(a1 + 4);
  do
  {
    v3 = *(_DWORD *)a1 & 3 | (4 * (*(_DWORD *)a1 >> 2) - 4);
    if ( v1 && v3 < 4 )
      v3 |= 2u;
    v2 = *(_DWORD *)a1;
  }
  while ( v2 != _InterlockedCompareExchange((volatile signed __int32 *)a1, v3, v2) );
  if ( v3 < 4 && (v3 & 3) != 1 )
  {
    v4 = *(void **)(a1 + 24);
    (*(void (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
    if ( gAleDebugEnabled )
    {
      if ( v4 != (void *)0xBADBADFABADBADFALL )
      {
        if ( v4 )
          ExFreePoolWithTag(v4, 0);
      }
    }
  }
}
