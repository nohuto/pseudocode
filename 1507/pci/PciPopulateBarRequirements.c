/*
 * XREFs of PciPopulateBarRequirements @ 0x1C003DA3C
 * Callers:
 *     PciBuildRequirementsList @ 0x1C0031510 (PciBuildRequirementsList.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C0001008 (NullResourceRequirement.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     PciResizableBarGetInfoPtr @ 0x1C0008648 (PciResizableBarGetInfoPtr.c)
 *     PciGenericRequirementsAllowed @ 0x1C003C540 (PciGenericRequirementsAllowed.c)
 *     PciRequirementFromPreferredResource @ 0x1C003C590 (PciRequirementFromPreferredResource.c)
 */

__int64 __fastcall PciPopulateBarRequirements(__int64 a1, unsigned int a2, __int64 a3, _WORD *a4)
{
  int v5; // eax
  unsigned int v6; // eax
  unsigned int v8; // [rsp+30h] [rbp-98h]
  unsigned int v9; // [rsp+34h] [rbp-94h]
  unsigned int i; // [rsp+38h] [rbp-90h]
  struct _IO_RESOURCE_DESCRIPTOR *Descriptor; // [rsp+40h] [rbp-88h]
  unsigned __int64 Length; // [rsp+48h] [rbp-80h]
  __int64 InfoPtr; // [rsp+58h] [rbp-70h]
  ULONGLONG MaximumAddress; // [rsp+70h] [rbp-58h] BYREF
  ULONGLONG MinimumAddress; // [rsp+78h] [rbp-50h] BYREF
  ULONGLONG v16; // [rsp+80h] [rbp-48h]
  _BYTE v17[32]; // [rsp+88h] [rbp-40h] BYREF

  v8 = 0;
  Descriptor = (struct _IO_RESOURCE_DESCRIPTOR *)(a1 + 32LL * a2 + 424);
  if ( a2 < 6 && *(_BYTE *)(a1 + 32LL * a2 + 425) == 3 )
  {
    InfoPtr = PciResizableBarGetInfoPtr(a1);
    if ( InfoPtr )
    {
      if ( *(_DWORD *)(InfoPtr + 4LL * a2 + 4) )
      {
        v16 = RtlIoDecodeMemIoResource(Descriptor, 0LL, &MinimumAddress, &MaximumAddress);
        v9 = *(_DWORD *)(InfoPtr + 4LL * a2 + 4);
        while ( _BitScanReverse((unsigned int *)&v5, v9) )
        {
          v9 &= ~(1 << v5);
          Length = 1LL << ((unsigned __int8)v5 + 20);
          if ( Length <= v16 )
            break;
          qmemcpy(&a4[16 * v8], Descriptor, 0x20uLL);
          if ( RtlIoEncodeMemIoResource(
                 (PIO_RESOURCE_DESCRIPTOR)&a4[16 * v8],
                 3u,
                 Length,
                 Length,
                 MinimumAddress,
                 MaximumAddress) >= 0 )
            ++v8;
          if ( v9 )
          {
            _BitScanForward(&v6, v9);
            v9 = 1 << v6;
          }
        }
      }
    }
  }
  if ( *(_BYTE *)(a3 + 20LL * a2) )
  {
    PciRequirementFromPreferredResource((struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(20LL * a2 + a3), (__int64)v17);
    qmemcpy(&a4[16 * v8++], v17, 0x20uLL);
  }
  if ( PciGenericRequirementsAllowed(a1, a2) )
    qmemcpy(&a4[16 * v8++], Descriptor, 0x20uLL);
  if ( v8 )
  {
    *(_BYTE *)a4 |= 1u;
    for ( i = 1; i < v8; ++i )
      LOBYTE(a4[16 * i]) |= 8u;
  }
  else
  {
    NullResourceRequirement(a4);
    v8 = 1;
  }
  HIBYTE(a4[16 * v8]) = -127;
  LOBYTE(a4[16 * v8 + 1]) = 1;
  *(_DWORD *)&a4[16 * v8 + 4] = 1;
  *(_DWORD *)&a4[16 * v8 + 6] = a2;
  return v8 + 1;
}
