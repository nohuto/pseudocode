/*
 * XREFs of MiProtectSystemImage
 * Callers:
 *     MiDriverLoadSucceeded
 *     MiWriteProtectSystemImages
 * Callees:
 *     __security_check_cookie
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiActOnLargeKernelHalPages
 *     MiComputeDriverProtection
 *     MiGetPteAddress
 *     MiSetSystemCodeProtection
 *     RtlImageNtHeader
 */

_OWORD *__fastcall MiProtectSystemImage(__int64 a1, int a2)
{
  char *v2; // rbx
  _OWORD *result; // rax
  _OWORD *v6; // rbp
  unsigned __int64 v7; // r8
  __int64 v8; // rdi
  BOOL v9; // esi
  char *v10; // r15
  int v11; // r9d
  _OWORD *v12; // r14
  _DWORD *v13; // rdx
  char *v14; // r10
  unsigned __int64 v15; // r12
  unsigned int v16; // r11d
  int v17; // r15d
  unsigned __int64 v18; // r13
  __int64 v19; // rdx
  unsigned __int64 v20; // rsi
  int v21; // r9d
  unsigned __int64 v22; // r11
  __int64 v23; // rdx
  unsigned int v24; // eax
  unsigned int v25; // eax
  __int64 v26; // rax
  unsigned int v27; // edi
  unsigned int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rax
  int v32; // edx
  int v33; // r9d
  unsigned __int64 v34; // r10
  unsigned __int64 v35; // r8
  unsigned int v36; // eax
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // r10
  unsigned int v39; // [rsp+30h] [rbp-A8h]
  unsigned int v40; // [rsp+34h] [rbp-A4h]
  int v42; // [rsp+3Ch] [rbp-9Ch]
  int v43; // [rsp+40h] [rbp-98h]
  __int64 PteAddress; // [rsp+48h] [rbp-90h]
  unsigned __int64 v45; // [rsp+50h] [rbp-88h]
  __int64 v47; // [rsp+60h] [rbp-78h]
  _OWORD v48[2]; // [rsp+68h] [rbp-70h] BYREF
  __int64 v49; // [rsp+88h] [rbp-50h]

  v2 = *(char **)(a1 + 48);
  memset(v48, 0, sizeof(v48));
  v49 = 0LL;
  result = (_OWORD *)MI_IS_PHYSICAL_ADDRESS((unsigned __int64)v2);
  if ( (_DWORD)result )
  {
    if ( v2 == PsNtosImageBase || v2 == PsHalImageBase )
    {
      return (_OWORD *)MiActOnLargeKernelHalPages(v2, (__int64)MiProtectLargeKernelHalRange, a2 != 0);
    }
  }
  else
  {
    result = RtlImageNtHeader(v2);
    v6 = result;
    v7 = (unsigned __int64)v2;
    v8 = *((unsigned __int16 *)result + 3);
    v9 = (result[5] & 0xFFF) != 0;
    v10 = (char *)result + *((unsigned __int16 *)result + 10);
    v11 = *((unsigned __int16 *)result + 3);
    v12 = v10 + 24;
    v13 = v10 + 24;
    while ( v11 )
    {
      v14 = &v2[v13[3]];
      if ( (unsigned __int64)v14 < v7 )
      {
        return result;
      }
      --v11;
      result = (_OWORD *)(-(__int64)(v13[4] < v13[2]) & 0xFFFFFFFFFFFFFFF8uLL);
      v7 = -(__int64)*((unsigned int *)v6 + 14) & (unsigned __int64)&v14[*((unsigned int *)v6 + 14)
                                                                       - 1
                                                                       + *(unsigned int *)((char *)v13
                                                                                         + (_QWORD)result
                                                                                         + 16)];
      v13 += 10;
    }
    v43 = *(_DWORD *)(a1 + 104) & 0x8000000;
    v42 = -1073741824;
    v15 = (unsigned __int64)&v10[40 * v8 + 23];
    v17 = v8 + 1;
    PteAddress = MiGetPteAddress((unsigned __int64)v2, v13, v7);
    v18 = 0LL;
    v39 = 0;
    v47 = PteAddress + 8LL * (v9 + (v16 >> 12));
    do
    {
      if ( v17 == 1 )
      {
        HIDWORD(v49) = 0;
        v12 = v48;
        v45 = 0LL;
        v40 = 0;
        v20 = MiGetPteAddress(v15) + 8;
      }
      else
      {
        v45 = (unsigned __int64)&v2[*((unsigned int *)v12 + 3)];
        v20 = MiGetPteAddress(v45, -(__int64)(*((_DWORD *)v12 + 4) < *((_DWORD *)v12 + 2)) & 0xFFFFFFFFFFFFFFF8uLL);
        v24 = *(_DWORD *)((char *)v12 + v23 + 16);
        v19 = v39;
        v40 = v24;
      }
      if ( v18 && v20 > v18 )
      {
        v25 = MiComputeDriverProtection(v19);
        MiSetSystemCodeProtection(a1, v18, v18, v25, a2);
        v21 = v42;
        v22 = v47;
        v26 = PteAddress + 8;
        if ( v18 != PteAddress )
        {
          v26 = PteAddress;
        }
        v18 = 0LL;
        v19 = 0LL;
        PteAddress = v26;
        v39 = 0;
      }
      if ( v20 >= v22 )
      {
        result = v48;
        if ( v12 != v48 )
        {
          break;
        }
      }
      v27 = *((_DWORD *)v12 + 9) & 0xE0000000;
      if ( !v43 && ((MiFlags & 0x20000) == 0 || (*((_DWORD *)v12 + 9) & 0x20000000) == 0) )
      {
        v27 = *((_DWORD *)v12 + 9) & 0x60000000 | 0x80000000;
      }
      if ( v27 == v21 && (v28 = *((_DWORD *)v6 + 14), v28 <= 0x1000) )
      {
        v29 = v28;
        result = (_OWORD *)(v28 + (unsigned __int64)v40);
        v30 = -v29 & ((unsigned __int64)result + v45 - 1);
      }
      else
      {
        v31 = MiGetPteAddress(v15, v19);
        v35 = v31;
        if ( v31 == v20 )
        {
          v35 = v31 - 8;
          v18 = v20;
          v39 = v33 | v27 | v32;
        }
        if ( v35 >= v34 )
        {
          v36 = MiComputeDriverProtection(v33);
          MiSetSystemCodeProtection(a1, v38, v37, v36, a2);
        }
        result = (_OWORD *)(*((unsigned int *)v6 + 14) + (unsigned __int64)v40);
        PteAddress = v20;
        v42 = v27;
        v30 = -(__int64)*((unsigned int *)v6 + 14) & ((unsigned __int64)result + v45 - 1);
      }
      v12 = (_OWORD *)((char *)v12 + 40);
      v15 = v30 - 1;
      --v17;
    }
    while ( v17 );
  }
  return result;
}
