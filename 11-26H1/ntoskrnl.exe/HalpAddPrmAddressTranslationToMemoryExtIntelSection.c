/*
 * XREFs of HalpAddPrmAddressTranslationToMemoryExtIntelSection
 * Callers:
 *     HalpCreateMcaMemoryErrorRecord
 * Callees:
 *     memset_0
 *     WheaPrmTranslatePhysicalAddress
 */

__int64 __fastcall HalpAddPrmAddressTranslationToMemoryExtIntelSection(UINT64 PhysicalAddress, __int64 *a2)
{
  NTSTATUS v4; // r10d
  __int64 v5; // r11
  char v6; // r9
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  char v17; // r9
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r11
  __int64 result; // rax
  _BYTE DimmAddress[12]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v30; // [rsp+2Ch] [rbp-D4h]
  __int64 v31; // [rsp+34h] [rbp-CCh]
  __int64 v32; // [rsp+3Ch] [rbp-C4h]
  __int64 v33; // [rsp+44h] [rbp-BCh]
  __int64 v34; // [rsp+4Ch] [rbp-B4h]
  __int64 v35; // [rsp+54h] [rbp-ACh]
  __int64 v36; // [rsp+5Ch] [rbp-A4h]
  __int64 v37; // [rsp+64h] [rbp-9Ch]
  __int64 v38; // [rsp+6Ch] [rbp-94h]
  __int64 v39; // [rsp+74h] [rbp-8Ch]
  __int64 v40; // [rsp+7Ch] [rbp-84h]
  __int64 v41; // [rsp+84h] [rbp-7Ch]
  __int64 v42; // [rsp+8Ch] [rbp-74h]
  __int64 v43; // [rsp+94h] [rbp-6Ch]
  __int64 v44; // [rsp+9Ch] [rbp-64h]
  __int64 v45; // [rsp+A4h] [rbp-5Ch]
  __int64 v46; // [rsp+ACh] [rbp-54h]
  __int64 v47; // [rsp+B4h] [rbp-4Ch]
  __int64 v48; // [rsp+BCh] [rbp-44h]
  __int64 v49; // [rsp+C4h] [rbp-3Ch]
  __int64 v50; // [rsp+CCh] [rbp-34h]
  __int64 v51; // [rsp+D4h] [rbp-2Ch]
  __int64 v52; // [rsp+DCh] [rbp-24h]
  __int64 v53; // [rsp+E4h] [rbp-1Ch]
  __int64 v54; // [rsp+ECh] [rbp-14h]
  __int64 v55; // [rsp+F4h] [rbp-Ch]
  __int64 v56; // [rsp+FCh] [rbp-4h]
  __int64 v57; // [rsp+104h] [rbp+4h]
  __int64 v58; // [rsp+10Ch] [rbp+Ch]
  __int64 v59; // [rsp+114h] [rbp+14h]
  __int64 v60; // [rsp+11Ch] [rbp+1Ch]
  __int64 v61; // [rsp+124h] [rbp+24h]
  __int64 v62; // [rsp+12Ch] [rbp+2Ch]
  __int64 v63; // [rsp+134h] [rbp+34h]
  __int64 v64; // [rsp+13Ch] [rbp+3Ch]
  __int64 v65; // [rsp+144h] [rbp+44h]
  __int64 v66; // [rsp+14Ch] [rbp+4Ch]

  memset_0(DimmAddress, 0, 0x134uLL);
  v4 = WheaPrmTranslatePhysicalAddress(PhysicalAddress, DimmAddress);
  v5 = 4LL;
  if ( v4 >= 0 )
  {
    v6 = v35;
    if ( v35 == -1 )
    {
      v17 = v36;
      if ( v36 == -1 )
      {
        v26 = *a2;
        v4 = STATUS_UNSUCCESSFUL;
        goto LABEL_87;
      }
      v18 = v31;
      v19 = a2[1];
      *((_DWORD *)a2 + 4) = 2;
      if ( v18 == -1 )
      {
        v20 = 1LL;
        v21 = 17LL;
      }
      else
      {
        *(__int64 *)((char *)a2 + 20) = v18;
        v20 = 3LL;
        v21 = 19LL;
      }
      if ( v40 == -1 )
      {
        v21 = v20;
      }
      else
      {
        *(__int64 *)((char *)a2 + 44) = v40;
      }
      v22 = v19 | v21;
      if ( v44 != -1 )
      {
        *(__int64 *)((char *)a2 + 52) = v44;
        v22 |= 0x20uLL;
      }
      v23 = v42;
      v24 = 128LL;
      *((_BYTE *)a2 + 61) = v17;
      a2[1] = v22 | 0x80;
      if ( v23 == -1 )
      {
        v25 = 4224LL;
      }
      else
      {
        *((_BYTE *)a2 + 64) = v23;
        v24 = 1152LL;
        v25 = 5248LL;
        a2[1] = v22 | 0x480;
      }
      if ( v46 == -1 )
      {
        v25 = v24;
      }
      else
      {
        *((_BYTE *)a2 + 66) = v46;
        a2[1] = v22 | v25;
      }
      v15 = v22 | v25;
      if ( v48 != -1 )
      {
        v15 |= 0x2000uLL;
        *((_BYTE *)a2 + 67) = v48;
        a2[1] = v15;
      }
      if ( v55 != -1 )
      {
        v15 |= 0x8000uLL;
        *((_BYTE *)a2 + 69) = v55;
        a2[1] = v15;
      }
      if ( v57 != -1 )
      {
        v15 |= 0x10000uLL;
        *((_BYTE *)a2 + 70) = v57;
        a2[1] = v15;
      }
      if ( v51 != -1 )
      {
        v15 |= 0x20000uLL;
        *(_DWORD *)((char *)a2 + 71) = v51;
        a2[1] = v15;
      }
      if ( v53 != -1 )
      {
        v15 |= 0x40000uLL;
        *(_DWORD *)((char *)a2 + 75) = v53;
        a2[1] = v15;
      }
      if ( v63 != -1 )
      {
        v15 |= 0x800000uLL;
        *((_BYTE *)a2 + 83) = v63;
        a2[1] = v15;
      }
      v16 = v66;
    }
    else
    {
      v7 = v30;
      v8 = a2[1];
      *((_DWORD *)a2 + 4) = 1;
      if ( v7 == -1 )
      {
        v10 = 1LL;
        v9 = 17LL;
      }
      else
      {
        *(__int64 *)((char *)a2 + 20) = v7;
        v9 = 19LL;
        v10 = 3LL;
      }
      if ( v39 == -1 )
      {
        v9 = v10;
      }
      else
      {
        *(__int64 *)((char *)a2 + 44) = v39;
      }
      v11 = v8 | v9;
      if ( v43 != -1 )
      {
        *(__int64 *)((char *)a2 + 52) = v43;
        v11 |= 0x20uLL;
      }
      v12 = v41;
      v13 = 128LL;
      *((_BYTE *)a2 + 61) = v6;
      a2[1] = v11 | 0x80;
      if ( v12 == -1 )
      {
        v14 = 4224LL;
      }
      else
      {
        *((_BYTE *)a2 + 64) = v12;
        v13 = 1152LL;
        v14 = 5248LL;
        a2[1] = v11 | 0x480;
      }
      if ( v45 == -1 )
      {
        v14 = v13;
      }
      else
      {
        *((_BYTE *)a2 + 66) = v45;
        a2[1] = v11 | v14;
      }
      v15 = v11 | v14;
      if ( v47 != -1 )
      {
        v15 |= 0x2000uLL;
        *((_BYTE *)a2 + 67) = v47;
        a2[1] = v15;
      }
      if ( v54 != -1 )
      {
        v15 |= 0x8000uLL;
        *((_BYTE *)a2 + 69) = v54;
        a2[1] = v15;
      }
      if ( v56 != -1 )
      {
        v15 |= 0x10000uLL;
        *((_BYTE *)a2 + 70) = v56;
        a2[1] = v15;
      }
      if ( v50 != -1 )
      {
        v15 |= 0x20000uLL;
        *(_DWORD *)((char *)a2 + 71) = v50;
        a2[1] = v15;
      }
      if ( v52 != -1 )
      {
        v15 |= 0x40000uLL;
        *(_DWORD *)((char *)a2 + 75) = v52;
        a2[1] = v15;
      }
      if ( v62 != -1 )
      {
        v15 |= 0x800000uLL;
        *((_BYTE *)a2 + 83) = v62;
        a2[1] = v15;
      }
      v16 = v65;
    }
    if ( v16 != -1 )
    {
      v15 |= 0x2000000uLL;
      *((_BYTE *)a2 + 85) = v16;
      a2[1] = v15;
    }
    if ( v32 != -1 )
    {
      v15 |= 4uLL;
      *(__int64 *)((char *)a2 + 28) = v32;
      a2[1] = v15;
    }
    if ( v33 != -1 )
    {
      v15 |= 8uLL;
      *(__int64 *)((char *)a2 + 36) = v33;
      a2[1] = v15;
    }
    if ( v34 != -1 )
    {
      v15 |= 0x40uLL;
      *((_BYTE *)a2 + 60) = v34;
      a2[1] = v15;
    }
    if ( v37 != -1 )
    {
      v15 |= 0x100uLL;
      *((_BYTE *)a2 + 62) = v37;
      a2[1] = v15;
    }
    if ( v38 != -1 )
    {
      v15 |= 0x200uLL;
      *((_BYTE *)a2 + 63) = v38;
      a2[1] = v15;
    }
    if ( v49 != -1 )
    {
      v15 |= 0x4000uLL;
      *((_BYTE *)a2 + 68) = v49;
      a2[1] = v15;
    }
    if ( v58 != -1 )
    {
      v15 |= 0x80000uLL;
      *((_BYTE *)a2 + 79) = v58;
      a2[1] = v15;
    }
    if ( v59 != -1 )
    {
      v15 |= 0x100000uLL;
      *((_BYTE *)a2 + 80) = v59;
      a2[1] = v15;
    }
    if ( v60 != -1 )
    {
      v15 |= 0x200000uLL;
      *((_BYTE *)a2 + 81) = v60;
      a2[1] = v15;
    }
    if ( v61 != -1 )
    {
      v15 |= 0x400000uLL;
      *((_BYTE *)a2 + 82) = v61;
      a2[1] = v15;
    }
    if ( v64 != -1 )
    {
      *((_BYTE *)a2 + 84) = v64;
      v26 = *a2;
      a2[1] = v15 | 0x1000000;
      goto LABEL_82;
    }
  }
  v26 = *a2;
  if ( v4 == STATUS_NOT_SUPPORTED )
  {
    goto LABEL_83;
  }
  if ( v4 < 0 )
  {
LABEL_87:
    v5 = 2LL;
    goto LABEL_83;
  }
LABEL_82:
  v5 = 1LL;
LABEL_83:
  v27 = v26 | v5;
  result = (unsigned int)v4;
  *a2 = v27;
  return result;
}
