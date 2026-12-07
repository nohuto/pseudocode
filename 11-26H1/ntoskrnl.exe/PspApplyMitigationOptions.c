/*
 * XREFs of PspApplyMitigationOptions
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     ExEnableHandleExceptions
 *     ExReleaseRundownProtection_0
 *     KeSetCheckStackExtentsProcess
 *     ObReferenceProcessHandleTable
 *     PspDecodeMitigationExecuteOptions
 *     PspSetNoChildProcessRestrictedPolicy
 *     PspSetRedirectionTrustPolicy
 */

__m128i *__fastcall PspApplyMitigationOptions(__int64 a1, __int64 a2, __m128i *a3, unsigned __int64 *a4, int a5)
{
  __m128i v5; // xmm0
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // xmm1_8
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // r13
  char v11; // al
  unsigned __int64 v12; // rsi
  int v13; // r8d
  unsigned __int64 v14; // rax
  __int64 v15; // r8
  struct _KLOCK_ENTRIES *v16; // r9
  unsigned __int64 v17; // r14
  unsigned int v18; // r10d
  unsigned __int64 v19; // xmm0_8
  unsigned __int64 v20; // r15
  unsigned int v21; // r11d
  int v22; // ecx
  int v23; // ecx
  int v24; // eax
  int v25; // ecx
  int v26; // edx
  unsigned __int64 v27; // r14
  unsigned __int64 v28; // rdx
  int v29; // ecx
  int v30; // ecx
  __m128i *result; // rax
  unsigned __int64 v32; // xmm1_8
  __m128i v33; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v34; // [rsp+30h] [rbp-40h]
  __int64 v35; // [rsp+38h] [rbp-38h]
  unsigned __int64 v36; // [rsp+40h] [rbp-30h]
  __m128i *v37; // [rsp+48h] [rbp-28h]
  __m128i v38; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v39; // [rsp+60h] [rbp-10h]

  v5 = *a3;
  v6 = a4[2];
  v7 = a3[1].m128i_u64[0];
  v9 = *a4;
  v10 = a4[1];
  v33 = *a3;
  v37 = a3;
  v35 = a2;
  v34 = v7;
  v36 = v6;
  if ( *(_WORD *)(a1 + 1772) == 332 )
  {
    v38 = v5;
    v39 = v7;
    v11 = PspDecodeMitigationExecuteOptions(&v38);
    a2 = v35;
    *(_BYTE *)(a1 + 147) = v11;
  }
  v12 = v33.m128i_i64[0];
  v13 = 3;
  if ( (((unsigned __int64)v33.m128i_i64[0] >> 8) & 3) != 1 )
  {
    if ( (((unsigned __int64)v33.m128i_i64[0] >> 8) & 3) != 3 )
    {
      goto LABEL_7;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 8u);
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x10u);
LABEL_7:
  if ( (v33.m128i_i8[2] & 3) != 0 )
  {
    if ( (v33.m128i_i8[2] & 3) != 2 )
    {
      goto LABEL_12;
    }
  }
  else if ( (a5 & 1) != 0 )
  {
    goto LABEL_12;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x40u);
LABEL_12:
  if ( (*(_DWORD *)(a1 + 1872) & 0x40) != 0 )
  {
    goto LABEL_18;
  }
  if ( (((unsigned __int64)v33.m128i_i64[0] >> 20) & 3) != 0 )
  {
    if ( (((unsigned __int64)v33.m128i_i64[0] >> 20) & 3) != 1 )
    {
      goto LABEL_18;
    }
  }
  else if ( (a5 & 2) == 0 )
  {
    goto LABEL_18;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x20u);
LABEL_18:
  if ( !a2 )
  {
    goto LABEL_28;
  }
  if ( (((unsigned __int64)v33.m128i_i64[0] >> 24) & 3) == 0 )
  {
    if ( (a5 & 4) == 0 )
    {
      goto LABEL_26;
    }
LABEL_23:
    v14 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)a1);
    if ( v14 )
    {
      ExEnableHandleExceptions(v14, 1, v15, v16);
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 488));
    }
    a2 = v35;
    v13 = 3;
    goto LABEL_26;
  }
  if ( (((unsigned __int64)v33.m128i_i64[0] >> 24) & 3) == 1 )
  {
    goto LABEL_23;
  }
LABEL_26:
  if ( _bittest((const signed __int32 *)(a2 + 1872), 0xCu) )
  {
    v12 = v33.m128i_i64[0] & 0xFFFFFFFFCFFFFFFFuLL | 0x10000000;
    v33.m128i_i64[0] = v12;
  }
