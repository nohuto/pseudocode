/*
 * XREFs of BLFlushBatchOpContextEx @ 0x140072410
 * Callers:
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1400704A4 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibCreateMultiNbNblClone @ 0x140070790 (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtLsoDeferredFixHeaders @ 0x140071444 (SegLibPvtLsoDeferredFixHeaders.c)
 *     BLFlushBatchOpContextEx @ 0x140072410 (BLFlushBatchOpContextEx.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x140072AE4 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x140073450 (SegLibCreateMultiNbNblUsoClone.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x140074098 (SegLibPvtUsoDeferredFixHeaders.c)
 *     FlpChecksumCsoNbl @ 0x1401B0E38 (FlpChecksumCsoNbl.c)
 *     SegLibPvtDeferredChecksumIpv4HeaderNetBuffer @ 0x1401C47E4 (SegLibPvtDeferredChecksumIpv4HeaderNetBuffer.c)
 * Callees:
 *     BLFlushBatchOpContextEx @ 0x140072410 (BLFlushBatchOpContextEx.c)
 *     tcpxsum @ 0x1401C5AB0 (tcpxsum.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall BLFlushBatchOpContextEx(__int64 a1, unsigned __int8 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v5; // rcx
  __int64 v6; // rcx
  _QWORD *v7; // r13
  _QWORD *v8; // r15
  _QWORD *v9; // rsi
  int v10; // r11d
  __int64 v11; // rdx
  __int16 *v12; // r12
  __int64 v13; // r8
  char v14; // al
  char v15; // di
  unsigned int v16; // edi
  int v17; // ebp
  __int64 v18; // r10
  __int64 v19; // r11
  unsigned __int64 v20; // rax
  int v21; // r8d
  __int64 v22; // rax
  __int64 result; // rax
  _QWORD *v24; // rax
  __int64 v25; // rax
  unsigned int v26; // r14d
  unsigned __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // r8
  unsigned __int16 v30; // ax
  __int16 v31; // ax
  __int16 v32; // ax
  __int16 v33; // ax
  __int16 v34; // ax
  __int16 v35; // ax
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rdx
  _QWORD *v43; // rdi
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  unsigned int v48; // [rsp+20h] [rbp-58h]
  char v49; // [rsp+80h] [rbp+8h]
  char v51; // [rsp+90h] [rbp+18h]
  int v52; // [rsp+98h] [rbp+20h]

  v51 = a3;
  v3 = a2;
  if ( a1 )
  {
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 )
    {
      BLFlushBatchOpContextEx(v5, 0LL, a3);
      v3 = a2;
      LOBYTE(a3) = v51;
    }
    if ( *(_DWORD *)(a1 + 20) || *(_QWORD *)(a1 + 48) && !(_BYTE)v3 )
    {
      v6 = *(_QWORD *)(a1 + 80);
      v7 = 0LL;
      v8 = (_QWORD *)(a1 + 56);
      v9 = (_QWORD *)(a1 + 56);
      if ( *(_BYTE *)(v6 + 1) == 1 )
      {
        v36 = *(unsigned int *)(a1 + 12);
        v37 = 0LL;
        if ( (_DWORD)v36 != -1 )
        {
          v38 = *(_QWORD *)(v6 + 24);
          if ( v38 )
            v37 = v38 + 20 * v36;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v37 + 8));
        v6 = *(_QWORD *)(a1 + 80);
      }
      v10 = *(_DWORD *)(a1 + 44);
      v11 = *(unsigned int *)(a1 + 8);
      v12 = *(__int16 **)(a1 + 48);
      v13 = (unsigned int)(*(_BYTE *)(a1 + 40) != 0) + 6;
      v52 = v10;
      v14 = *(_DWORD *)(a1 + 8) & 5;
      v48 = (*(_BYTE *)(a1 + 40) != 0) + 6;
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_DWORD *)(a1 + 44) = 0;
      if ( v14 == 5 || (v11 &= 6u, (_BYTE)v11 == 6) )
      {
        v15 = 1;
        v49 = 1;
        (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v6 + 32))(v6, v11, v13, v3);
        v13 = v48;
        v3 = a2;
        v10 = v52;
      }
      else
      {
        v15 = 0;
        v49 = 0;
      }
      if ( *(_DWORD *)(a1 + 20) )
      {
        v16 = 0;
        v17 = 0;
        while ( 1 )
        {
          v18 = v9[2];
          v11 = *(_DWORD *)(v18 + 24LL * v16 + 16) & 0xF;
          switch ( (_DWORD)v11 )
          {
            case 1:
              memmove(
                *(void **)(v18 + 24LL * v16),
                *(const void **)(v18 + 24LL * v16 + 8),
                (unsigned __int64)*(unsigned int *)(v18 + 24LL * v16 + 16) >> 4);
              goto LABEL_19;
            case 2:
              v6 = *(_QWORD *)(v18 + 24LL * v16);
              *(_WORD *)v6 = *(_WORD *)(v18 + 24LL * v16 + 8);
              break;
            case 3:
              v6 = *(_QWORD *)(v18 + 24LL * v16);
              *(_DWORD *)v6 = *(_DWORD *)(v18 + 24LL * v16 + 8);
              break;
            default:
              if ( (unsigned int)(v11 - 4) <= 1 )
              {
                v19 = *(_QWORD *)(v18 + 24LL * v16);
                v20 = (unsigned __int64)*(unsigned int *)(v18 + 24LL * v16 + 8) >> 3;
                v21 = *(_DWORD *)(v18 + 24LL * v16 + 8) & 7;
                v6 = *(unsigned __int8 *)(v20 + v19);
                if ( (_DWORD)v11 == 4 )
                  LODWORD(v6) = v6 | (1 << v21);
                else
                  LODWORD(v6) = v6 & ~(1 << v21);
                *(_BYTE *)(v20 + v19) = v6;
                goto LABEL_19;
              }
              if ( (unsigned int)(v11 - 6) <= 1 )
              {
                if ( v12 && *(__int16 **)(v18 + 24LL * v16) != v12 )
                {
                  v32 = *v12;
                  if ( (v10 & 1) != 0 )
                    v32 = __ROR2__(v32, 8);
                  v33 = ~v32;
                  if ( (_DWORD)v13 == 7 && !v33 )
                    v33 = -1;
                  *v12 = v33;
                  v52 = 0;
                }
                v25 = v9[2];
                v12 = *(__int16 **)(v25 + 24LL * v16);
                v26 = *(_DWORD *)(v25 + 24LL * v16 + 16);
                v27 = *(_QWORD *)(v25 + 24LL * v16 + 8);
                v48 = v26 & 0xF;
                v28 = v26 >> 4;
                v29 = (unsigned int)v28;
                if ( (unsigned __int64)v12 < v27 || (unsigned __int64)v12 >= v27 + v28 )
                  v30 = *v12;
                else
                  v30 = 0;
                v31 = tcpxsum(v30, v27, v29);
                *v12 = v31;
                if ( (v26 & 0x10) != 0 )
                {
                  v10 = ++v52;
                  *v12 = __ROR2__(v31, 8);
                }
                else
                {
LABEL_19:
                  v10 = v52;
                }
                v13 = v48;
              }
              break;
          }
          _mm_lfence();
          if ( ++v16 == *((_DWORD *)v9 + 3) )
          {
            v24 = v9;
            v6 = (__int64)v9;
            v9 = (_QWORD *)*v9;
            v16 = 0;
            if ( v24 != v8 )
            {
              *v24 = v7;
              v7 = v24;
            }
          }
          v22 = *(_QWORD *)(a1 + 80);
          if ( *(_BYTE *)(v22 + 1) == 1 )
          {
            v39 = *(unsigned int *)(a1 + 12);
            v6 = 0LL;
            if ( (_DWORD)v39 != -1 )
            {
              v11 = *(_QWORD *)(v22 + 24);
              if ( v11 )
                v6 = v11 + 20 * v39;
            }
            _InterlockedDecrement16((volatile signed __int16 *)(v6 + 14));
            v13 = v48;
          }
          if ( (unsigned int)++v17 >= *(_DWORD *)(a1 + 20) )
          {
            v15 = v49;
            v3 = a2;
            break;
          }
        }
      }
      if ( v12 )
      {
        if ( (_BYTE)v3 )
        {
          *(_QWORD *)(a1 + 48) = v12;
          *(_DWORD *)(a1 + 44) = v10;
          *(_BYTE *)(a1 + 40) = (_DWORD)v13 == 7;
        }
        else
        {
          v34 = *v12;
          if ( (v10 & 1) != 0 )
            v34 = __ROR2__(v34, 8);
          v35 = ~v34;
          if ( (_DWORD)v13 == 7 && !v35 )
            v35 = -1;
          *v12 = v35;
        }
      }
      if ( v15 )
        (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)(a1 + 80) + 40LL))(v6, v11, v13, v3);
      _mm_lfence();
      if ( !v9 || v9 == v8 )
      {
        v9 = v7;
        if ( !v7 )
        {
LABEL_30:
          LOBYTE(a3) = v51;
          *(_QWORD *)(a1 + 32) = v8;
          *(_QWORD *)(a1 + 16) = 1LL;
          *(_QWORD *)(a1 + 56) = 0LL;
          *(_DWORD *)(a1 + 64) = 0;
          goto LABEL_31;
        }
      }
      else
      {
        *v9 = v7;
      }
      do
      {
        v43 = (_QWORD *)*v9;
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)(a1 + 80) + 64LL), v9);
        v44 = *(_QWORD *)(a1 + 80);
        v9 = v43;
        --*(_DWORD *)(a1 + 16);
        if ( *(_BYTE *)(v44 + 1) == 1 )
        {
          v45 = *(unsigned int *)(a1 + 12);
          v46 = 0LL;
          if ( (_DWORD)v45 != -1 )
          {
            v47 = *(_QWORD *)(v44 + 24);
            if ( v47 )
              v46 = v47 + 20 * v45;
          }
          _InterlockedDecrement16((volatile signed __int16 *)(v46 + 12));
        }
      }
      while ( v43 );
      goto LABEL_30;
    }
  }
LABEL_31:
  result = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(result + 1) == 1 && (_BYTE)a3 && *(_BYTE *)(a1 + 4) )
  {
    v40 = *(unsigned int *)(a1 + 12);
    v41 = 0LL;
    *(_BYTE *)(a1 + 4) = 0;
    if ( (_DWORD)v40 != -1 )
    {
      v42 = *(_QWORD *)(result + 24);
      if ( v42 )
        v41 = v42 + 20 * v40;
    }
    _InterlockedDecrement16((volatile signed __int16 *)(v41 + 16));
  }
  return result;
}
