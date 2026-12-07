/*
 * XREFs of StorPortAdapterIdleState
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaMiniportIsFeatureSupported
 */

void __fastcall StorPortAdapterIdleState(__int64 a1, ULONG a2, __int64 a3)
{
  int v3; // esi
  __int64 v6; // r8
  __int64 v7; // rdx
  bool v8; // zf
  __int64 v9; // rdx
  int v10; // ecx
  unsigned int v11; // ecx
  __int64 v12; // rbp
  char v13; // di
  char v14; // r12
  char v15; // r13
  __int64 v16; // r8
  int *v17; // rcx
  int v18; // eax
  __int64 v19; // rax
  void (__fastcall *v20)(__int64, __int64, _DWORD *); // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // eax
  _DWORD *v24; // rcx
  _DWORD *v25; // r8
  __int64 v26; // rdx
  int *v27; // rcx
  int v28; // eax
  int v29; // eax
  _DWORD *v30; // rcx
  unsigned __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // [rsp+20h] [rbp-68h]
  __int64 v52; // [rsp+28h] [rbp-60h]
  __int64 v53; // [rsp+30h] [rbp-58h]
  _DWORD v54[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v55; // [rsp+48h] [rbp-40h]
  ULONG v56; // [rsp+50h] [rbp-38h]
  int v57; // [rsp+54h] [rbp-34h]

  v3 = a3;
  if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
  {
    McTemplateK0pqqq_EtwWriteTransfer(
      a1,
      &EventAdapterIdleStateStart,
      a3,
      **(_QWORD **)(a1 + 5024),
      *(_DWORD *)(a1 + 56),
      a2,
      a3);
  }
  v6 = a1 + 5024;
  if ( v3 )
  {
    v8 = (*(_BYTE *)(a1 + 108) & 1) == 0;
    v9 = *(_QWORD *)v6;
    *(_QWORD *)(a1 + 5328) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v10 = *(_DWORD *)(v9 + 20);
    if ( v8 )
    {
      v11 = v10 & 0xFFFFFFEF;
    }
    else
    {
      v11 = v10 | 0x10;
    }
    *(_DWORD *)(v9 + 20) = v11;
  }
  else
  {
    ++*(_DWORD *)(a1 + 5364);
    v7 = *(_QWORD *)(a1 + 5328);
    if ( v7 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v6 + 20LL) & 0x10) != 0 || (*(_BYTE *)(a1 + 108) & 1) != 0 )
      {
        v31 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v7) / 0x2710uLL;
        *(_QWORD *)(a1 + 5336) += v31;
        if ( v31 >= 0x2710 )
        {
          ++*(_DWORD *)(a1 + 5372);
        }
      }
      *(_QWORD *)(a1 + 5328) = 0LL;
    }
  }
  *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v3;
  if ( (*(_DWORD *)(a1 + 624) & 0x20) == 0 )
  {
    *(_QWORD *)(a1 + 668) = 0LL;
    *(_QWORD *)(a1 + 676) = 0LL;
    *(_QWORD *)(a1 + 684) = 0LL;
    *(_QWORD *)(a1 + 692) = 0LL;
    *(_DWORD *)(a1 + 664) = 19;
    if ( RaMiniportIsFeatureSupported(a1 + 376, 2) )
    {
      *(_DWORD *)(a1 + 664) = 20;
    }
    if ( RaMiniportIsFeatureSupported(v33, 3) )
    {
      *(_DWORD *)(a1 + 664) = 21;
    }
    if ( RaMiniportIsFeatureSupported(v35, 5) )
    {
      *(_DWORD *)(a1 + 664) = 22;
    }
    if ( RaMiniportIsFeatureSupported(v36, 6) )
    {
      *(_DWORD *)(a1 + 664) = 23;
    }
    if ( RaMiniportIsFeatureSupported(v37, 7) )
    {
      *(_DWORD *)(a1 + 664) = 24;
    }
    if ( RaMiniportIsFeatureSupported(v38, 8) )
    {
      *(_DWORD *)(a1 + 664) = 25;
    }
    if ( RaMiniportIsFeatureSupported(v39, 9) )
    {
      *(_DWORD *)(a1 + 664) = 26;
    }
    if ( RaMiniportIsFeatureSupported(v40, 10) )
    {
      *(_DWORD *)(a1 + 664) = 27;
    }
    if ( RaMiniportIsFeatureSupported(v41, 12) )
    {
      *(_DWORD *)(a1 + 664) = 28;
    }
    if ( (int)RaCallMiniportAdapterControl(v42, 0LL, a1 + 664) < 0 )
    {
      goto LABEL_29;
    }
    *(_DWORD *)(a1 + 624) |= 0x20u;
  }
  if ( !*(_BYTE *)(a1 + 677) )
  {
    goto LABEL_29;
  }
  if ( *(_DWORD *)(a1 + 96) )
  {
    v12 = *(_QWORD *)(a1 + 5080);
    if ( v12 )
    {
      v13 = 1;
      v14 = 1;
      v15 = 1;
      if ( *(char *)(a1 + 108) >= 0 )
      {
        if ( *(_DWORD *)(a1 + 348) == 4 && !*(_DWORD *)(a1 + 100) )
        {
          v32 = *(_DWORD *)(a1 + 392);
          if ( v32 == 5 || v32 == 17 )
          {
            goto LABEL_22;
          }
          if ( (*(_BYTE *)(a1 + 107) & 0x50) == 0x50 )
          {
            v13 = 0;
            goto LABEL_23;
          }
        }
        v16 = *(_QWORD *)(a1 + 5024);
        if ( !v16 )
        {
          goto LABEL_38;
        }
        v17 = *(int **)(v16 + 8);
        v18 = *v17;
        if ( *v17 == 1 )
        {
          v23 = v17[2];
          v24 = v17 + 4;
          if ( !v23 )
          {
            v24 = 0LL;
          }
        }
        else
        {
          if ( v18 == 2 )
          {
            if ( !v17[2] )
            {
              goto LABEL_22;
            }
          }
          else if ( v18 != 3 || !v17[2] )
          {
            goto LABEL_22;
          }
          v24 = v17 + 6;
        }
        if ( v24 )
        {
          if ( *v24 < 2u )
          {
            v25 = (_DWORD *)(v16 + 16);
          }
          else
          {
            v25 = (_DWORD *)(v16 + 16);
            if ( *v25 > v24[9] )
            {
              v13 = 0;
              goto LABEL_23;
            }
          }
          if ( *v24 == 1 && (*(_BYTE *)(a1 + 107) & 0x40) != 0 && *v25 )
          {
            v13 = 0;
            goto LABEL_23;
          }
LABEL_38:
          if ( (*(_BYTE *)(v12 + 506) & 4) != 0 )
          {
            v14 = 0;
            goto LABEL_23;
          }
          if ( *(_DWORD *)(v12 + 548) == 4 && !*(_DWORD *)(v12 + 1044) && (*(_BYTE *)(v12 + 505) & 0x44) == 0x44 )
          {
            v14 = 0;
            goto LABEL_23;
          }
          if ( (*(_DWORD *)(v12 + 504) & 0x8000) == 0
            || !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 + 1864)) )
          {
            goto LABEL_24;
          }
          v26 = *(_QWORD *)(v12 + 1872);
          v27 = *(int **)(v26 + 8);
          v28 = *v27;
          if ( *v27 == 1 )
          {
            v29 = v27[2];
            v30 = v27 + 4;
            if ( !v29 )
            {
              v30 = 0LL;
            }
LABEL_49:
            if ( v30 )
            {
              if ( *v30 >= 2u )
              {
                if ( *(_DWORD *)(v26 + 16) > v30[9] )
                {
                  v14 = 0;
                }
              }
              else if ( *v30 == 1 && (*(_BYTE *)(v12 + 505) & 0x40) != 0 && *(_DWORD *)(v26 + 16) )
              {
                v14 = 0;
              }
              ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 + 1864));
              if ( v14 )
              {
                goto LABEL_24;
              }
              goto LABEL_23;
            }
            goto LABEL_45;
          }
          if ( v28 == 2 )
          {
            if ( v27[2] )
            {
LABEL_58:
              v30 = v27 + 6;
              goto LABEL_49;
            }
          }
          else if ( v28 == 3 && v27[2] )
          {
            goto LABEL_58;
          }