LABEL_28:
  if ( ((v12 >> 28) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x3000u);
  }
  if ( !_bittest((const signed __int32 *)(a1 + 1872), 0xCu) && ((v9 >> 28) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x2000u);
  }
  if ( a2 && (*(_DWORD *)(a2 + 2008) & 2) != 0 )
  {
    v17 = v34 & 0xFFFFFFFFCFFFFFFFuLL | 0x10000000;
  }
  else
  {
    v17 = v34;
  }
  if ( ((v17 >> 28) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 2008), 6u);
  }
  if ( (*(_DWORD *)(a1 + 2008) & 2) == 0 && ((v6 >> 28) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 2008), 4u);
  }
  if ( ((v12 >> 36) & 3) != 1 )
  {
    if ( ((v12 >> 36) & 3) != 3 )
    {
      goto LABEL_46;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x200u);
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x900u);
LABEL_46:
  v18 = 1024;
  v19 = _mm_srli_si128(_mm_loadu_si128(&v33), 8).m128i_u64[0];
  v20 = v19;
  if ( (HIBYTE(v19) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x400u);
  }
  v21 = 2048;
  if ( (*(_DWORD *)(a1 + 1872) & 0x100) != 0 )
  {
    v20 = v19 & 0xFFFFFFFFFCCCFFFFuLL | 0x2220000;
    v33.m128i_i64[1] = v20;
    v10 = v10 & 0xFFFFFFFFFCCCFFFFuLL | 0x2220000;
  }
  else if ( ((v9 >> 36) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x800u);
  }
  if ( (BYTE4(v12) & 3) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x80u);
  }
  if ( ((v12 >> 40) & 3) != 0 )
  {
    if ( ((v12 >> 40) & 3) != 1 )
    {
      if ( ((v12 >> 40) & 3) == 3 )
      {
        if ( PspDisableControlFlowGuardExportSuppression )
        {
          v12 = v12 & 0xFFFFFCFFFFFFFFFFuLL | 0x10000000000LL;
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 2u);
          v12 |= 0x30000000000uLL;
        }
        v33.m128i_i64[0] = v12;
        _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 1u);
        if ( (a5 & 0x10) == 0 )
        {
          KeSetCheckStackExtentsProcess(a1, 1);
          a2 = v35;
        }
      }
      goto LABEL_68;
    }
  }
  else
  {
    if ( (a5 & 8) == 0 )
    {
      goto LABEL_68;
    }
    v12 = v12 & 0xFFFFFCFFFFFFFFFFuLL | 0x10000000000LL;
    v33.m128i_i64[0] = v12;
    if ( (a5 & 0x20) != 0 && !PspDisableControlFlowGuardExportSuppression )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 2u);
      v12 |= 0x30000000000uLL;
      v33.m128i_i64[0] = v12;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 1u);
  if ( (a5 & 0x10) == 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 136), 5u);
  }
LABEL_68:
  if ( (v13 & (unsigned int)(v20 >> 8)) == 1 && (*(_DWORD *)(a1 + 1872) & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 4u);
  }
  v22 = (v13 & (v12 >> 44)) - 1;
  if ( (v13 & (v12 >> 44)) == 1 )
  {
    if ( *(_BYTE *)(a1 + 1528) < 8u )
    {
      *(_BYTE *)(a1 + 1528) = 8;
    }
    if ( *(_BYTE *)(a1 + 1529) < 8u )
    {
      *(_BYTE *)(a1 + 1529) = 8;
    }
  }
  else
  {
    v22 = (v13 & (v12 >> 44)) - 3;
    if ( (v13 & (v12 >> 44)) != 3 )
    {
      goto LABEL_82;
    }
    if ( *(_BYTE *)(a1 + 1528) < 6u )
    {
      *(_BYTE *)(a1 + 1528) = 6;
    }
    if ( *(_BYTE *)(a1 + 1529) < 6u )
    {
      *(_BYTE *)(a1 + 1529) = 6;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x800000u);
LABEL_82:
  if ( (*(_DWORD *)(a1 + 1872) & 0x800000) == 0 )
  {
    v22 = (v13 & (v9 >> 44)) - 1;
    if ( (v13 & (v9 >> 44)) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x1000000u);
    }
    else
    {
      v22 = (v13 & (v9 >> 44)) - 3;
      if ( (v13 & (v9 >> 44)) == 3 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x2000000u);
      }
    }
  }
  if ( (((unsigned __int8)v12 >> 4) & (unsigned __int8)v13) == 0 && (*(_DWORD *)(a1 + 1872) & 1) != 0 )
  {
    v12 = v12 & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
    v33.m128i_i64[0] = v12;
  }
  if ( ((unsigned __int8)v13 & ((unsigned __int8)v12 >> 4)) != 1 )
  {
    LOBYTE(v22) = (unsigned __int8)v9 >> 4;
    if ( (v13 & v22) == 1 )
    {
      v12 |= 0x30uLL;
      v33.m128i_i64[0] = v12;
    }
  }
  if ( (a5 & 0xC000) == 0x4000 )
  {
    v12 = v12 & 0xFFFCFFFFFFFFFFFFuLL | 0x1000000000000LL;
LABEL_98:
    v33.m128i_i64[0] = v12;
    goto LABEL_99;
  }
  if ( (a5 & 0xC000) == 0xC000 && ((unsigned __int8)v13 & BYTE6(v12)) != 1 )
  {
    v12 |= 0x3000000000000uLL;
    goto LABEL_98;
  }
