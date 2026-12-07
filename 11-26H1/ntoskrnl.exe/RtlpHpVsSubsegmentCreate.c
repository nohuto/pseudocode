/*
 * XREFs of RtlpHpVsSubsegmentCreate
 * Callers:
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsSlotAllocate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KasanMarkAddressValidNoInline
 *     KasanTrackAddressNoInline
 *     RtlpHpVsSubsegmentInitialize
 */

__int64 __fastcall RtlpHpVsSubsegmentCreate(__int64 a1, int a2)
{
  int v3; // edx
  unsigned int v5; // ebp
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  unsigned int v8; // ebx
  __int64 v9; // rdi
  char v10; // r14
  unsigned int v11; // ebp
  int v13; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+10h] BYREF
  int v15; // [rsp+70h] [rbp+18h]

  v14 = 0;
  v3 = 32 * a2;
  v13 = 0;
  v5 = (16 * a2 + 4143) & 0xFFFFF000;
  v15 = 0;
  v6 = v3 + 48;
  if ( ((v3 + 47) & (v3 + 48)) != 0 )
  {
    _BitScanReverse(&v7, v6);
    v6 = 1 << (v7 + 1);
  }
  v8 = 0x10000;
  if ( v6 > 0x10000 )
  {
    v8 = v6;
    if ( v6 >= 0x40000 )
    {
      v8 = 0x40000;
    }
  }
  while ( 1 )
  {
    v9 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 8) ^ a1, v8, &v13, &v14);
    if ( v9 )
    {
      break;
    }
    v8 = v14;
    if ( v14 < v5 )
    {
      return 0LL;
    }
  }
  v10 = 0;
  v11 = 4096;
  if ( (v13 & 1) != 0 )
  {
    v11 = v8;
  }
  if ( (RtlpHpLfhPerfFlags & 0x20000) == 0 )
  {
    goto LABEL_10;
  }
  if ( !byte_140FC9B48 || (int)KasanTrackAddressNoInline(v9, v8, 0) >= 0 )
  {
    v10 = 1;
LABEL_10:
    if ( (int)guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 8) ^ a1, v9, v11, 0LL) >= 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 80), (unsigned __int64)v11 >> 12);
      RtlpHpVsSubsegmentInitialize(v9, v8, v11, *(unsigned __int8 *)(a1 + 3));
      return v9;
    }
    if ( v10 && byte_140FC9B48 )
    {
      KasanMarkAddressValidNoInline(v9, v8);
    }
  }
  guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 8) ^ a1, v9, v8);
  return 0LL;
}