LABEL_45:
          v14 = 0;
          ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 + 1864));
          goto LABEL_23;
        }
      }
LABEL_22:
      v13 = 0;
LABEL_23:
      v15 = 0;
LABEL_24:
      *(_BYTE *)(a1 + 4957) = v13;
      *(_BYTE *)(v12 + 1862) = v14;
      *(_BYTE *)(v12 + 1863) = v15;
    }
  }
  if ( (*(_DWORD *)(a1 + 624) & 0x20) != 0 )
  {
LABEL_26:
    if ( *(_BYTE *)(a1 + 677) )
    {
      v19 = *(_QWORD *)(a1 + 608);
      v54[0] = 1;
      v54[1] = 24;
      v55 = 0LL;
      v56 = a2;
      v57 = v3;
      v20 = *(void (__fastcall **)(__int64, __int64, _DWORD *))(v19 + 120);
      if ( v20 )
      {
        v20(*(_QWORD *)(a1 + 616) + 16LL, 9LL, v54);
      }
    }
    goto LABEL_29;
  }
  *(_QWORD *)(a1 + 668) = 0LL;
  *(_QWORD *)(a1 + 676) = 0LL;
  *(_QWORD *)(a1 + 684) = 0LL;
  *(_QWORD *)(a1 + 692) = 0LL;
  *(_DWORD *)(a1 + 664) = 19;
  if ( RaMiniportIsFeatureSupported(a1 + 376, 2) )
  {
    *(_DWORD *)(a1 + 664) = 20;
  }
  if ( RaMiniportIsFeatureSupported(v34, 3) )
  {
    *(_DWORD *)(a1 + 664) = 21;
  }
  if ( RaMiniportIsFeatureSupported(v43, 5) )
  {
    *(_DWORD *)(a1 + 664) = 22;
  }
  if ( RaMiniportIsFeatureSupported(v44, 6) )
  {
    *(_DWORD *)(a1 + 664) = 23;
  }
  if ( RaMiniportIsFeatureSupported(v45, 7) )
  {
    *(_DWORD *)(a1 + 664) = 24;
  }
  if ( RaMiniportIsFeatureSupported(v46, 8) )
  {
    *(_DWORD *)(a1 + 664) = 25;
  }
  if ( RaMiniportIsFeatureSupported(v47, 9) )
  {
    *(_DWORD *)(a1 + 664) = 26;
  }
  if ( RaMiniportIsFeatureSupported(v48, 10) )
  {
    *(_DWORD *)(a1 + 664) = 27;
  }
  if ( RaMiniportIsFeatureSupported(v49, 12) )
  {
    *(_DWORD *)(a1 + 664) = 28;
  }
  if ( (int)RaCallMiniportAdapterControl(v50, 0LL, a1 + 664) >= 0 )
  {
    *(_DWORD *)(a1 + 624) |= 0x20u;
    goto LABEL_26;
  }
LABEL_29:
  PoFxCompleteIdleState(**(POHANDLE **)(a1 + 5024), a2);
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_1401784B2 & 0x10) != 0 )
    {
      LODWORD(v53) = v3;
      LODWORD(v52) = a2;
      LODWORD(v51) = *(_DWORD *)(a1 + 56);
      McTemplateK0pqqq_EtwWriteTransfer(v21, &EventAdapterIdleStateStop, v22, **(_QWORD **)(a1 + 5024), v51, v52, v53);
    }
  }
}
