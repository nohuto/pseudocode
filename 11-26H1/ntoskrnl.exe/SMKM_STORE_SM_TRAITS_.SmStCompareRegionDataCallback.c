/*
 * XREFs of ?SmStCompareRegionDataCallback@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_HELPER@@PEAXK@Z
 * Callers:
 *     ?SmStCompareRegionData@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAPEAU_SM_PAGE_COMBINE_BUFFER@@@Z
 * Callees:
 *     ?SmStMapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStUnhandledExceptionFilter@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAXPEAU_EXCEPTION_POINTERS@@W4_SMST_STORE_EXCEPTION_SOURCE@1@@Z
 *     ?SmStUnmapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StRegionAccessExceptionFilter@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_EXCEPTION_POINTERS@@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAJ@Z
 *     ExFreePoolWithTag
 *     memcmp
 *     MmQueryVirtualMemory
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStCompareRegionDataCallback(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // r14
  unsigned int v8; // esi
  __int64 v9; // rcx
  _BYTE *v10; // r13
  unsigned __int64 v11; // r15
  unsigned __int16 *v12; // rdi
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rdx
  unsigned int *v15; // rax
  unsigned int v16; // ecx
  unsigned __int64 v17; // rax
  unsigned int v18; // edi
  int v20; // [rsp+20h] [rbp-C8h]
  unsigned __int64 Buf2; // [rsp+68h] [rbp-80h]
  void *Buf1; // [rsp+70h] [rbp-78h]
  unsigned __int16 *v23; // [rsp+78h] [rbp-70h]
  unsigned __int16 *v24; // [rsp+80h] [rbp-68h]
  volatile signed __int32 *v25; // [rsp+88h] [rbp-60h]
  unsigned __int64 v26; // [rsp+90h] [rbp-58h] BYREF
  _QWORD v27[10]; // [rsp+98h] [rbp-50h]
  unsigned int v28; // [rsp+F0h] [rbp+8h]
  unsigned int *v29; // [rsp+F8h] [rbp+10h]

  if ( (_DWORD)a3 )
  {
    ExFreePoolWithTag(a2, 0);
    return 0LL;
  }
  else
  {
    v6 = 0LL;
    v7 = a1 - 2664;
    v8 = 0;
    v25 = (volatile signed __int32 *)(a1 + 404);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 404));
    v9 = *(unsigned int *)a2;
    v10 = (_BYTE *)(a1 - 195);
    if ( (*(_BYTE *)(a1 - 195) & 4) != 0 )
    {
      v11 = SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(v7, v9, 0, (__int64)a4, 0x40u);
      if ( v11 <= 4 )
      {
LABEL_40:
        v18 = -1073741670;
        goto LABEL_31;
      }
    }
    else
    {
      v11 = *(_QWORD *)((*(_QWORD *)(*(_QWORD *)(a1 - 16) + 8 * v9) & 0xFFFFFFFFFFFFFFF8uLL) + 24);
    }
    v12 = a2 + 4;
    v13 = (unsigned __int16 *)((char *)a2 + a2[3]);
    v24 = v13;
LABEL_5:
    if ( v12 < v13 )
    {
      Buf1 = (void *)(v11 + *(unsigned int *)v12);
      *((_BYTE *)v12 + 7) = 16;
      v14 = &v12[4 * *((unsigned __int8 *)v12 + 6) + 4];
      v23 = v14;
      v15 = (unsigned int *)(v12 + 4);
      while ( 1 )
      {
        v29 = v15;
        if ( v15 >= (unsigned int *)v14 )
        {
LABEL_18:
          v12 += 4 * *((unsigned __int8 *)v12 + 6) + 4;
          v13 = v24;
          goto LABEL_5;
        }
        if ( v6 )
        {
          if ( v8 == *v15 )
          {
            goto LABEL_10;
          }
          if ( v6 != v11 )
          {
            if ( (*v10 & 4) != 0 )
            {
              SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(v7, v8, a3, a4, v20, 8u);
            }
            else
            {
              SMKM_STORE<SM_TRAITS>::SmStUnmapPhysicalRegion(v7, v8, a3, (__int64)a4, v20, 8);
            }
            v15 = v29;
          }
        }
        v8 = *v15;
        if ( *v15 == *(_DWORD *)a2 )
        {
          v6 = v11;
        }
        else
        {
          if ( (*v10 & 4) != 0 )
          {
            v17 = SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(v7, v8, 0, (__int64)a4, 0x40u);
          }
          else
          {
            v17 = SMKM_STORE<SM_TRAITS>::SmStMapPhysicalRegion(v7, v8, 0, (__int64)a4, 64);
          }
          v6 = v17;
          if ( v17 <= 4 )
          {
            goto LABEL_40;
          }
          v15 = v29;
        }
LABEL_10:
        Buf2 = v6 + v15[1];
        v27[0] = 0LL;
        v27[2] = 0LL;
        v26 = Buf2 & 0xFFFFFFFFFFFFF000uLL;
        v27[1] = (Buf2 & 0xFFFFFFFFFFFFF000uLL) + 4096;
        v28 = (v12[2] + 4095 + (Buf2 & 0xFFF)) >> 12;
        if ( (int)MmQueryVirtualMemory(0xFFFFFFFFFFFFFFFFuLL, 0LL, 4, &v26, 16LL * v28, 0LL, 0) >= 0 )
        {
          v16 = 0;
          a3 = v28;
          while ( v16 < v28 )
          {
            if ( (v27[2 * v16] & 1) == 0 && (v27[2 * v16] & 0xC00000LL) != 0x400000 )
            {
              goto LABEL_20;
            }
            ++v16;
          }
          if ( !memcmp(Buf1, (const void *)Buf2, v12[2]) )
          {
            *((_BYTE *)v12 + 7) = ((char *)v29 - (char *)(v12 + 4)) >> 3;
          }
          if ( *((_BYTE *)v12 + 7) != 16 )
          {
            goto LABEL_18;
          }
        }
LABEL_20:
        v15 = v29 + 2;
        v14 = v23;
      }
    }
    v18 = 0;
LABEL_31:
    if ( (*v10 & 4) != 0 && v11 > 4 )
    {
      SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(v7, *(_DWORD *)a2, a3, a4, v20, 8u);
    }
    if ( v6 > 4 && v6 != v11 )
    {
      if ( (*v10 & 4) != 0 )
      {
        SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(v7, v8, a3, a4, v20, 8u);
      }
      else
      {
        SMKM_STORE<SM_TRAITS>::SmStUnmapPhysicalRegion(v7, v8, a3, (__int64)a4, v20, 8);
      }
    }
    _InterlockedDecrement(v25);
    return v18;
  }
}
