/*
 * XREFs of MiValidateImagePfn
 * Callers:
 *     MiValidateImagePage
 *     MiValidateInPageEntries
 * Callees:
 *     ExFreePoolWithTag
 *     KeCopyPageNoOverride
 *     MiControlAreaHasHostRelocationsApplied
 *     MiGetSectionStrongImageReference
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiMarkPfnVerified
 *     MiReleaseFaultPte
 *     MiReleasePtes
 *     MiReserveFaultPte
 *     MiReservePtes
 *     MiRevertRelocatedImagePfn
 *     SeValidateImageData
 */

__int64 __fastcall MiValidateImagePfn(
        __int64 BugCheckParameter2,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        char a6,
        __int64 a7,
        int a8,
        int a9)
{
  _QWORD *v9; // rsi
  unsigned __int64 v11; // r14
  int v12; // edx
  void *v13; // rdi
  int v14; // ebx
  __int64 v15; // r13
  int v16; // r12d
  char v17; // r8
  int v18; // esi
  __int64 v19; // r15
  int ProtectionPfnCompatible; // eax
  __int64 v21; // r9
  __int64 v22; // r9
  int v23; // ebx
  char v24; // dl
  __int64 result; // rax
  __int64 v26; // rax
  __int64 v27; // [rsp+20h] [rbp-58h]
  __int64 v28; // [rsp+80h] [rbp+8h]
  char v32; // [rsp+A0h] [rbp+28h]
  char v33; // [rsp+B0h] [rbp+38h]

  v9 = (_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 96) & 0xFFFFFFFFFFFFFFF8uLL);
  v28 = v9[5];
  if ( (*(_DWORD *)(BugCheckParameter2 + 92) & 0xC0000) != 0 && !v9[8] )
  {
    result = MiGetSectionStrongImageReference((__int64)v9);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v11 = MiReservePtes((__int64)&qword_140E369E8, 1u);
  if ( v11 )
  {
    v32 = 0;
    LOBYTE(v12) = 1;
  }
  else
  {
    if ( ((MiFlags & 0x8000) == 0 || (*(_DWORD *)(BugCheckParameter2 + 92) & 0xC0000) == 0) && !a9 )
    {
      return 3221225626LL;
    }
    v11 = MiReserveFaultPte();
    if ( !v11 )
    {
      return 3221225626LL;
    }
    LOBYTE(v12) = 1;
    v32 = 1;
  }
  v13 = 0LL;
  v14 = a8 | 2;
  v15 = 48 * a7 - 0x220000000000LL;
  v33 = 0;
  v16 = 0;
  v17 = 3;
  if ( (a6 & 2) == 0 )
  {
    v14 = a8;
  }
  if ( (MiFlags & 0x8000) == 0 || (*(_DWORD *)(BugCheckParameter2 + 92) & 0xC0000) == 0 )
  {
    if ( a9 )
    {
      if ( MiControlAreaHasHostRelocationsApplied(BugCheckParameter2) )
      {
        v33 = v12;
        v18 = 0;
        goto LABEL_49;
      }
    }
    else
    {
      v16 = 1;
    }
    goto LABEL_9;
  }
  if ( !a9 )
  {
    if ( v9[4] )
    {
      v14 |= 1u;
    }
    goto LABEL_9;
  }
  if ( !MiControlAreaHasHostRelocationsApplied(BugCheckParameter2) )
  {
LABEL_9:
    v18 = 0;
    goto LABEL_10;
  }
  v33 = v17;
  v18 = 2;
LABEL_49:
  v16 = v12;
LABEL_10:
  v19 = (__int64)(v11 << 25) >> 16;
  ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(v12 + (v17 & (unsigned __int8)-(v18 != 0)), v15);
  *(_QWORD *)v11 = MiMakeValidPte(v11, v21, ProtectionPfnCompatible | 0x20000000u);
  if ( !v16 )
  {
    goto LABEL_11;
  }
  v26 = MiRevertRelocatedImagePfn((__int64)(v11 << 25) >> 16, (__int64 *)BugCheckParameter2, a4, v22, v33);
  v13 = (void *)v26;
  if ( v26 == -1 )
  {
    v13 = 0LL;
LABEL_11:
    LODWORD(v27) = v14;
    v23 = SeValidateImageData(v28 & 0xFFFFFFFFFFFFFFF8uLL, v19, 4096LL, a2, v27, a3);
    if ( v23 < 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&stru_140E2D510.WaitBlockFill11[148]);
      if ( v13 && v18 )
      {
        KeCopyPageNoOverride(v19, (__int64)v13);
      }
    }
    else
    {
      v24 = 0;
      if ( (MiFlags & 0x80000) != 0
        && (*(_DWORD *)(BugCheckParameter2 + 92) & 0xC0000) == 0
        && (((unsigned __int64)*(unsigned int *)(v15 + 16) >> 5) & 2) != 0 )
      {
        v24 = 3;
      }
      if ( (*(_DWORD *)(v15 + 16) & 0x400LL) != 0 )
      {
        MiMarkPfnVerified(v15, v24);
      }
    }
    goto LABEL_15;
  }
  if ( v26 )
  {
    if ( !v18 )
    {
      v19 = v26;
    }
    goto LABEL_11;
  }
  v23 = -1073741670;
LABEL_15:
  if ( v32 )
  {
    MiReleaseFaultPte((_QWORD *)v11);
  }
  else
  {
    MiReleasePtes((__int64)&qword_140E369E8, v11, 1u);
  }
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  return (unsigned int)v23;
}
