/*
 * XREFs of ?bIsLinkedGlyph@RFONTOBJ@@QEAAHG@Z
 * Callers:
 *     ?bGetWidthTable@RFONTOBJ@@QEAAHAEAVDCOBJ@@KPEAGK1@Z
 *     ?GrepGetGlyphOutline@@YAKAEAVDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@H@Z
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     ?wpgdGetLinkMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVXDCOBJ@@PEAVESTROBJ@@PEBG2KPEAHH@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BA@@@YAXXZ
 *     ??$GrepReleaseLockValidate@$0BA@@@YAXXZ
 *     ?bComputeQuickLookup@@YAHPEAU_QUICKLOOKUP@@PEAVPFE@@H@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall RFONTOBJ::bIsLinkedGlyph(RFONTOBJ *this, __int64 a2)
{
  unsigned __int64 v2; // rsi
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebp
  __int64 v8; // r13
  BOOL v9; // r12d
  __int64 v10; // rax
  _QWORD **v11; // rax
  _QWORD *i; // rdi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  int v16; // eax
  struct PFE *v17; // rdx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  __int64 v22; // r14
  int v23; // eax
  int v24; // r14d
  int v25; // r9d
  __int64 v26; // rbx
  int v27; // eax
  struct PFE *v28; // rdx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  __int64 v33; // r14
  int v34; // r14d
  int v35; // ecx
  int v36; // edi
  __int64 v38; // rbx
  int v39; // eax
  struct PFE *v40; // rdx
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  __int64 v45; // r14
  int v46; // r14d
  int v47; // ecx
  int v48; // edi
  __int64 v49; // r9
  struct W32_PUSH_LOCK *v50; // [rsp+60h] [rbp+18h]

  v2 = (unsigned __int16)a2;
  v4 = *(_QWORD *)(W32GetSessionState(this, a2) + 96);
  GrepAcquireLockValidate<16>();
  v50 = (struct W32_PUSH_LOCK *)(v4 + 13472);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 13472), 0);
  v6 = 6399LL;
  v7 = 0;
  if ( (unsigned __int16)(v2 + 0x2000) <= 0x18FFu
    || (*(_QWORD *)(v4 + 13520) || *(_QWORD *)(v4 + 13528))
    && (unsigned __int16)v2 >= *(_WORD *)(v4 + 14064)
    && (unsigned __int16)v2 <= *(_WORD *)(v4 + 14066)
    && (v6 = (unsigned int)v2,
        v5 = 0x80000000 >> v2,
        ((unsigned int)v5 & *(_DWORD *)(*(_QWORD *)(v4 + 14072) + 4 * (v2 >> 5))) != 0) )
  {
    v7 = 1;
    goto LABEL_7;
  }
  if ( !*(_DWORD *)(v4 + 19560) )
  {
LABEL_7:
    if ( !*(_DWORD *)(v4 + 19552) )
    {
      goto LABEL_9;
    }
    v6 = *(_QWORD *)(*(_QWORD *)this + 120LL);
    if ( (*(_DWORD *)(v6 + 12) & 0x10) == 0 )
    {
      goto LABEL_9;
    }
    v38 = *(_QWORD *)(v4 + 19536);
    v39 = *(_DWORD *)(v38 + 12);
    if ( (v39 & 0x200) != 0 )
    {
      v40 = *(struct PFE **)(v4 + 19536);
      *(_DWORD *)(v38 + 12) = v39 & 0xFFFFFDFF;
      bComputeQuickLookup(0LL, v40, 0);
    }
    if ( !*(_QWORD *)(v38 + 112) )
    {
      goto LABEL_9;
    }
    v41 = *(_DWORD *)(v38 + 12);
    if ( (v41 & 0x200) != 0 )
    {
      *(_DWORD *)(v38 + 12) = v41 & 0xFFFFFDFF;
      bComputeQuickLookup(0LL, (struct PFE *)v38, 0);
    }
    if ( (unsigned __int16)v2 < *(_WORD *)(v38 + 104) )
    {
      goto LABEL_9;
    }
    v42 = *(_DWORD *)(v38 + 12);
    if ( (v42 & 0x200) != 0 )
    {
      *(_DWORD *)(v38 + 12) = v42 & 0xFFFFFDFF;
      bComputeQuickLookup(0LL, (struct PFE *)v38, 0);
    }
    if ( (unsigned __int16)v2 > *(_WORD *)(v38 + 106) )
    {
      goto LABEL_9;
    }
    v43 = *(_DWORD *)(v38 + 12);
    if ( (v43 & 0x200) != 0 )
    {
      *(_DWORD *)(v38 + 12) = v43 & 0xFFFFFDFF;
      bComputeQuickLookup(0LL, (struct PFE *)v38, 0);
    }
    v44 = *(_DWORD *)(v38 + 12);
    v45 = *(_QWORD *)(v38 + 112);
    if ( (v44 & 0x200) != 0 )
    {
      *(_DWORD *)(v38 + 12) = v44 & 0xFFFFFDFF;
      bComputeQuickLookup(0LL, (struct PFE *)v38, 0);
    }
    v46 = *(_DWORD *)(v45 + 4LL * ((int)(v2 - *(unsigned __int16 *)(v38 + 104)) / 32));
    v47 = *(_DWORD *)(v38 + 12);
    if ( (v47 & 0x200) != 0 )
    {
      *(_DWORD *)(v38 + 12) = v47 & 0xFFFFFDFF;
      bComputeQuickLookup(0LL, (struct PFE *)v38, 0);
    }
    v48 = v2 - *(unsigned __int16 *)(v38 + 104);
    v5 = (unsigned int)(v48 >> 31);
    LODWORD(v5) = v48 % 32;
    v6 = (unsigned int)(v48 % 32);
    if ( ((0x80000000 >> v6) & v46) == 0 )
    {
LABEL_9:
      if ( v7 )
      {
        goto LABEL_57;
      }
      goto LABEL_10;
    }
LABEL_56:
    v7 = 1;
    goto LABEL_57;
  }
  v25 = *(_DWORD *)(*(_QWORD *)this + 852LL);
  v5 = *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 32LL) + 45LL) >> 4;
  if ( (unsigned int)v5 >= 7 || !*(_DWORD *)(664LL * (unsigned int)v5 + v4 + 14288) )
  {
    v5 = 6LL;
  }
  v6 = v25 != 0;
  if ( v25 )
  {
    v49 = 664LL * (unsigned int)v5;
    if ( !*(_QWORD *)(v49 + v4 + 14944) )
    {
      if ( *(_QWORD *)(v49 + v4 + 14936) )
      {
        v6 = 0LL;
      }
    }
  }
  v26 = *(_QWORD *)(v4 + 8 * ((unsigned int)v6 + 83LL * (unsigned int)v5) + 14936);
  if ( v26 )
  {
    v27 = *(_DWORD *)(v26 + 12);
    if ( (v27 & 0x200) != 0 )
    {
      v28 = *(struct PFE **)(v4 + 8 * ((unsigned int)v6 + 83LL * (unsigned int)v5) + 14936);
      *(_DWORD *)(v26 + 12) = v27 & 0xFFFFFDFF;
      bComputeQuickLookup(0LL, v28, 0);
    }
    if ( *(_QWORD *)(v26 + 112) )
    {
      v29 = *(_DWORD *)(v26 + 12);
      if ( (v29 & 0x200) != 0 )
      {
        *(_DWORD *)(v26 + 12) = v29 & 0xFFFFFDFF;
        bComputeQuickLookup(0LL, (struct PFE *)v26, 0);
      }
      if ( (unsigned __int16)v2 >= *(_WORD *)(v26 + 104) )
      {
        v30 = *(_DWORD *)(v26 + 12);
        if ( (v30 & 0x200) != 0 )
        {
          *(_DWORD *)(v26 + 12) = v30 & 0xFFFFFDFF;
          bComputeQuickLookup(0LL, (struct PFE *)v26, 0);
        }
        if ( (unsigned __int16)v2 <= *(_WORD *)(v26 + 106) )
        {
          v31 = *(_DWORD *)(v26 + 12);
          if ( (v31 & 0x200) != 0 )
          {
            *(_DWORD *)(v26 + 12) = v31 & 0xFFFFFDFF;
            bComputeQuickLookup(0LL, (struct PFE *)v26, 0);
          }
          v32 = *(_DWORD *)(v26 + 12);
          v33 = *(_QWORD *)(v26 + 112);
          if ( (v32 & 0x200) != 0 )
          {
            *(_DWORD *)(v26 + 12) = v32 & 0xFFFFFDFF;
            bComputeQuickLookup(0LL, (struct PFE *)v26, 0);
          }
          v34 = *(_DWORD *)(v33 + 4LL * ((int)(v2 - *(unsigned __int16 *)(v26 + 104)) / 32));
          v35 = *(_DWORD *)(v26 + 12);
          if ( (v35 & 0x200) != 0 )
          {
            *(_DWORD *)(v26 + 12) = v35 & 0xFFFFFDFF;
            bComputeQuickLookup(0LL, (struct PFE *)v26, 0);
          }
          v36 = v2 - *(unsigned __int16 *)(v26 + 104);
          v5 = (unsigned int)(v36 >> 31);
          LODWORD(v5) = v36 % 32;
          v6 = (unsigned int)(v36 % 32);
          if ( ((0x80000000 >> v6) & v34) != 0 )
          {
            goto LABEL_56;
          }
        }
      }
    }
  }
LABEL_10:
  v8 = *(_QWORD *)(*(_QWORD *)this + 120LL);
  v9 = *(_DWORD *)(*(_QWORD *)this + 852LL) != 0;
  v10 = *(_QWORD *)(v8 + 120);
  if ( v10 )
  {
    v11 = (_QWORD **)(v10 + 16);
  }
  else
  {
    v11 = (_QWORD **)(*(_QWORD *)(W32GetSessionState(v6, v5) + 96) + 14128LL);
  }
  for ( i = *v11; ; i = (_QWORD *)*i )
  {
    v13 = *(_QWORD *)(v8 + 120);
    v14 = v13 ? v13 + 16 : *(_QWORD *)(W32GetSessionState(v6, v5) + 96) + 14128LL;
    if ( i == (_QWORD *)v14 )
    {
      break;
    }
    v6 = -i[v9 + 4];
    v15 = i[(v9 & (unsigned int)-(i[v9 + 4] != 0LL)) + 4];
    v16 = *(_DWORD *)(v15 + 12);
    if ( (v16 & 0x200) != 0 )
    {
      v17 = (struct PFE *)i[(v9 & (unsigned int)-(i[v9 + 4] != 0LL)) + 4];
      *(_DWORD *)(v15 + 12) = v16 & 0xFFFFFDFF;
      bComputeQuickLookup(0LL, v17, 0);
    }
    if ( *(_QWORD *)(v15 + 112) )
    {
      v18 = *(_DWORD *)(v15 + 12);
      if ( (v18 & 0x200) != 0 )
      {
        *(_DWORD *)(v15 + 12) = v18 & 0xFFFFFDFF;
        bComputeQuickLookup(0LL, (struct PFE *)v15, 0);
      }
      if ( (unsigned __int16)v2 >= *(_WORD *)(v15 + 104) )
      {
        v19 = *(_DWORD *)(v15 + 12);
        if ( (v19 & 0x200) != 0 )
        {
          *(_DWORD *)(v15 + 12) = v19 & 0xFFFFFDFF;
          bComputeQuickLookup(0LL, (struct PFE *)v15, 0);
        }
        if ( (unsigned __int16)v2 <= *(_WORD *)(v15 + 106) )
        {
          v20 = *(_DWORD *)(v15 + 12);
          if ( (v20 & 0x200) != 0 )
          {
            *(_DWORD *)(v15 + 12) = v20 & 0xFFFFFDFF;
            bComputeQuickLookup(0LL, (struct PFE *)v15, 0);
          }
          v21 = *(_DWORD *)(v15 + 12);
          v22 = *(_QWORD *)(v15 + 112);
          if ( (v21 & 0x200) != 0 )
          {
            *(_DWORD *)(v15 + 12) = v21 & 0xFFFFFDFF;
            bComputeQuickLookup(0LL, (struct PFE *)v15, 0);
          }
          v23 = *(_DWORD *)(v15 + 12);
          v24 = *(_DWORD *)(v22 + 4LL * ((int)(v2 - *(unsigned __int16 *)(v15 + 104)) / 32));
          if ( (v23 & 0x200) != 0 )
          {
            *(_DWORD *)(v15 + 12) = v23 & 0xFFFFFDFF;
            bComputeQuickLookup(0LL, (struct PFE *)v15, 0);
          }
          v5 = (unsigned int)((int)(v2 - *(unsigned __int16 *)(v15 + 104)) >> 31);
          LODWORD(v5) = (int)(v2 - *(unsigned __int16 *)(v15 + 104)) % 32;
          v6 = (unsigned int)v5;
          if ( ((0x80000000 >> v5) & v24) != 0 )
          {
            goto LABEL_56;
          }
        }
      }
    }
  }
LABEL_57:
  W32ReleasePushLockExclusiveEx(v50, 0);
  GrepReleaseLockValidate<16>();
  return v7;
}
