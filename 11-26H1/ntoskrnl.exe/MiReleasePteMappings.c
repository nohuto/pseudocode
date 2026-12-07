/*
 * XREFs of MiReleasePteMappings
 * Callers:
 *     MiEmptyPteBins
 *     MiInsertCachedPte
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAttemptCoalesce
 *     MiFlushTbList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiReleaseLargePdeMappings
 *     MiReturnSystemVa
 *     MiTbFlushListPromoteThreshold
 *     MiVaToFlushVm
 */

__int64 __fastcall MiReleasePteMappings(__int64 a1, unsigned __int64 *a2, unsigned int a3, int a4)
{
  unsigned __int64 v8; // rdx
  ULONG_PTR v9; // rdi
  ULONG_PTR v10; // rax
  unsigned int v11; // r14d
  int v12; // ecx
  int v13; // ebp
  bool v14; // zf
  int v15; // r13d
  ULONG_PTR v16; // rdx
  __int64 v17; // r8
  ULONG_PTR BugCheckParameter4; // r9
  __int64 v20; // r11
  __int64 v21; // r11
  ULONG_PTR v22; // rbx
  __int64 v23; // rax
  unsigned __int64 v24; // rbx
  _QWORD *v25; // rdx
  __int64 v26; // rdx
  char v27; // cl
  char v28; // r12
  unsigned __int64 v29; // rsi
  __int64 v30; // rax
  ULONG_PTR v31; // rdx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  ULONG_PTR j; // rax
  unsigned __int64 v35; // r10
  __int64 v36; // rcx
  __int64 v37; // rdx
  unsigned int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // r10
  __int64 v41; // r8
  ULONG_PTR v42; // r10
  unsigned __int64 v43; // r8
  unsigned __int64 v44; // r11
  volatile signed __int32 *v45; // r14
  unsigned int v46; // eax
  unsigned __int8 v47; // al
  unsigned __int64 v48; // rdx
  ULONG_PTR v49; // rax
  __int64 v50; // rbp
  __int64 v51; // r8
  __int64 v52; // rdx
  unsigned __int64 v53; // r14
  unsigned __int64 v54; // rax
  __int64 *i; // rax
  unsigned __int64 v56; // r11
  unsigned __int64 v57; // rax
  struct _LIST_ENTRY **v58; // rax
  signed __int32 v59[8]; // [rsp+0h] [rbp-178h] BYREF
  int v60; // [rsp+30h] [rbp-148h]
  __int64 v61; // [rsp+38h] [rbp-140h]
  int v62; // [rsp+40h] [rbp-138h]
  int v63; // [rsp+44h] [rbp-134h]
  int v64; // [rsp+48h] [rbp-130h]
  __int64 v65; // [rsp+50h] [rbp-128h]
  ULONG_PTR v66; // [rsp+58h] [rbp-120h]
  _BYTE v67[12]; // [rsp+60h] [rbp-118h] BYREF
  int v68; // [rsp+6Ch] [rbp-10Ch]
  char v69; // [rsp+79h] [rbp-FFh]
  bool v70; // [rsp+7Ah] [rbp-FEh]
  int v71; // [rsp+7Ch] [rbp-FCh]
  __int64 v72; // [rsp+80h] [rbp-F8h]

  memset_0(v67, 0, 0xC8uLL);
  if ( a4 != 2 )
  {
    v8 = *a2;
    v9 = 0LL;
    v10 = v8 >> 16;
    v65 = 0LL;
    if ( a3 )
    {
      v11 = 0;
      v60 = 0;
      _InterlockedOr(v59, 0);
      v12 = KiTbFlushTimeStamp;
    }
    else
    {
      v11 = 1;
      v12 = 0;
      v60 = 1;
    }
    v13 = 0;
    v14 = (*(_DWORD *)(a1 + 40) & 1) == 0;
    v15 = *(_DWORD *)(a1 + 40) & 1;
    v63 = v12;
    if ( v14 )
    {
      v13 = a4;
    }
    v16 = v8 >> 20;
    v62 = v13;
    if ( !v15 )
    {
      v16 = v10;
    }
    v66 = v16;
    v17 = 0LL;
    v61 = 0LL;
    v64 = v12 & 1;
    while ( 1 )
    {
      if ( v11 >= 2 )
      {
        return v65;
      }
      BugCheckParameter4 = v16;
      do
      {
        v20 = BugCheckParameter4 << 7;
        if ( !v15 )
        {
          v20 = 8 * BugCheckParameter4;
        }
        v21 = *(_QWORD *)(a1 + 32) + v20;
        v22 = *(_QWORD *)v21;
        if ( (*(_QWORD *)v21 & 4) != 0 )
        {
          v23 = 1LL;
        }
        else
        {
          v49 = *(_QWORD *)(v21 + 8);
          if ( qword_140E2DB00 )
          {
            if ( (v49 & 0x10) != 0 )
            {
              v49 &= ~0x10uLL;
            }
            else
            {
              v49 &= qword_140E2DB08;
            }
          }
          v23 = HIDWORD(v49);
        }
        v9 += v23;
        if ( !v22 )
        {
          v24 = 0LL;
LABEL_27:
          v28 = 4 * v15;
          v29 = v9 >> (4 * (unsigned __int8)v15);
          if ( !v13 )
          {
            if ( BugCheckParameter4 >= *(_QWORD *)a1 )
            {
              goto LABEL_63;
            }
            if ( v29 > 1 )
            {
              if ( *(_QWORD *)a1 - BugCheckParameter4 < v29 )
              {
                goto LABEL_63;
              }
              v50 = *(_QWORD *)(a1 + 8);
              v51 = 8 * (BugCheckParameter4 >> 6);
              v52 = *(_QWORD *)(v51 + v50);
              v53 = 8 * ((v29 + BugCheckParameter4 - 1) >> 6);
              if ( v51 == v53 )
              {
                v54 = 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v29) << BugCheckParameter4;
              }
              else
              {
                if ( ((-1LL << BugCheckParameter4) & v52) != -1LL << BugCheckParameter4 )
                {
LABEL_63:
                  KeBugCheckEx(0xDAu, 0x504uLL, v21, v9, BugCheckParameter4);
                }
                for ( i = (__int64 *)(v51 + v50 + 8); ; ++i )
                {
                  v52 = *i;
                  if ( i == (__int64 *)(v53 + v50) )
                  {
                    break;
                  }
                  if ( v52 != -1 )
                  {
                    goto LABEL_63;
                  }
                }
                v54 = 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v29 + (unsigned __int8)BugCheckParameter4 - 1);
              }
              v17 = v61;
              v11 = v60;
              v13 = v62;
              v47 = (v54 & v52) == v54;
            }
            else
            {
              if ( v29 != 1 )
              {
                goto LABEL_63;
              }
              v47 = _bittest64(
                      (const signed __int64 *)(*(_QWORD *)(a1 + 8) + 8 * (BugCheckParameter4 >> 6)),
                      BugCheckParameter4 & 0x3F);
            }
            if ( !v47 )
            {
              goto LABEL_63;
            }
          }
          if ( v11 )
          {
            if ( v24 && !v13 )
            {
              if ( v24 >> v28 >= *(_QWORD *)a1 )
              {
                KeBugCheckEx(0xDAu, 0x505uLL, v21, *(_QWORD *)v21, v24 >> v28);
              }
              v30 = *(_QWORD *)(a1 + 32);
              v31 = *(_QWORD *)(v30 + 8 * v24);
              if ( (v31 & 0xFE1) != 0 )
              {
                goto LABEL_113;
              }
              if ( v31 )
              {
                v32 = *(_QWORD *)(v30 + 8 * v24);
                if ( qword_140E2DB00 )
                {
                  if ( (v31 & 0x10) != 0 )
                  {
                    v32 = v31 & 0xFFFFFFFFFFFFFFEFuLL;
                  }
                  else
                  {
                    v32 = qword_140E2DB08 & v31;
                  }
                }
                v33 = (v32 >> 24) & 0x7FFFFFFFFFLL;
              }
              else
              {
                v33 = 0LL;
              }
              if ( v33 >> v28 >= *(_QWORD *)a1 )
              {
LABEL_113:
                KeBugCheckEx(0xDAu, 0x506uLL, v21, *(_QWORD *)v21, v31);
              }
            }
            for ( j = 0LL; j < v9; ++j )
            {
              *(_QWORD *)(v21 + 8 * j) = 0LL;
            }
            if ( v13 )
            {
              v35 = 16 * ((unsigned __int64)(((_DWORD)v9 + 511) & 0xFFFFFE00) >> v28);
              if ( (*(_DWORD *)(a1 + 40) & 1) == 0 )
              {
                v35 = (unsigned __int64)(((_DWORD)v9 + 511) & 0xFFFFFE00) >> v28;
              }
              v36 = 16 * BugCheckParameter4;
              if ( (*(_DWORD *)(a1 + 40) & 1) == 0 )
              {
                v36 = BugCheckParameter4;
              }
              v37 = *(_QWORD *)(a1 + 32) + 8 * v36;
              _InterlockedAdd64((volatile signed __int64 *)(a1 + 56), -(__int64)v35);
              v38 = *(_DWORD *)(a1 + 44);
              v39 = (v37 << 25) - v61;
              v40 = (__int64)(v39 + (v35 << 28)) >> 16;
              if ( v13 == 1 )
              {
                v41 = 10LL;
                if ( v38 == 8 )
                {
                  v41 = 12LL;
                }
              }
              else
              {
                v41 = v38;
              }
              MiReturnSystemVa(v39 >> 16, v40, v41);
              goto LABEL_49;
            }
            v42 = BugCheckParameter4 & 0x1F;
            v43 = v9 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 88), v9);
            v44 = v9 >> (4 * (unsigned __int8)v15);
            v45 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 4 * (BugCheckParameter4 >> 5));
            if ( v42 + v29 > 0x20 )
            {
              if ( (BugCheckParameter4 & 0x1F) != 0 )
              {
                _InterlockedAnd(v45, ~(((1 << (32 - (BugCheckParameter4 & 0x1F))) - 1) << v42));
                v44 = v29 - (32 - (unsigned int)(BugCheckParameter4 & 0x1F));
                ++v45;
              }
              for ( ; v44 >= 0x20; ++v45 )
              {
                *v45 = 0;
                v44 -= 32LL;
              }
              if ( v44 )
              {
                v46 = -1 << v44;
LABEL_54:
                _InterlockedAnd(v45, v46);
              }
            }
            else
            {
              if ( v29 != 32 )
              {
                v46 = ~(((1 << v29) - 1) << v42);
                goto LABEL_54;
              }
              *v45 = 0;
            }
            if ( v43 > 0x200000 )
            {
              MiAttemptCoalesce(a1, BugCheckParameter4, v9 >> (4 * (unsigned __int8)v15));
            }
            v11 = v60;
LABEL_49:
            v65 += v9;
          }
          else
          {
            v56 = ((v21 << 25) - v17) >> 16;
            if ( !v71 )
            {
              v58 = MiVaToFlushVm(v56);
              MiInitializeTbFlushList((__int64)v67, (__int64)v58, 20, 8, 1);
            }
            MiInsertTbFlushEntry((__int64)v67, v56, v9, 0);
            if ( v71 == v68 || (v57 = MiTbFlushListPromoteThreshold((__int64)v67), v72 + 1 >= v57) )
            {
              if ( !v69 && !v70 )
              {
                v70 = (unsigned __int64)MiTbFlushListPromoteThreshold((__int64)v67) < 0x400;
              }
              MiFlushTbList((__int64)v67);
              _InterlockedOr(v59, 0);
              if ( (unsigned int)(KiTbFlushTimeStamp - v63) > 2 || !v64 && (unsigned int)(KiTbFlushTimeStamp - v63) >= 2 )
              {
                v9 = 0LL;
                goto LABEL_108;
              }
            }
          }
          v17 = v61;
          v9 = 0LL;
          v27 = 4 * v15;
          goto LABEL_24;
        }
        if ( qword_140E2DB00 )
        {
          if ( (v22 & 0x10) != 0 )
          {
            v22 &= ~0x10uLL;
          }
          else
          {
            v22 &= qword_140E2DB08;
          }
        }
        v24 = (v22 >> 24) & 0x7FFFFFFFFFLL;
        if ( !v24 )
        {
          goto LABEL_27;
        }
        v25 = (_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v24);
        if ( (*v25 & 4) != 0 )
        {
          v26 = 1LL;
        }
        else
        {
          v48 = v25[1];
          if ( qword_140E2DB00 )
          {
            if ( (v48 & 0x10) != 0 )
            {
              v48 &= ~0x10uLL;
            }
            else
            {
              v48 &= qword_140E2DB08;
            }
          }
          v26 = HIDWORD(v48);
        }
        v27 = 4 * v15;
        if ( (v24 + v26) >> (4 * (unsigned __int8)v15) != BugCheckParameter4 )
        {
          goto LABEL_27;
        }
LABEL_24:
        BugCheckParameter4 = v24 >> v27;
      }
      while ( v24 >> v27 );
      if ( v11 )
      {
        goto LABEL_96;
      }
LABEL_108:
      if ( v71 )
      {
        MiFlushTbList((__int64)v67);
      }
      v17 = v61;
LABEL_96:
      v16 = v66;
      v60 = ++v11;
    }
  }
  return MiReleaseLargePdeMappings(a1, a2, a3);
}
