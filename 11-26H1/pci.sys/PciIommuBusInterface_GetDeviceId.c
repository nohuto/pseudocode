/*
 * XREFs of PciIommuBusInterface_GetDeviceId
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciGetRoutingInfo
 */

__int64 __fastcall PciIommuBusInterface_GetDeviceId(__int64 *a1, size_t a2, _DWORD *a3, unsigned __int64 *a4)
{
  unsigned __int64 *v4; // r15
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r14d
  __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v15; // rdi
  unsigned __int64 v16; // r13
  __int64 result; // rax
  unsigned __int8 SecurePciDeviceAlternateFunctionNumberForVtl0Dma; // r15
  __int16 v19; // ax
  __int16 v20; // r8
  __int16 v21; // dx
  __int16 v22; // ax
  __int16 v23; // dx
  __int64 v24; // rdx
  __int64 i; // rax
  char v26[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v27; // [rsp+28h] [rbp-40h] BYREF
  int v28; // [rsp+30h] [rbp-38h]

  v4 = a4;
  v27 = 0LL;
  v28 = 0;
  v26[0] = 0;
  if ( KeGetCurrentIrql() )
  {
    return 3221225488LL;
  }
  v8 = *a1;
  PciGetRoutingInfo(v8, v26, (__int64)&v27);
  v12 = v27;
  if ( (_DWORD)v27 == 3 )
  {
    return 3221225488LL;
  }
  v13 = *(_QWORD *)(v8 + 144);
  if ( (_DWORD)v27 == 1 )
  {
    v14 = 0LL;
    LODWORD(v15) = 1;
  }
  else
  {
    v14 = *(_QWORD *)(v8 + 144);
    for ( i = *(_QWORD *)(v13 + 176); (*(_DWORD *)(i + 920) & 0x8000LL) == 0; i = *(_QWORD *)(v14 + 176) )
    {
      v14 = *(_QWORD *)(v14 + 136);
    }
    LODWORD(v15) = 0;
    v13 = v14;
  }
  while ( *(_QWORD *)(v13 + 176) )
  {
    v13 = *(_QWORD *)(v13 + 136);
    LODWORD(v15) = v15 + 1;
  }
  v16 = (unsigned int)(2 * v15) + 24LL;
  if ( a2 >= v16 )
  {
    SecurePciDeviceAlternateFunctionNumberForVtl0Dma = (*(_DWORD *)(v8 + 36) >> 5) & 7;
    if ( _bittest64((const signed __int64 *)(v8 + 1712), 0x26u) )
    {
      LOBYTE(v11) = (*(_DWORD *)(v8 + 36) >> 5) & 7;
      LOBYTE(v9) = *(_BYTE *)(v8 + 32);
      LOBYTE(v10) = *(_BYTE *)(v8 + 36) & 0x1F;
      SecurePciDeviceAlternateFunctionNumberForVtl0Dma = VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma(
                                                           *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v8 + 136) + 8LL)
                                                                               + 8LL),
                                                           v9,
                                                           v10,
                                                           v11);
      if ( SecurePciDeviceAlternateFunctionNumberForVtl0Dma == 0xFF )
      {
        SecurePciDeviceAlternateFunctionNumberForVtl0Dma = (*(_DWORD *)(v8 + 36) >> 5) & 7;
      }
    }
    if ( a2 && a3 )
    {
      memset(a3, 0, a2);
    }
    v19 = WORD2(v27);
    *a3 = 1;
    *((_WORD *)a3 + 4) = v19;
    if ( v12 == 1 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v8 + 144) + 176LL) && *(_BYTE *)(v8 + 52) == 1 && !*(_BYTE *)(v8 + 64) )
      {
        *((_WORD *)a3 + 2) |= 1u;
      }
      v20 = SecurePciDeviceAlternateFunctionNumberForVtl0Dma;
      v21 = SecurePciDeviceAlternateFunctionNumberForVtl0Dma | (unsigned __int16)(8
                                                                                * (*(_WORD *)(v8 + 36) & 0x1F | (32 * *(_WORD *)(v8 + 32))));
      *((_WORD *)a3 + 5) = *((_WORD *)a3 + 5) & 0xFFFC | v26[0] & 3;
    }
    else
    {
      v22 = BYTE1(v28);
      v23 = (unsigned __int8)v28;
      *((_WORD *)a3 + 2) |= 1u;
      v20 = SecurePciDeviceAlternateFunctionNumberForVtl0Dma;
      v21 = BYTE2(v28) | (unsigned __int16)(8 * (v22 | (32 * v23)));
    }
    *((_WORD *)a3 + 6) = v21;
    *((_QWORD *)a3 + 2) = a3 + 6;
    *((_WORD *)a3 + 7) = v15;
    if ( v12 == 1 )
    {
      v15 = (unsigned int)(v15 - 1);
      *((_WORD *)a3 + v15 + 12) = *(_WORD *)(v8 + 36) & 0x1F | (v20 << 8);
      v14 = *(_QWORD *)(v8 + 144);
    }
    if ( (_DWORD)v15 )
    {
      v24 = 2LL * (unsigned int)v15;
      do
      {
        v24 -= 2LL;
        *(_WORD *)(v24 + *((_QWORD *)a3 + 2)) = *(_WORD *)(*(_QWORD *)(v14 + 176) + 8LL) & 0x1F | (((*(_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL) >> 5) & 7) << 8);
        v14 = *(_QWORD *)(v14 + 136);
        LODWORD(v15) = v15 - 1;
      }
      while ( (_DWORD)v15 );
    }
    v4 = a4;
    *((_BYTE *)a3 + 11) = *(_BYTE *)(v14 + 324);
    result = 0LL;
  }
  else
  {
    result = 3221225507LL;
  }
  if ( v4 )
  {
    *v4 = v16;
  }
  return result;
}
