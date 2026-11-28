/*
 * XREFs of IPsecCopyAndOptionalRefIPsecIdInternal @ 0x14027D9F4
 * Callers:
 *     IPSecCreateLarvalInboundSa @ 0x14027D818 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     WfpBufferCopy @ 0x14007B05C (WfpBufferCopy.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpUINT32Multiply @ 0x14012FEBC (WfpUINT32Multiply.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1402757D4 (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPsecFreeIPsecId @ 0x140275834 (IPsecFreeIPsecId.c)
 *     IPSecCopyKeyModuleBlob @ 0x14027DD00 (IPSecCopyKeyModuleBlob.c)
 *     IPsecAcquireTokenRefById @ 0x14027DD8C (IPsecAcquireTokenRefById.c)
 */

__int64 __fastcall IPsecCopyAndOptionalRefIPsecIdInternal(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rcx
  __int128 v11; // xmm1
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int128 v15; // [rsp+20h] [rbp-48h] BYREF
  __int128 v16; // [rsp+30h] [rbp-38h] BYREF
  __int128 v17; // [rsp+40h] [rbp-28h]
  __int64 v18; // [rsp+50h] [rbp-18h]
  size_t Size; // [rsp+A8h] [rbp+40h] BYREF

  v18 = 0LL;
  LODWORD(Size) = 0;
  v6 = *a2;
  v7 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v8 = IPSecCopyKeyModuleBlob(v6, &v15);
  if ( v8 )
    goto LABEL_13;
  v8 = WfpUINT32Multiply(*((unsigned int *)a2 + 2), 0x18u, &Size);
  if ( v8 )
    goto LABEL_13;
  v8 = WfpBufferCopy((void *)a2[2], (unsigned int)Size, 0x6B6F7449u, (void **)&v16);
  if ( v8 )
    goto LABEL_13;
  DWORD2(v15) = *((_DWORD *)a2 + 2);
  if ( (*(_DWORD *)(a1 + 76) & 1) != 0 )
  {
    v9 = v16;
    LODWORD(v18) = 1;
    while ( (unsigned int)v7 < *((_DWORD *)a2 + 2) )
    {
      v8 = IPsecAcquireTokenRefById(*(_QWORD *)(v9 + 24 * v7 + 16));
      if ( v8 )
        goto LABEL_13;
      v7 = (unsigned int)(v7 + 1);
    }
    v10 = a2[3];
    if ( v10 )
    {
      v8 = IPsecAcquireTokenRefById(v10);
      if ( v8 )
        goto LABEL_13;
    }
  }
  *((_QWORD *)&v16 + 1) = a2[3];
  v11 = v16;
  LODWORD(v17) = *((_DWORD *)a2 + 8);
  v12 = a2[5];
  *(_OWORD *)a3 = v15;
  *((_QWORD *)&v17 + 1) = v12;
  v13 = v17;
  *(_OWORD *)(a3 + 16) = v11;
  *(_QWORD *)&v11 = v18;
  *(_OWORD *)(a3 + 32) = v13;
  *(_QWORD *)(a3 + 48) = v11;
  if ( v8 )
  {
LABEL_13:
    IPsecOptionalDerefIPsecIdInternal((__int64)&v15, v7);
    IPsecFreeIPsecId((__int64)&v15);
    if ( v8 )
      WfpReportErrorIPSec(v8, (int)"IPsecCopyAndOptionalRefIPsecIdInternal", 5338);
  }
  return v8;
}
