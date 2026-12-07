/*
 * XREFs of ScsiToNVMeCommand
 * Callers:
 *     NvmeNamespaceExecuteScsiSrbEx
 * Callees:
 *     _guard_dispatch_icall
 *     MdlToNVMeCommandPrp
 *     memmove
 *     NvmeAllocateDmaBuffer
 *     NvmeFreeDmaBuffer
 *     ScsiInquiryRequest
 *     ScsiSecurityProtocolIn
 *     ScsiSecurityProtocolOut
 *     SetPrpFromBuffer
 *     SetSrbSenseData
 */

__int64 __fastcall ScsiToNVMeCommand(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 *a4)
{
  __int64 v4; // rbp
  __int64 v8; // r12
  unsigned __int8 *v9; // r10
  char v10; // di
  unsigned int v11; // r11d
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // r10
  char v18; // di
  unsigned __int8 v19; // dl
  unsigned int v20; // esi
  __int64 i; // r11
  __int64 v22; // rcx
  unsigned __int64 v23; // r9
  int v24; // ecx
  int v25; // ecx
  _BYTE *v26; // r15
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  int DmaBuffer; // edi
  int v32; // eax
  char v33; // cl
  __int64 v34; // rax
  __int64 v35; // rax
  size_t v36; // rsi
  __int64 v37; // r8
  char v38; // al
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  __int64 v47; // rax
  int v48; // r9d
  __int64 v49; // rax
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // rax
  void (__fastcall *v53)(__int64, _QWORD, __int64); // rax
  char v54; // cl
  __int64 v55; // rax
  void *QuadPart; // rax
  void *v58[2]; // [rsp+30h] [rbp-48h] BYREF
  char v59; // [rsp+80h] [rbp+8h]
  unsigned __int64 v60; // [rsp+90h] [rbp+18h]

  v60 = a3;
  v4 = *(_QWORD *)(a1 + 16);
  *(_OWORD *)v58 = 0LL;
  v8 = 64LL;
  v59 = HIDWORD(*(_QWORD *)(v4 + 136)) & 1;
  if ( *(_BYTE *)(a2 + 2) != 40 )
  {
    v9 = (unsigned __int8 *)(a2 + 72);
    v19 = *(_BYTE *)(a2 + 10);
    goto LABEL_39;
  }
  v9 = 0LL;
  v10 = 0;
  if ( *(_DWORD *)(a2 + 20) )
  {
    goto LABEL_22;
  }
  v11 = *(_DWORD *)(a2 + 56);
  v12 = 0LL;
  if ( !v11 )
  {
    goto LABEL_22;
  }
  while ( 1 )
  {
    v13 = *(unsigned int *)(a2 + 4 * v12 + 120);
    if ( (unsigned int)v13 >= 0x80 )
    {
      a3 = *(unsigned int *)(a2 + 16);
      if ( (unsigned int)v13 < (unsigned int)a3 )
      {
        break;
      }
    }
LABEL_17:
    v12 = (unsigned int)(v12 + 1);
    if ( (unsigned int)v12 >= v11 )
    {
      goto LABEL_22;
    }
  }
  v14 = (unsigned int)v13;
  v15 = *(_DWORD *)(v13 + a2) - 64;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( v16 )
    {
      if ( v16 == 1 && v14 + 40 <= a3 )
      {
        if ( !*(_DWORD *)(v14 + a2 + 12) )
        {
          goto LABEL_22;
        }
        v17 = a2 + 32;
        goto LABEL_21;
      }
    }
    else if ( v14 + 56 <= a3 )
    {
      v10 = 1;
      if ( !*(_BYTE *)(v14 + a2 + 10) )
      {
        goto LABEL_22;
      }
      v9 = (unsigned __int8 *)(v14 + a2 + 24);
    }
    goto LABEL_16;
  }
  if ( v14 + 40 > a3 )
  {
LABEL_16:
    if ( v10 )
    {
      goto LABEL_22;
    }
    goto LABEL_17;
  }
  if ( !*(_BYTE *)(v14 + a2 + 10) )
  {
    goto LABEL_22;
  }
  v17 = a2 + 24;
LABEL_21:
  v9 = (unsigned __int8 *)(v14 + v17);
