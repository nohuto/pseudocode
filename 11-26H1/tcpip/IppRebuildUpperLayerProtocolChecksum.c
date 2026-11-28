/*
 * XREFs of IppRebuildUpperLayerProtocolChecksum @ 0x1400F5970
 * Callers:
 *     IppInspectBuildHeaders @ 0x14010E330 (IppInspectBuildHeaders.c)
 * Callees:
 *     IppFillChecksumAtOffset @ 0x14006EF20 (IppFillChecksumAtOffset.c)
 */

void __fastcall IppRebuildUpperLayerProtocolChecksum(char a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  unsigned __int16 v4; // bp
  unsigned int v5; // edi
  int v6; // r14d
  __int64 v7; // rsi
  __int64 v8; // r15
  unsigned int v9; // r12d
  __int64 *v10; // rbx
  __int64 v11; // rcx
  __int16 v12; // r8
  int v13; // edx
  char *v14; // rax
  __int64 v15; // rcx
  char *v16; // rax
  __int64 v17; // rcx
  int v18; // r9d
  unsigned int v19; // eax
  unsigned __int16 v20; // si
  __int64 v21; // r8
  __int64 v22; // rbp
  __int64 *v23; // rbx
  unsigned int v24; // edi
  unsigned __int32 v25; // ecx
  __int64 v26; // r8
  __int16 v27; // ax
  __int64 v28; // r10
  __int16 v29; // dx
  char *v30; // rax
  __int64 v31; // rcx
  char *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // edx
  __int64 v36; // rdx
  _QWORD v37[2]; // [rsp+38h] [rbp-50h] BYREF
  __int16 v38; // [rsp+90h] [rbp+8h] BYREF
  __int64 v39; // [rsp+98h] [rbp+10h]
  __int64 v40; // [rsp+A0h] [rbp+18h]
  int v41; // [rsp+A8h] [rbp+20h]

  v40 = a3;
  v39 = a2;
  v3 = a3;
  v4 = 2;
  switch ( a1 )
  {
    case 6:
      v4 = 16;
      v5 = 18;
      v6 = 16;
      v41 = 16;
      v7 = 16LL;
      v8 = 16LL;
      break;
    case 17:
      v6 = 6;
      v5 = 8;
      v4 = 6;
      v41 = 6;
      v7 = 6LL;
      v8 = 6LL;
      break;
    case 1:
    case 58:
      v7 = 2LL;
      v5 = 4;
      v6 = 2;
      v41 = 2;
      v8 = 2LL;
      break;
    default:
      return;
  }
  v9 = v5;
  v10 = *(__int64 **)(*(_QWORD *)(a3 + 8) + 8LL);
  if ( v10 )
  {
    while ( 1 )
    {
      v11 = v10[1];
      v12 = 0;
      v13 = *((_DWORD *)v10 + 4);
      v38 = 0;
      if ( *(_DWORD *)(v11 + 40) - v13 < v5 )
        break;
      if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
      {
        v14 = *(char **)(v11 + 24);
      }
      else
      {
        v14 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
        v12 = v38;
      }
      v15 = *((unsigned int *)v10 + 4);
      v16 = &v14[v15];
      if ( ((unsigned __int8)v16 & 1) != 0 || !v16 )
        goto LABEL_34;
      *(_WORD *)&v16[v7] = v12;
LABEL_10:
      v10 = (__int64 *)*v10;
      if ( !v10 )
      {
        v3 = v40;
        a2 = v39;
        goto LABEL_12;
      }
    }
    LODWORD(v15) = v13;
LABEL_34:
    v36 = v10[1];
    v37[0] = 0LL;
    RtlCopyBufferToMdl(&v38, v36, (unsigned int)(v15 + v6), 2LL, v37);
    goto LABEL_10;
  }
LABEL_12:
  v17 = **(_QWORD **)(*(_QWORD *)(v3 + 224) + 16LL);
  if ( !v17 || (v18 = *(_DWORD *)(v3 + 32), v18 == 1) )
  {
    v19 = 0;
  }
  else
  {
    v19 = NetioPhComputePseudoHeaderChecksum(v17, v3 + 232, *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 6LL), 0LL, v18);
    v3 = v40;
  }
  v20 = v19 + HIWORD(v19) + ((unsigned int)((unsigned __int16)v19 + HIWORD(v19)) >> 16);
  if ( (*(_BYTE *)(v3 + 185) & 0x40) != 0 && (v21 = *(_QWORD *)(v3 + 8), *(_DWORD *)(v21 + 320)) )
  {
    IppFillChecksumAtOffset(v20, v4, *(_QWORD *)(v21 + 8));
  }
  else
  {
    v22 = v3 + 232;
    v23 = *(__int64 **)(*(_QWORD *)(v3 + 8) + 8LL);
    if ( v23 )
    {
      while ( 1 )
      {
        v24 = *((_DWORD *)v23 + 6);
        if ( v20 )
        {
          v25 = _byteswap_ulong(v24);
          v26 = v20 + HIWORD(v25) + (unsigned __int16)v25;
        }
        else
        {
          v34 = **(_QWORD **)(*(_QWORD *)(v3 + 224) + 16LL);
          if ( !v34 || (v35 = *(_DWORD *)(v3 + 32), v35 == 1) )
            v26 = 0LL;
          else
            v26 = (unsigned int)NetioPhComputePseudoHeaderChecksum(
                                  v34,
                                  v22,
                                  *(unsigned __int16 *)(*(_QWORD *)(v39 + 16) + 6LL),
                                  v24,
                                  v35);
        }
        v27 = NetioPhChecksumIpDatagramWithInitialChecksum(v23, v24, v26);
        v28 = v23[1];
        v29 = v27;
        v38 = v27;
        if ( *(_DWORD *)(v28 + 40) - *((_DWORD *)v23 + 4) < v9 )
          break;
        if ( (*(_BYTE *)(v28 + 10) & 5) != 0 )
        {
          v30 = *(char **)(v28 + 24);
        }
        else
        {
          v30 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000000u);
          v29 = v38;
        }
        v31 = *((unsigned int *)v23 + 4);
        v32 = &v30[v31];
        if ( ((unsigned __int8)v32 & 1) != 0 || !v32 )
          goto LABEL_29;
        *(_WORD *)&v32[v8] = v29;
LABEL_26:
        v23 = (__int64 *)*v23;
        v3 = v40;
        if ( !v23 )
          return;
      }
      LODWORD(v31) = *((_DWORD *)v23 + 4);
LABEL_29:
      v33 = v23[1];
      v37[0] = 0LL;
      RtlCopyBufferToMdl(&v38, v33, (unsigned int)(v31 + v41), 2LL, v37);
      goto LABEL_26;
    }
  }
}