LABEL_99:
  if ( (unsigned __int16)(v13 & HIWORD(v12)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x10000u);
  }
  else if ( (unsigned __int16)(v13 & HIWORD(v12)) == 3 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x20000u);
  }
  if ( (*(_DWORD *)(a1 + 1872) & 0x30000) == 0 && (unsigned __int16)(v13 & HIWORD(v9)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x20000u);
  }
  if ( a2 && (*(_DWORD *)(a2 + 1872) & 0x80000) != 0 )
  {
    v12 = v12 & 0xFFCFFFFFFFFFFFFFuLL | 0x10000000000000LL;
    v33.m128i_i64[0] = v12;
  }
  if ( ((unsigned __int16)v13 & (v12 >> 52)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x80000u);
  }
  if ( (*(_DWORD *)(a1 + 1872) & 0x80000) == 0 && ((unsigned __int16)v13 & (v9 >> 52)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x100000u);
  }
  if ( a2 && (*(_DWORD *)(a2 + 1872) & 0x200000) != 0 )
  {
    v12 = v12 & 0xFCFFFFFFFFFFFFFFuLL | 0x100000000000000LL;
    v33.m128i_i64[0] = v12;
  }
  if ( (unsigned __int8)(v13 & HIBYTE(v12)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x200000u);
  }
  if ( (*(_DWORD *)(a1 + 1872) & 0x200000) == 0 && (unsigned __int8)(v13 & HIBYTE(v9)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x400000u);
  }
  v23 = -1;
  if ( a2 && (*(_DWORD *)(a2 + 1872) & 0x40000) != 0 )
  {
    v12 = v12 & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
    v33.m128i_i64[0] = v12;
  }
  if ( ((unsigned __int8)v13 & (v12 >> 60)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x40000u);
  }
  if ( a2 )
  {
    v24 = *(_DWORD *)(a2 + 1872);
    if ( (v24 & 0x4000000) != 0 )
    {
      v20 = v20 & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
    }
    else
    {
      if ( (v24 & 0x8000000) == 0 )
      {
        goto LABEL_133;
      }
      v20 |= 0x30uLL;
    }
    v33.m128i_i64[1] = v20;
  }
