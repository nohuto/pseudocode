/*
 * XREFs of RtlpHpEnvAllocVA
 * Callers:
 *     RtlCSparseBitmapStart
 *     RtlpCSparseBitmapPageCommit
 *     RtlpHpAllocVA
 *     RtlpHpVaMgrAllocAligned
 *     RtlpHpVaMgrRangeCommit
 * Callees:
 *     KasanTrackAddressNoInline
 *     memset_0
 *     MiChargeCommit
 *     MiCommitPoolMemory
 *     MiGetLargePoolPages
 *     MiGetPoolPages
 *     MiMakeProtectionMask
 *     MiReservePoolMemory
 *     MmFreePoolMemory
 */

__int64 __fastcall RtlpHpEnvAllocVA(
        unsigned __int64 *a1,
        __int64 *a2,
        unsigned __int64 a3,
        int a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        __int64 a8,
        unsigned int a9)
{
  unsigned __int64 v11; // rdx
  int v13; // r8d
  __int64 v14; // rcx
  __int64 v15; // r12
  __int64 v16; // rdi
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // r13
  unsigned int v19; // ebx
  unsigned __int64 v20; // r8
  int v21; // ebx
  unsigned __int8 CurrentIrql; // al
  unsigned int ProtectionMask; // eax
  ULONG_PTR BugCheckParameter4; // rcx
  ULONG_PTR v25; // r8
  __int64 v26; // r9
  int v27; // edx
  __int16 v28; // ax
  __int16 *v29; // rdx
  int LargePoolPages; // eax
  unsigned int v31; // r15d
  __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  __int64 v35; // r15
  unsigned __int64 v36; // r15
  bool v37; // zf
  __int64 v38; // rdi
  __int64 v39; // rax
  unsigned __int64 v40; // [rsp+30h] [rbp-81h] BYREF
  unsigned __int64 v41; // [rsp+38h] [rbp-79h] BYREF
  _QWORD v42[2]; // [rsp+40h] [rbp-71h] BYREF
  __int128 v43; // [rsp+50h] [rbp-61h]
  __int64 v44; // [rsp+60h] [rbp-51h]
  __int64 v45; // [rsp+68h] [rbp-49h]
  __int64 v46; // [rsp+70h] [rbp-41h]
  __int64 v47; // [rsp+78h] [rbp-39h]
  __int64 v48; // [rsp+80h] [rbp-31h]
  void *v49; // [rsp+88h] [rbp-29h]
  unsigned __int64 v50; // [rsp+90h] [rbp-21h]
  __int64 v51; // [rsp+98h] [rbp-19h]
  unsigned int v52; // [rsp+A0h] [rbp-11h]
  __int16 v53; // [rsp+A4h] [rbp-Dh]
  unsigned __int8 v54; // [rsp+A6h] [rbp-Bh]
  unsigned __int64 v57; // [rsp+100h] [rbp+4Fh] BYREF

  v11 = 1LL;
  if ( a3 )
  {
    v11 = a3;
  }
  v40 = v11;
  if ( (a4 & 0x20001000) == 0x20001000 )
  {
    v13 = 3;
  }
  else
  {
    v13 = a7;
  }
  v14 = *a2;
  if ( (a4 & 0x2000) != 0 )
  {
    v33 = v14 - (((_DWORD)v14 - 1) & 0x1FFFFF);
    v15 = v33 + 0x1FFFFF;
    v41 = v33 + 0x1FFFFF;
    v16 = v33 + 0x1FFFFF;
    a8 = v33 + 0x1FFFFF;
    if ( v11 > 0x200000 )
    {
      v16 = v33 + v11 + 0x1FFFFF;
      a8 = v16;
    }
  }
  else
  {
    v15 = *a2;
    v41 = *a2;
    v16 = v14;
    a8 = v14;
  }
  v17 = 64LL;
  if ( !v13 )
  {
    v17 = 256LL;
  }
  if ( (a5 & 0x60) != 0 && v13 )
  {
    v17 = 128LL;
  }
  v18 = *a1;
  v19 = a9;
  v57 = *a1;
  a7 = a9 + 1;
  memset_0(v42, 0, 0x68uLL);
  if ( v19 == -1 || v19 + 1 > (unsigned __int16)KeNumberNodes )
  {
    return (unsigned int)-1073741583;
  }
  v52 = v19;
  v20 = v18;
  if ( (a4 & 0x2000) != 0 )
  {
    v39 = MiReservePoolMemory(0LL, (v17 >> 8) & 1 | 4, v16, v19);
    v18 = v39;
    if ( !v39 )
    {
      return (unsigned int)-1073741801;
    }
    v57 = v39;
    v20 = v39;
  }
  v21 = 0;
  if ( (a4 & 0x1000) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v54 = CurrentIrql;
    v42[0] = v18;
    v46 = 0LL;
    v50 = (((v20 + v16 - 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v51 = 0LL;
    v42[1] = ((__int64)((((v20 + v16 - 1) >> 9) & 0x7FFFFFFFF8LL) - ((v20 >> 9) & 0x7FFFFFFFF8LL)) >> 3) + 1;
    v47 = 0LL;
    v45 = 0LL;
    ProtectionMask = MiMakeProtectionMask(a5);
    if ( ProtectionMask > 0x18 || (v27 = 16777298, !_bittest(&v27, ProtectionMask)) )
    {
      KeBugCheckEx(0x1Au, 0x5300uLL, v25, v16, BugCheckParameter4);
    }
    v28 = 8 * (ProtectionMask & 0x1F);
    v53 = v28;
    if ( (a4 & 0x40000000) != 0 )
    {
      v28 |= 0x200u;
      v53 = v28;
    }
    v48 = 4LL;
    v44 = 0LL;
    v49 = &unk_140E37800;
    v43 = 0LL;
    if ( (v17 & 0x100) != 0 )
    {
      LODWORD(v48) = 5;
      v53 = v28 | 2;
      v29 = &word_140E374EE;
      v49 = &unk_140E37440;
    }
    else
    {
      v29 = (__int16 *)&unk_140E378AE;
      if ( (a4 & 0x20000000) != 0 )
      {
        v53 = v28 | 4;
      }
    }
    if ( (v53 & 2) != 0 )
    {
      if ( !(unsigned int)MiChargeCommit(*((_QWORD *)qword_140E2EF88 + (unsigned __int16)*v29), v26, 1LL, v26) )
      {
        v21 = -1073741670;
        goto LABEL_23;
      }
    }
    else
    {
      if ( (v53 & 4) != 0 )
      {
        LargePoolPages = MiGetLargePoolPages((__int64)v42, (__int64)v29, v25, v26);
      }
      else
      {
        LargePoolPages = MiGetPoolPages((__int64)v42);
      }
      v21 = LargePoolPages;
      if ( LargePoolPages < 0 )
      {
        goto LABEL_23;
      }
    }
    v21 = MiCommitPoolMemory((__int64)v42);
    if ( v21 >= 0 )
    {
LABEL_30:
      v16 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      goto LABEL_31;
    }
LABEL_23:
    if ( (a4 & 0x2000) != 0 )
    {
      v57 = v18;
      MmFreePoolMemory(&v57, &a8, 0x8000LL);
    }
    v18 = 0LL;
    v57 = 0LL;
    goto LABEL_30;
  }
LABEL_31:
  if ( v21 >= 0 )
  {
    if ( (a4 & 0x2000) == 0 )
    {
      goto LABEL_33;
    }
    v34 = v18;
    v18 = -(__int64)v40 & (v18 + v40 - 1);
    v57 = v18;
    v35 = v18 - v34;
    if ( v18 != v34 )
    {
      v36 = v35 - ((v34 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL);
      v40 = (v34 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL;
      v37 = v34 + v36 == 0;
      v35 = v34 + v36;
      a8 = v35;
      if ( v37 )
      {
        v21 = 0;
      }
      else
      {
        v21 = MmFreePoolMemory(&v40, &a8, 0x8000LL);
      }
    }
    v38 = v16 - v35 - v15;
    if ( v38 )
    {
      v31 = 0x8000;
      v40 = (v15 + v18 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL;
      a8 = v15 + v18 - v40 + v38;
      if ( a8 )
      {
        v21 = MmFreePoolMemory(&v40, &a8, 0x8000LL);
      }
      else
      {
        v21 = 0;
      }
    }
    else
    {
LABEL_33:
      v31 = 0x8000;
    }
    if ( (a4 & 0x1000) == 0 )
    {
      goto LABEL_35;
    }
    if ( !byte_140FC9B48 )
    {
      v21 = 0;
LABEL_35:
      *a1 = v18;
      *a2 = v15;
      return (unsigned int)v21;
    }
    v21 = KasanTrackAddressNoInline(v18, v15, a7);
    if ( v21 >= 0 )
    {
      goto LABEL_35;
    }
    if ( v18 )
    {
      if ( (a4 & 0x2000) != 0 )
      {
        v57 = (v18 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL;
        v41 = v18 - v57 + v15;
        if ( !v41 )
        {
          return (unsigned int)v21;
        }
      }
      else
      {
        v31 = 0x4000;
      }
      MmFreePoolMemory(&v57, &v41, v31);
    }
  }
  return (unsigned int)v21;
}