LABEL_22:
  v18 = 0;
  v19 = 0;
  if ( !*(_DWORD *)(a2 + 20) )
  {
    v20 = *(_DWORD *)(a2 + 56);
    for ( i = 0LL; (unsigned int)i < v20; i = (unsigned int)(i + 1) )
    {
      v22 = *(unsigned int *)(a2 + 4 * i + 120);
      if ( (unsigned int)v22 >= 0x80 )
      {
        v23 = *(unsigned int *)(a2 + 16);
        if ( (unsigned int)v22 < (unsigned int)v23 )
        {
          a3 = (unsigned int)v22;
          v24 = *(_DWORD *)(v22 + a2) - 64;
          if ( v24 )
          {
            v25 = v24 - 1;
            if ( v25 )
            {
              if ( v25 == 1 && a3 + 40 <= v23 )
              {
                break;
              }
            }
            else if ( a3 + 56 <= v23 )
            {
              v19 = *(_BYTE *)(a3 + a2 + 10);
              v18 = 1;
            }
          }
          else if ( a3 + 40 <= v23 )
          {
            v19 = *(_BYTE *)(a3 + a2 + 10);
            break;
          }
          if ( v18 )
          {
            break;
          }
        }
      }
    }
  }
LABEL_39:
  v26 = (_BYTE *)(*a4 + 4096);
  if ( v19 < 6u || !v9 )
  {
    SetSrbSenseData(a2, 8, 5, 32, 0);
    return (unsigned int)-1056964601;
  }
  v27 = *v9;
  if ( v27 > 0x48 )
  {
    v39 = v27 - 77;
    if ( !v39 )
    {
      goto LABEL_58;
    }
    v40 = v39 - 8;
    if ( !v40 )
    {
      goto LABEL_58;
    }
    v41 = v40 - 5;
    if ( !v41 )
    {
      goto LABEL_58;
    }
    v42 = v41 - 46;
    if ( !v42 )
    {
      goto LABEL_58;
    }
    v43 = v42 - 2;
    if ( !v43 )
    {
      goto LABEL_58;
    }
    v44 = v43 - 5;
    if ( !v44 )
    {
      goto LABEL_89;
    }
    v45 = v44 - 12;
    if ( !v45 )
    {
      goto LABEL_58;
    }
    v46 = v45 - 7;
    if ( v46 )
    {
      if ( v46 != 19 )
      {
        goto LABEL_86;
      }
      v32 = ScsiSecurityProtocolOut(a1, a2, v9, *a4 + 4096);
    }
    else
    {
      v32 = ScsiSecurityProtocolIn(a1, a2, v9, *a4 + 4096);
    }
LABEL_53:
    DmaBuffer = v32;
    goto LABEL_60;
  }
  if ( v27 == 72 )
  {
LABEL_58:
    *(_BYTE *)(a2 + 3) = 6;
LABEL_59:
    DmaBuffer = -1073741808;
    goto LABEL_60;
  }
  if ( v27 > 0x28 )
  {
    if ( v27 != 42 )
    {
      if ( v27 == 47 )
      {
        goto LABEL_89;
      }
      if ( v27 == 53 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v4 + 592) + 525LL) & 1) != 0 )
        {
          DmaBuffer = 259;
          *(_DWORD *)(*a4 + 4100) = *(_DWORD *)(a1 + 56);
          v38 = 0;
          *v26 = 0;
        }
        else
        {
          DmaBuffer = 0;
          v38 = 1;
        }
        *(_BYTE *)(a2 + 3) = v38;
        goto LABEL_60;
      }
      if ( v27 != 59 )
      {
        goto LABEL_86;
      }
    }
    goto LABEL_58;
  }
  if ( v27 == 40 )
  {
    goto LABEL_58;
  }
  if ( !*v9 )
  {
    goto LABEL_89;
  }
  v28 = v27 - 18;
  if ( !v28 )
  {
    v32 = ScsiInquiryRequest(a1, a2, (__int64)v9);
    goto LABEL_53;
  }
  v29 = v28 - 3;
  if ( !v29 )
  {
    goto LABEL_58;
  }
  v30 = v29 - 5;
  if ( !v30 )
  {
    goto LABEL_58;
  }
  if ( v30 != 1 )
  {
LABEL_86:
    SetSrbSenseData(a2, 6, 5, 32, 0);
    goto LABEL_59;
  }
  if ( (v9[1] & 1) != 0 )
  {
    SetSrbSenseData(a2, 6, 5, 36, 0);
    DmaBuffer = -1073741811;
    goto LABEL_60;
  }