LABEL_133:
  LOBYTE(v23) = (unsigned __int8)v20 >> 4;
  v25 = (v13 & v23) - 1;
  if ( v25 )
  {
    v25 -= 2;
    if ( !v25 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x8000000u);
    }
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0xC000000u);
  }
  if ( (*(_DWORD *)(a1 + 1872) & 0xC000000) == 0 )
  {
    LOBYTE(v25) = (unsigned __int8)v10 >> 4;
    if ( (v13 & v25) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x8000000u);
    }
  }
  if ( (v13 & (unsigned int)(v20 >> 28)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 1u);
  }
  if ( (*(_DWORD *)(a1 + 1876) & 1) == 0 && (v13 & (unsigned int)(v10 >> 28)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 2u);
  }
  if ( (v13 & HIDWORD(v20)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 4u);
  }
  if ( (unsigned __int16)(v13 & HIWORD(v20)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x40000000u);
  }
  if ( ((unsigned __int16)v13 & (v20 >> 52)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x2000u);
  }
  if ( (*(_DWORD *)(a1 + 1876) & 4) == 0 && (v13 & HIDWORD(v10)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 8u);
  }
  if ( (v13 & (v20 >> 40)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), v18);
  }
  if ( (v18 & *(_DWORD *)(a1 + 1876)) == 0 && (v13 & (v10 >> 40)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), v21);
  }
  if ( (v13 & (unsigned int)(v20 >> 16)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x10u);
  }
  if ( (*(_DWORD *)(a1 + 1876) & 0x10) == 0 && (v13 & (unsigned int)(v10 >> 16)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x20u);
  }
  if ( *(_WORD *)(a1 + 1772) == 332 )
  {
    if ( (v13 & (unsigned int)(v20 >> 20)) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x40u);
    }
    if ( (*(_DWORD *)(a1 + 1876) & 0x40) == 0 && (v13 & (unsigned int)(v10 >> 20)) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x80u);
    }
    if ( (v13 & (unsigned int)(v20 >> 24)) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x100u);
    }
    if ( (*(_DWORD *)(a1 + 1876) & 0x100) == 0 && (v13 & (unsigned int)(v10 >> 24)) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x200u);
    }
  }
  if ( (unsigned __int8)(v13 & (v20 >> 36)) == 1 )
  {
    v26 = 1;
    goto LABEL_179;
  }
  if ( (unsigned __int8)(v13 & (v20 >> 36)) == 3 )
  {
    v26 = 2;
LABEL_179:
    PspSetNoChildProcessRestrictedPolicy(a1, v26);
    v13 = 3;
  }
  if ( ((unsigned __int8)v13 & (unsigned __int8)(v20 >> 36)) != 1 && (v13 & (v10 >> 36)) == 1 )
  {
    PspSetNoChildProcessRestrictedPolicy(a1, v13);
    v13 = 3;
  }
  if ( v35 && (*(_DWORD *)(v35 + 1872) & 0x30000000) == 0x10000000 )
  {
    v20 = v20 & 0xFFFFCFFFFFFFFFFFuLL | 0x100000000000LL;
    v33.m128i_i64[1] = v20;
  }
  if ( (v13 & (v20 >> 44)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x10000000u);
  }
  else if ( (v13 & (v20 >> 44)) == 3 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1872), 0x30000000u);
  }
  switch ( (unsigned __int8)v13 & (v20 >> 60) )
  {
    case 0uLL:
      if ( (a5 & 0x10000) == 0 || (a5 & 0x100000) != 0 || (a5 & 0x200000) != 0 )
      {
        break;
      }
      if ( (a5 & 0x20000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x100000u);
      }
      v33.m128i_i64[1] = v20 & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
LABEL_200:
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x4000u);
      break;
    case 1uLL:
      goto LABEL_200;
    case 3uLL:
      v33.m128i_i64[1] = v20 & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x4000u);
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x100000u);
      break;
  }
  if ( ((unsigned __int8)v13 & (v10 >> 60)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x8000u);
  }
  if ( (*(_DWORD *)(a1 + 1876) & 0x4000) == 0 )
  {
    v27 = v17 & 0xFFFFFFFFFFFFFFFCuLL | 2;
    goto LABEL_211;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x20000u);
  if ( ((unsigned __int8)v13 & (unsigned __int8)v17) != 0 )
  {
    if ( ((unsigned __int8)v13 & (unsigned __int8)v17) == (_BYTE)v13 )
    {
      goto LABEL_209;
    }
  }
  else if ( (a5 & 0x40000) != 0 )
  {
LABEL_209:
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x80000000);
  }
  v27 = v17 & 0xFFFFFFFFFFFFFFFCuLL | 1;
LABEL_211:
  v28 = v36;
  v34 = v27;
  v29 = (unsigned __int8)(v13 & v36) - 1;
  if ( (unsigned __int8)(v13 & v36) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x40000u);
  }
  LOBYTE(v29) = (unsigned __int8)v27 >> 4;
  v30 = (v13 & v29) - 1;
  if ( v30 )
  {
    v30 -= 2;
    if ( !v30 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x200000u);
      _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x400000u);
    }
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x200000u);
  }
  LOBYTE(v30) = (unsigned __int8)v28 >> 4;
  if ( (v13 & v30) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x800000u);
  }
  if ( (v13 & (unsigned int)(v27 >> 12)) == 0 )
  {
    v27 = v27 & 0xFFFFFFFFFFFFCFFFuLL | 0x1000;
    v34 = v27;
    goto LABEL_223;
  }
  if ( (v13 & (unsigned int)(v27 >> 12)) == 1 )
  {
LABEL_223:
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x8000000u);
  }
  if ( (v13 & (unsigned int)(v28 >> 12)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x10000000u);
  }
  if ( (v13 & (unsigned int)(v27 >> 16)) != 0 )
  {
    if ( (v13 & (unsigned int)(v27 >> 16)) != 1 )
    {
      goto LABEL_231;
    }
  }
  else if ( (a5 & 0x80000) != 0 )
  {
    goto LABEL_231;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1876), 0x40000000u);
LABEL_231:
  if ( (unsigned __int8)(v13 & (v27 >> 20)) == 1 )
  {
    PspSetRedirectionTrustPolicy(a1, 1);
    v28 = v36;
    v13 = 3;
  }
  if ( ((unsigned __int8)v13 & (unsigned __int8)(v27 >> 20)) != 1 && (v13 & (unsigned int)(v28 >> 20)) == 1 )
  {
    PspSetRedirectionTrustPolicy(a1, 2);
    v13 = 3;
  }
  if ( (v13 & (unsigned int)(v27 >> 24)) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 2008), 1u);
  }
  result = v37;
  v32 = v34;
  *v37 = v33;
  result[1].m128i_i64[0] = v32;
  return result;
}
