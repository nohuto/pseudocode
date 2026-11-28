/*
 * XREFs of InetAllocateAndQueryAncillaryDataAf @ 0x1400ECAD0
 * Callers:
 *     UdpCreateMessageIndication @ 0x140130590 (UdpCreateMessageIndication.c)
 * Callees:
 *     InetQueryAncillaryDataAf @ 0x1400EC9B0 (InetQueryAncillaryDataAf.c)
 *     IppInternalQueryAncillaryData @ 0x1400ECC48 (IppInternalQueryAncillaryData.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

PVOID __fastcall InetAllocateAndQueryAncillaryDataAf(__int64 a1, __int64 a2, __int64 a3, int a4, int *a5, PVOID P)
{
  int *v6; // rdi
  int v11; // eax
  PVOID Pool2; // rbx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 *v15; // rcx
  int v16; // edx
  __int64 (__fastcall *v17)(__int64); // rax
  __int64 v18; // rcx
  int AncillaryData; // ecx
  int v20; // eax
  _QWORD v22[3]; // [rsp+30h] [rbp-68h] BYREF
  int v23; // [rsp+48h] [rbp-50h]
  int v24; // [rsp+4Ch] [rbp-4Ch]
  PVOID v25; // [rsp+50h] [rbp-48h]

  v6 = a5;
  v11 = *a5;
  if ( *a5 )
  {
    if ( v11 == -1 )
    {
      if ( (int)InetQueryAncillaryDataAf(a1, a2, a3, 0LL, a5) < 0 )
        goto LABEL_16;
      v13 = (unsigned int)(a4 + *v6);
      goto LABEL_6;
    }
  }
  else if ( !a4 )
  {
    goto LABEL_16;
  }
  if ( P )
  {
    Pool2 = P;
    goto LABEL_7;
  }
  v13 = (unsigned int)(a4 + v11);
LABEL_6:
  Pool2 = (PVOID)ExAllocatePool2(66LL, v13, 1145138761LL);
  if ( !Pool2 )
    goto LABEL_18;
LABEL_7:
  memset(Pool2, 0, (unsigned int)(a4 + *v6));
  v14 = *(_QWORD *)(a1 + 48);
  v15 = *(__int64 **)(a1 + 40);
  v16 = *v6;
  v24 = 0;
  v22[0] = v15;
  v22[1] = a2;
  v22[2] = a3;
  v25 = Pool2;
  v23 = v16;
  v17 = *(__int64 (__fastcall **)(__int64))(v14 + 40);
  if ( v17 == IpNlpQueryAncillaryData )
  {
    v18 = *v15;
    LODWORD(a5) = v16;
    AncillaryData = IppInternalQueryAncillaryData(v18, a3, a2, (unsigned int)&a5, (__int64)Pool2);
    v20 = v23;
    if ( AncillaryData >= 0 )
    {
      if ( v23 == -1 )
        v20 = (int)a5;
      else
        v20 = v23 - (_DWORD)a5;
      AncillaryData = 0;
    }
  }
  else
  {
    AncillaryData = v17((__int64)v22);
    v20 = v23;
  }
  if ( AncillaryData < 0 )
  {
    if ( P )
      goto LABEL_18;
    ExFreePoolWithTag(Pool2, 0);
LABEL_16:
    Pool2 = 0LL;
LABEL_18:
    *v6 = 0;
    return Pool2;
  }
  *v6 = v20;
  return Pool2;
}
