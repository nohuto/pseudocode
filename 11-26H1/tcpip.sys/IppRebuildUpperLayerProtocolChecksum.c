/*
 * XREFs of IppRebuildUpperLayerProtocolChecksum
 * Callers:
 *     IppInspectBuildHeaders
 * Callees:
 *     IppFillChecksumAtOffset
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
  unsigned int v18; // eax
  unsigned __int16 v19; // si
  __int64 v20; // r8
  __int64 v21; // rbp
  __int64 v22; // rbx
  unsigned int v23; // edi
  unsigned __int32 v24; // ecx
  __int64 v25; // r8
  __int16 v26; // ax
  __int64 v27; // r10
  __int16 v28; // dx
  char *v29; // rax
  __int64 v30; // rcx
  char *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-68h]
  _QWORD v36[2]; // [rsp+38h] [rbp-50h] BYREF
  __int16 v37; // [rsp+90h] [rbp+8h] BYREF
  __int64 v38; // [rsp+98h] [rbp+10h]
  __int64 v39; // [rsp+A0h] [rbp+18h]
  int v40; // [rsp+A8h] [rbp+20h]

  v39 = a3;
  v38 = a2;
  v3 = a3;
  v4 = 2;
  switch ( a1 )
  {
    case 6:
      v4 = 16;
      v5 = 18;
      v6 = 16;
      v40 = 16;
      v7 = 16LL;
      v8 = 16LL;
      break;
    case 17:
      v6 = 6;
      v5 = 8;
      v4 = 6;
      v40 = 6;
      v7 = 6LL;
      v8 = 6LL;
      break;
    case 1:
    case 58:
      v7 = 2LL;
      v5 = 4;
      v6 = 2;
      v40 = 2;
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
      v37 = 0;
      if ( *(_DWORD *)(v11 + 40) - v13 < v5 )
      {
        break;
      }
      if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
      {
        v14 = *(char **)(v11 + 24);
      }
      else
      {
        v14 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
        v12 = v37;
      }
      v15 = *((unsigned int *)v10 + 4);
      v16 = &v14[v15];
      if ( ((unsigned __int8)v16 & 1) != 0 || !v16 )
      {
        goto LABEL_34;
      }
      *(_WORD *)&v16[v7] = v12;
LABEL_10:
      v10 = (__int64 *)*v10;
      if ( !v10 )
      {
        v3 = v39;
        a2 = v38;
        goto LABEL_12;
      }
    }
    LODWORD(v15) = v13;
LABEL_34:
    v34 = v10[1];
    v36[0] = 0LL;
    RtlCopyBufferToMdl((__int64)&v37, v34, (unsigned int)(v15 + v6), 2LL, (__int64)v36);
    goto LABEL_10;
  }
LABEL_12:
  v17 = **(_QWORD **)(*(_QWORD *)(v3 + 224) + 16LL);
  if ( !v17 || *(_DWORD *)(v3 + 32) == 1 )
  {
    v18 = 0;
  }
  else
  {
    LODWORD(BugCheckOnFailure) = *(_DWORD *)(v3 + 32);
    v18 = NetioPhComputePseudoHeaderChecksum(
            v17,
            v3 + 232,
            *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 6LL),
            0LL,
            BugCheckOnFailure);
    v3 = v39;
  }
  v19 = v18 + HIWORD(v18) + ((unsigned int)((unsigned __int16)v18 + HIWORD(v18)) >> 16);
  if ( (*(_BYTE *)(v3 + 185) & 0x40) != 0 && (v20 = *(_QWORD *)(v3 + 8), *(_DWORD *)(v20 + 320)) )
  {
    IppFillChecksumAtOffset(v19, v4, *(_QWORD *)(v20 + 8));
  }
  else
  {
    v21 = v3 + 232;
    v22 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL);
    if ( v22 )
    {
      while ( 1 )
      {
        v23 = *(_DWORD *)(v22 + 24);
        if ( v19 )
        {
          v24 = _byteswap_ulong(v23);
          v25 = v19 + HIWORD(v24) + (unsigned __int16)v24;
        }
        else
        {
          v33 = **(_QWORD **)(*(_QWORD *)(v3 + 224) + 16LL);
          if ( !v33 || *(_DWORD *)(v3 + 32) == 1 )
          {
            v25 = 0LL;
          }
          else
          {
            LODWORD(BugCheckOnFailure) = *(_DWORD *)(v3 + 32);
            v25 = (unsigned int)NetioPhComputePseudoHeaderChecksum(
                                  v33,
                                  v21,
                                  *(unsigned __int16 *)(*(_QWORD *)(v38 + 16) + 6LL),
                                  v23,
                                  BugCheckOnFailure);
          }
        }
        v26 = NetioPhChecksumIpDatagramWithInitialChecksum(v22, v23, v25);
        v27 = *(_QWORD *)(v22 + 8);
        v28 = v26;
        v37 = v26;
        if ( *(_DWORD *)(v27 + 40) - *(_DWORD *)(v22 + 16) < v9 )
        {
          break;
        }
        if ( (*(_BYTE *)(v27 + 10) & 5) != 0 )
        {
          v29 = *(char **)(v27 + 24);
        }
        else
        {
          v29 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v27, 0, MmCached, 0LL, 0, 0x40000000u);
          v28 = v37;
        }
        v30 = *(unsigned int *)(v22 + 16);
        v31 = &v29[v30];
        if ( ((unsigned __int8)v31 & 1) != 0 || !v31 )
        {
          goto LABEL_29;
        }
        *(_WORD *)&v31[v8] = v28;
LABEL_26:
        v22 = *(_QWORD *)v22;
        v3 = v39;
        if ( !v22 )
        {
          return;
        }
      }
      LODWORD(v30) = *(_DWORD *)(v22 + 16);
LABEL_29:
      v32 = *(_QWORD *)(v22 + 8);
      v36[0] = 0LL;
      RtlCopyBufferToMdl((__int64)&v37, v32, (unsigned int)(v30 + v40), 2LL, (__int64)v36);
      goto LABEL_26;
    }
  }
}
