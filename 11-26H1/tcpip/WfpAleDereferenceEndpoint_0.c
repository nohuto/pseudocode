/*
 * XREFs of WfpAleDereferenceEndpoint_0 @ 0x1400EDD40
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x14007CBD8 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1400C6210 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall WfpAleDereferenceEndpoint_0(__int64 a1, int a2)
{
  char v2; // r9
  signed __int32 v3; // edx
  unsigned __int32 v4; // ecx
  void *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // [rsp+30h] [rbp+8h]

  if ( gAleDebugEnabled )
  {
    v6 = *(_QWORD *)(a1 + 152);
    if ( v6 != 0xBADBADFABADBADFAuLL )
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 4LL * a2));
  }
  v7 = a1 + 128;
  v2 = *(_BYTE *)(a1 + 132);
  do
  {
    v4 = *(_DWORD *)v7 & 3 | (4 * (*(_DWORD *)v7 >> 2) - 4);
    if ( v2 && v4 < 4 )
      v4 |= 2u;
    v3 = *(_DWORD *)v7;
  }
  while ( v3 != _InterlockedCompareExchange((volatile signed __int32 *)v7, v4, v3) );
  if ( v4 < 4 && (v4 & 3) != 1 )
  {
    v5 = *(void **)(v7 + 24);
    (*(void (__fastcall **)(_QWORD))(v7 + 16))(*(_QWORD *)(v7 + 8));
    if ( gAleDebugEnabled )
    {
      if ( v5 != (void *)0xBADBADFABADBADFALL )
      {
        if ( v5 )
          ExFreePoolWithTag(v5, 0);
      }
    }
  }
}