LABEL_89:
  *(_BYTE *)(a2 + 3) = 1;
  DmaBuffer = 0;
LABEL_60:
  if ( !*(_BYTE *)(a2 + 3) )
  {
    v33 = *(_BYTE *)(a2 + 2);
    v34 = 24LL;
    if ( v33 != 40 )
    {
      v34 = 12LL;
    }
    if ( (*(_DWORD *)(v34 + a2) & 0xC0) == 0 )
    {
      goto LABEL_113;
    }
    v35 = 60LL;
    if ( v33 != 40 )
    {
      v35 = 16LL;
    }
    v36 = *(unsigned int *)(v35 + a2);
    if ( !(_DWORD)v36 )
    {
LABEL_113:
      *(_DWORD *)(*a4 + 4256) &= ~2u;
      return (unsigned int)DmaBuffer;
    }
    if ( v59 )
    {
      DmaBuffer = MdlToNVMeCommandPrp((__int64)v26, v36, *(_DWORD **)(v60 + 8), (_QWORD *)*a4, a4[1]);
      if ( DmaBuffer < 0 )
      {
        goto LABEL_72;
      }
      v47 = 24LL;
      if ( *(_BYTE *)(a2 + 2) != 40 )
      {
        v47 = 12LL;
      }
      v48 = *(_DWORD *)(v47 + a2) & 0x40;
      v49 = *(_QWORD *)(a1 + 16);
      v50 = *(_QWORD *)(v49 + 128) + 1160LL;
      if ( *(_QWORD *)(v60 + 8) )
      {
        if ( *(_QWORD *)(v49 + 128) != -1160LL )
        {
          v51 = *(_QWORD *)v50;
          if ( *(_QWORD *)v50 )
          {
            v52 = *(_QWORD *)(v51 + 8);
            if ( v52 )
            {
              if ( *(int *)(v50 + 28) >= 3 && (v53 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v52 + 240)) != 0LL )
              {
                LOBYTE(v50) = v48 != 0;
                v53(v51, *(_QWORD *)(v60 + 8), v50);
              }
              else
              {
                KeFlushIoBuffers(*(PMDL *)(v60 + 8), v48 != 0, 1u);
              }
            }
          }
        }
      }
    }
    else
    {
      DmaBuffer = NvmeAllocateDmaBuffer(*(_QWORD *)(a1 + 16), v36, a3, v58, &v58[1], 0);
      if ( DmaBuffer < 0 )
      {
        goto LABEL_72;
      }
      if ( !(unsigned int)SetPrpFromBuffer(*a4, *a4 + 4096, (__int64)v58[1], v36, (_QWORD *)*a4, a4[1]) )
      {
        DmaBuffer = -1073741823;
        NvmeFreeDmaBuffer(*(_QWORD *)(a1 + 16), v36, v37, (__int64)v58[0], (__int64)v58[1]);
      }
      if ( DmaBuffer < 0 )
      {
LABEL_72:
        *(_BYTE *)(a2 + 3) = 4;
        return (unsigned int)DmaBuffer;
      }
    }
    *(_DWORD *)(*a4 + 4256) |= 2u;
    v54 = *(_BYTE *)(a2 + 2);
    if ( v59 )
    {
      if ( v54 != 40 )
      {
        v8 = 24LL;
      }
      *(_QWORD *)(*a4 + 4160) = *(_QWORD *)(v8 + a2);
      QuadPart = (void *)MmGetPhysicalAddress(*(PVOID *)(*a4 + 4160)).QuadPart;
    }
    else
    {
      v55 = 24LL;
      if ( v54 != 40 )
      {
        v55 = 12LL;
      }
      if ( (*(_DWORD *)(v55 + a2) & 0x80u) != 0 )
      {
        if ( v54 != 40 )
        {
          v8 = 24LL;
        }
        memmove(v58[0], *(const void **)(v8 + a2), v36);
      }
      *(void **)(*a4 + 4160) = v58[0];
      QuadPart = v58[1];
    }
    *(_QWORD *)(*a4 + 4168) = QuadPart;
    *(_DWORD *)(*a4 + 4248) = v36;
  }
  return (unsigned int)DmaBuffer;
}
