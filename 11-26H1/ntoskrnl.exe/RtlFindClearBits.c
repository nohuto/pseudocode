/*
 * XREFs of RtlFindClearBits
 * Callers:
 *     HalpMmAllocCtxAlloc
 *     MiAssignSystemVa
 *     MiCheckForBootMappingsBetweenDrivers
 *     MiDecommitGetMetadataSlot
 *     MiGetPageFromSlabEntry
 *     MiGetUltraHugeAlreadyActive
 *     MiQueuePinDriverAddressLog
 *     MiReserveExistingDriverPtes
 *     MiStoreWriteModifiedPagePrepare
 *     RtlFindClearBitsAndSet
 *     RtlpFcAddDelayedUsageReportToBuffer
 * Callees:
 *     <none>
 */

ULONG __stdcall RtlFindClearBits(PRTL_BITMAP BitMapHeader, ULONG NumberToFind, ULONG HintIndex)
{
  unsigned int SizeOfBitMap; // r13d
  ULONG v4; // r11d
  unsigned int *Buffer; // r8
  unsigned int v8; // edx
  __int64 v9; // rbp
  int v10; // ebx
  unsigned int *v11; // r14
  unsigned int v12; // edx
  ULONG v13; // r12d
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  unsigned __int64 *v17; // rax
  unsigned __int64 v18; // rdx
  ULONG v19; // edx
  int v21; // r8d
  ULONG v22; // edx
  int v23; // edi
  unsigned __int64 *v24; // r14
  bool v25; // zf
  __int64 v26; // rcx
  ULONG v27; // edi
  unsigned __int64 v28; // rsi
  __int64 v29; // rdi
  unsigned __int64 *v30; // rsi
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // rcx
  char v33; // r9
  unsigned __int64 *v34; // r8
  unsigned int v35; // edi
  __int64 v36; // rcx
  unsigned int v37; // r9d
  __int64 v38; // rcx
  unsigned __int64 *v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  unsigned int *v43; // [rsp+40h] [rbp+8h]
  unsigned int *v44; // [rsp+58h] [rbp+20h]

  SizeOfBitMap = BitMapHeader->SizeOfBitMap;
  v4 = 0;
  if ( HintIndex < BitMapHeader->SizeOfBitMap )
  {
    v4 = HintIndex;
  }
  if ( NumberToFind )
  {
    Buffer = BitMapHeader->Buffer;
    v8 = SizeOfBitMap - 1;
    v9 = (unsigned __int8)Buffer & 4;
    v43 = Buffer;
    v10 = v9 != 0 ? 0x20 : 0;
    while ( v8 - v4 + 1 < NumberToFind )
    {
      v19 = -1;
LABEL_20:
      if ( !v4 )
      {
        return v19;
      }
      v22 = NumberToFind + HintIndex;
      if ( NumberToFind + HintIndex > SizeOfBitMap )
      {
        v22 = SizeOfBitMap;
      }
      v8 = v22 - 1;
      v4 = 0;
    }
    v11 = &Buffer[-(v9 != 0)];
    v12 = v10 + v8;
    v44 = v11;
    v13 = v12 - NumberToFind + 1;
    v14 = (unsigned __int64)&v11[2 * ((unsigned __int64)v13 >> 6)];
    v15 = (unsigned __int64)(v10 + v4) >> 6;
    v16 = *(_QWORD *)&v11[2 * v15] | ((1LL << ((unsigned __int8)v10 + (unsigned __int8)v4)) - 1);
    v17 = (unsigned __int64 *)&v11[2 * v15];
    if ( NumberToFind > 0x7F )
    {
      v31 = v14 + 8;
      if ( (v13 & 0x3F) == 0 )
      {
        v31 = (unsigned __int64)&v11[2 * ((unsigned __int64)(v12 - NumberToFind + 1) >> 6)];
      }
      if ( v16 )
      {
        if ( *++v17 )
        {
          goto LABEL_66;
        }
        _BitScanReverse64(&v32, v16);
        LODWORD(v16) = 63 - v32;
      }
      while ( 1 )
      {
        v19 = ((unsigned int)(((char *)v17 - (char *)v11) >> 3) << 6) - v16;
        if ( v19 > v13 )
        {
          break;
        }
        v33 = NumberToFind - v16;
        v34 = &v17[(unsigned __int64)(NumberToFind - (unsigned int)v16) >> 6];
        while ( ++v17 != v34 )
        {
          if ( *v17 )
          {
            goto LABEL_66;
          }
        }
        v37 = v33 & 0x3F;
        if ( !v37 )
        {
          goto LABEL_13;
        }
        v25 = !_BitScanForward64((unsigned __int64 *)&v38, *v17);
        if ( v25 )
        {
          LODWORD(v38) = 64;
        }
        if ( (unsigned int)v38 >= v37 )
        {
          goto LABEL_13;
        }
        do
        {
LABEL_66:
          if ( (unsigned __int64)v17 > v31 )
          {
            goto LABEL_18;
          }
          v39 = v17++;
        }
        while ( *v17 );
        v25 = !_BitScanReverse64((unsigned __int64 *)&v40, *v39);
        if ( v25 )
        {
          LODWORD(v16) = 64;
        }
        else
        {
          LODWORD(v16) = 63 - v40;
        }
      }
LABEL_18:
      v19 = -1;
      goto LABEL_19;
    }
    if ( NumberToFind < 0x40 )
    {
      if ( NumberToFind > 1 )
      {
        v23 = 0;
        v24 = (unsigned __int64 *)&v11[2 * ((unsigned __int64)v12 >> 6)];
        while ( 1 )
        {
          if ( v16 == -1 )
          {
            while ( 1 )
            {
              if ( (unsigned __int64)++v17 > v14 )
              {
                goto LABEL_18;
              }
              v16 = *v17;
              if ( *v17 != -1LL )
              {
                v23 = 0;
                break;
              }
            }
          }
          v25 = !_BitScanForward64((unsigned __int64 *)&v26, v16);
          if ( v25 )
          {
            LODWORD(v26) = 64;
          }
          if ( v23 + (int)v26 >= NumberToFind )
          {
            break;
          }
          v27 = NumberToFind;
          v28 = ~v16;
          while ( 1 )
          {
            v28 &= v28 >> (v27 >> 1);
            if ( !v28 )
            {
              break;
            }
            v27 -= v27 >> 1;
            if ( v27 <= 1 )
            {
              _BitScanForward64((unsigned __int64 *)&v29, v28);
              goto LABEL_33;
            }
          }
          if ( v17 == v24 )
          {
            goto LABEL_18;
          }
          v25 = !_BitScanReverse64((unsigned __int64 *)&v41, v16);
          v16 = v17[1];
          if ( v25 )
          {
            ++v17;
            v23 = 64;
          }
          else
          {
            v23 = 63 - v41;
            ++v17;
          }
        }
        LODWORD(v29) = -v23;
LABEL_33:
        v19 = ((unsigned int)(((char *)v17 - (char *)v44) >> 3) << 6) + v29;
        if ( v19 > v13 )
        {
          goto LABEL_18;
        }
LABEL_13:
        if ( v19 != -1 )
        {
          v19 -= v10;
          return v19;
        }
        goto LABEL_19;
      }
      while ( v16 == -1 )
      {
        if ( (unsigned __int64)++v17 > v14 )
        {
          goto LABEL_18;
        }
        v16 = *v17;
      }
      _BitScanForward64(&v18, ~v16);
      v19 = ((unsigned int)(((char *)v17 - (char *)v11) >> 3) << 6) + v18;
      if ( v19 <= v13 )
      {
        goto LABEL_13;
      }
      v19 = -1;
LABEL_19:
      Buffer = v43;
      goto LABEL_20;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v30 = v17;
          if ( v16 >= 0 )
          {
            break;
          }
          if ( (unsigned __int64)++v17 > v14 )
          {
            goto LABEL_18;
          }
          v16 = *v17;
        }
        v25 = !_BitScanReverse64((unsigned __int64 *)&v42, v16);
        if ( v25 )
        {
          v21 = 64;
        }
        else
        {
          v21 = 63 - v42;
        }
        v19 = ((unsigned int)(((char *)v17 - (char *)v11) >> 3) << 6) - v21 + 64;
        if ( v19 > v13 )
        {
          goto LABEL_18;
        }
        v35 = NumberToFind - v21;
        if ( NumberToFind == v21 )
        {
          goto LABEL_13;
        }
        v16 = v17[1];
        ++v17;
        if ( v35 >= 0x40 )
        {
          break;
        }
LABEL_58:
        v25 = !_BitScanForward64((unsigned __int64 *)&v36, v16);
        if ( v25 )
        {
          LODWORD(v36) = 64;
        }
        if ( (unsigned int)v36 >= v35 )
        {
          goto LABEL_13;
        }
      }
      if ( !v16 )
      {
        v35 -= 64;
        if ( !v35 )
        {
          goto LABEL_13;
        }
        v16 = v30[2];
        v17 = v30 + 2;
        goto LABEL_58;
      }
    }
  }
  return v4 & 0xFFFFFFF8;
}
