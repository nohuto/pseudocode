/*
 * XREFs of OpenAttributesForRestart
 * Callers:
 *     NtfsRestartVolume
 * Callees:
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreatePrerestartScb
 *     NtfsGetFirstRestartTable
 *     NtfsGetNextRestartTable
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

__int64 __fastcall OpenAttributesForRestart(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rdi
  _DWORD *i; // rax
  __int64 v7; // rbx
  int v8; // r9d
  int v9; // eax
  _WORD *PrerestartScb; // rax
  __int64 v11; // rcx
  _WORD *v12; // rsi
  __int64 v13; // r9
  __int64 v14; // rcx
  unsigned __int16 *v15; // rdx
  unsigned __int16 *v16; // rdx
  unsigned int v17; // eax
  _DWORD *j; // rax
  __int64 v19; // r11
  __int64 v20; // r8
  unsigned __int16 *v21; // r9
  __int16 v22; // r10
  int v23; // eax
  char *v24; // rbp
  unsigned __int64 v25; // rcx
  unsigned __int16 *v26; // r9
  __int16 v27; // r10
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // rbp
  unsigned __int64 v31; // rcx
  __int64 v32; // rbx
  unsigned int v33; // edi
  __int64 v34; // r15
  LONGLONG v35; // r8
  __int64 v36; // rsi
  char v37; // al
  int v38; // eax
  __int64 v39; // rcx
  int v40; // edx
  signed __int64 v41; // r9
  signed __int64 v42; // r8
  int v43; // ecx
  signed __int64 v44; // r8
  signed __int64 v45; // rdx
  _DWORD *v49; // [rsp+A8h] [rbp+20h]

  v3 = a2 + 832;
  v4 = a1;
  for ( i = NtfsGetFirstRestartTable(a2 + 832); ; i = NtfsGetNextRestartTable(v3, v7) )
  {
    v7 = (__int64)i;
    if ( !i )
    {
      break;
    }
    v8 = i[2];
    if ( v8 == 160 )
    {
      v9 = i[1];
      if ( v9 != 1024 && ((v9 - 2048) & 0xFFFFF7FF) != 0 )
      {
        *(_DWORD *)(v4 + 456) = 78;
        NtfsAttachCorruptionSimple(v4, 1u, 2050, 0x23F001E1931LL, 0);
        NtfsAttachRepairInfoPriv(v4, 0, 0LL, 0x23F001E1931LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v4, 0xC0000032, 0x1E1931u);
        }
        NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1972529LL);
      }
    }
    PrerestartScb = NtfsCreatePrerestartScb(
                      v4,
                      a2,
                      (_QWORD *)(v7 + 16),
                      v8,
                      (const UNICODE_STRING *)(*(_QWORD *)(v7 + 32) + 32LL),
                      *(_DWORD *)(v7 + 4),
                      0);
    v11 = *(_QWORD *)(v7 + 32);
    v12 = PrerestartScb;
    if ( *(_BYTE *)(v11 + 20) )
    {
      ExFreePoolWithTag(*(PVOID *)(v11 + 40), 0);
      *(_BYTE *)(*(_QWORD *)(v7 + 32) + 20LL) = 0;
    }
    *(_OWORD *)(*(_QWORD *)(v7 + 32) + 32LL) = *(_OWORD *)(v12 + 132);
    SetFlagInterlocked((unsigned int *)v12 + 50, 0x20u);
    v13 = *((_QWORD *)v12 + 36);
    v14 = *(unsigned int *)(v13 + 4);
    if ( !(_DWORD)v14 )
    {
      goto LABEL_12;
    }
    v15 = *(unsigned __int16 **)(a2 + 1040);
    if ( (v15[3] & 1) != 0 )
    {
      v14 = (unsigned int)*v15 * ((_DWORD)v14 - 1) + 24LL;
    }
    if ( *(_QWORD *)((char *)v15 + v14 + 24) < *(_QWORD *)(v7 + 24) )
    {
LABEL_12:
      v16 = *(unsigned __int16 **)(a2 + 1040);
      v17 = v7 - (_DWORD)v16;
      if ( (v16[3] & 1) != 0 )
      {
        v17 = (v17 - 24) / *v16 + 1;
      }
      *(_DWORD *)(v13 + 4) = v17;
      *(_DWORD *)(*((_QWORD *)v12 + 36) + 8LL) = *(_DWORD *)(*(_QWORD *)(v7 + 32) + 16LL);
    }
    *(_QWORD *)(*(_QWORD *)(v7 + 32) + 24LL) = v12;
  }
  for ( j = NtfsGetFirstRestartTable(a3); ; j = NtfsGetNextRestartTable(a3, v19) )
  {
    v49 = j;
    v19 = (__int64)j;
    if ( !j )
    {
      break;
    }
    v20 = (unsigned int)j[1];
    v21 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
    v22 = v21[3] & 1;
    if ( v22 )
    {
      if ( !(_DWORD)v20 || (unsigned int)v20 > v21[1] )
      {
        goto LABEL_24;
      }
    }
    else if ( (unsigned int)v20 < 0x18
           || (v25 = *v21, (unsigned int)v20 >= (unsigned int)v25 * v21[1] + 24)
           || (v20 - 24) % v25 )
    {
LABEL_24:
      v23 = 0;
      goto LABEL_25;
    }
    v23 = 1;
LABEL_25:
    if ( !v23 )
    {
      *(_DWORD *)(v4 + 456) = 75;
      NtfsAttachCorruptionSimple(v4, 1u, 2050, 0xF0001E1983LL, 0);
      NtfsAttachRepairInfoPriv(v4, 0, 0LL, 0xF0001E1983LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v4, 0xC0000032, 0x1E1983u);
      }
      NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1972611LL);
    }
    if ( v22 )
    {
      v24 = (char *)v21 + (unsigned int)*v21 * ((_DWORD)v20 - 1) + 24;
    }
    else
    {
      v24 = (char *)v21 + v20;
    }
    if ( *(_DWORD *)v24 == -1 )
    {
      if ( !*(_DWORD *)(a2 + 4892) )
      {
        v26 = *(unsigned __int16 **)(a2 + 1040);
        v27 = v26[3] & 1;
        if ( v27 )
        {
          LODWORD(v28) = *((_DWORD *)v24 + 1);
          if ( !(_DWORD)v28 || (unsigned int)v28 > v26[1] )
          {
            goto LABEL_38;
          }
LABEL_45:
          v29 = 1;
        }
        else
        {
          v28 = *((unsigned int *)v24 + 1);
          if ( (unsigned int)v28 >= 0x18 )
          {
            v31 = *v26;
            if ( (unsigned int)v28 < (unsigned int)v31 * v26[1] + 24 && !((v28 - 24) % v31) )
            {
              goto LABEL_45;
            }
          }
LABEL_38:
          v29 = 0;
        }
        if ( !v29 )
        {
          *(_DWORD *)(v4 + 456) = 71;
          NtfsAttachCorruptionSimple(v4, 1u, 2050, 0xF1001E1999LL, 0);
          NtfsAttachRepairInfoPriv(v4, 0, 0LL, 0xF1001E1999LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(v4, 0xC0000032, 0x1E1999u);
          }
          NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1972633LL);
        }
        if ( v27 )
        {
          v30 = (unsigned int)*v26 * ((_DWORD)v28 - 1) + 24LL;
        }
        else
        {
          v30 = (unsigned int)v28;
        }
        v24 = (char *)v26 + v30;
      }
      v32 = *(_QWORD *)(*((_QWORD *)v24 + 4) + 24LL);
      if ( !*(_DWORD *)(v19 + 12) )
      {
        continue;
      }
      v33 = 0;
LABEL_50:
      v34 = v33 + *(_QWORD *)(v19 + 16);
      v35 = *(_QWORD *)(v19 + 8LL * v33 + 32);
      v36 = (v34 + 1) << *(_BYTE *)(a2 + 488);
      if ( v35
        && (*((_DWORD *)v24 + 4) > 1u || v36 >= (unsigned int)(4 * *(_DWORD *)(a2 + 360)) || *((_DWORD *)v24 + 2) != 128) )
      {
        v37 = NtfsAddNtfsMcbEntry(v32 + 400, v34, v35, 1uLL, 0, 1u);
        v19 = (__int64)v49;
        if ( !v37 && v49[1] == *(_DWORD *)(*(_QWORD *)(v32 + 288) + 8LL) )
        {
          NtfsRemoveNtfsMcbEntry(v32 + 400, v34, 1uLL);
          NtfsAddNtfsMcbEntry(v32 + 400, v34, *(_QWORD *)&v49[2 * v33 + 8], 1uLL, 0, 1u);
          v19 = (__int64)v49;
        }
        if ( v36 > *(_QWORD *)(v32 + 24) )
        {
          v38 = *(_DWORD *)(v32 + 200);
          *(_QWORD *)(v32 + 24) = v36;
          if ( (v38 & 0x20000) != 0 && *(_QWORD *)(v32 + 32) < v36 )
          {
            v39 = *(_QWORD *)(v32 + 464);
            if ( v36 < v39 )
            {
              v39 = v36;
            }
            if ( v39 > *(_QWORD *)(v32 + 40) )
            {
              v40 = *(_DWORD *)(v32 + 200);
              if ( (v40 & 0x20000) == 0 )
              {
                goto LABEL_70;
              }
              v41 = *(_QWORD *)(v32 + 464);
              if ( v41 < v39 )
              {
                goto LABEL_74;
              }
              if ( *(_QWORD *)(v32 + 40) <= v39 )
              {
                goto LABEL_70;
              }
              if ( !*(_QWORD *)(*(_QWORD *)(v32 + 288) + 16LL) || v39 == 0x7FFFFFFFFFFFFFFFLL )
              {
LABEL_74:
                *(_QWORD *)(v32 + 464) = v39;
              }
              else
              {
                v42 = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v42 < v41 )
                {
                  *(_QWORD *)(v32 + 464) = v42;
                }
              }
LABEL_70:
              *(_QWORD *)(v32 + 40) = v39;
            }
          }
          *(_QWORD *)(v32 + 32) = v36;
          v43 = *(_DWORD *)(v32 + 200);
          if ( (v43 & 0x20000) != 0 )
          {
            v44 = *(_QWORD *)(v32 + 464);
            if ( v44 < v36 )
            {
              goto LABEL_80;
            }
            if ( *(_QWORD *)(v32 + 40) > v36 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v32 + 288) + 16LL) || v36 == 0x7FFFFFFFFFFFFFFFLL )
              {
LABEL_80:
                *(_QWORD *)(v32 + 464) = v36;
              }
              else
              {
                v45 = (v36 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v45 < v44 )
                {
                  *(_QWORD *)(v32 + 464) = v45;
                }
              }
            }
          }
          *(_QWORD *)(v32 + 40) = v36;
        }
      }
      if ( ++v33 >= *(_DWORD *)(v19 + 12) )
      {
        v4 = a1;
        continue;
      }
      goto LABEL_50;
    }
  }
  return NtfsSetCcFileSizes(
           *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 48) + 280LL),
           *(_QWORD *)(a2 + 48),
           (_CC_FILE_SIZES *)(*(_QWORD *)(a2 + 48) + 24LL));
}
