/*
 * XREFs of SegLibPvtDeferredChecksumMdlChain
 * Callers:
 *     SegLibPvtDeferredChecksumIpv4HeaderNetBuffer
 *     SegLibPvtDeferredChecksumTransport
 * Callees:
 *     _guard_dispatch_icall
 *     BLFlushBatchOpContextEx
 *     memmove
 *     tcpxsum
 */

__int64 __fastcall SegLibPvtDeferredChecksumMdlChain(
        __int64 a1,
        char a2,
        _MDL *a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int16 *a7)
{
  __int64 v7; // rdi
  _MDL *v8; // r15
  char *MappedSystemVa; // rcx
  unsigned int ByteCount; // eax
  const char *v12; // rbp
  unsigned int v13; // ecx
  unsigned int i; // eax
  unsigned int v15; // r12d
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // eax
  _DWORD *v19; // rdx
  unsigned int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // r9
  int v23; // ecx
  char v24; // cl
  bool v25; // zf
  unsigned int v26; // edi
  char v28; // di
  __int16 *v29; // rdx
  __int16 v30; // ax
  __int16 v31; // ax
  const char *v32; // rax
  __int16 v33; // ax
  __int16 v34; // ax
  __int16 *v35; // r8
  __int16 v36; // cx
  __int16 v37; // cx
  __int16 v38; // cx
  __int16 v39; // cx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  _DWORD *v43; // rax
  __int64 v44; // r9
  __int64 v45; // rax
  __int64 v46; // r8
  int v47; // ecx
  __int64 v48; // r8
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // r8
  __int64 v52; // r9
  volatile signed __int32 *v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rcx
  __int64 v57; // r8
  unsigned int v59; // [rsp+B8h] [rbp+30h]

  v7 = a4;
  v8 = a3;
  if ( a5 )
  {
    if ( a3 )
    {
      if ( (a3->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = (char *)a3->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(a3, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      if ( MappedSystemVa )
      {
        ByteCount = v8->ByteCount;
        if ( ByteCount > (unsigned int)v7 )
        {
          v12 = &MappedSystemVa[v7];
          v13 = a5;
          v59 = a5;
          for ( i = ByteCount - v7; ; i = v8->ByteCount )
          {
            v15 = v13;
            if ( i <= v13 )
            {
              v15 = i;
            }
            v16 = *(_QWORD *)(a1 + 80);
            if ( *(_BYTE *)(v16 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
            {
              v40 = *(unsigned int *)(a1 + 12);
              v41 = 0LL;
              *(_BYTE *)(a1 + 4) = 1;
              if ( (_DWORD)v40 != -1 )
              {
                v42 = *(_QWORD *)(v16 + 24);
                if ( v42 )
                {
                  v41 = v42 + 20 * v40;
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v41 + 16), 1u);
            }
            v17 = *(_QWORD *)(a1 + 80);
            v18 = *(_DWORD *)(v17 + 4);
            if ( v18 )
            {
              v19 = *(_DWORD **)(a1 + 32);
              v20 = v19[2];
              if ( v20 >= v19[3] )
              {
                v20 = 0;
                if ( *(_DWORD *)(a1 + 16) < v18
                  && (v43 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v17 + 64)), (v19 = v43) != 0LL) )
                {
                  *(_QWORD *)v43 = 0LL;
                  v43[2] = 0;
                  v47 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
                  *((_QWORD *)v43 + 2) = v43 + 6;
                  v43[3] = v47;
                  **(_QWORD **)(a1 + 32) = v43;
                  v48 = *(_QWORD *)(a1 + 80);
                  ++*(_DWORD *)(a1 + 16);
                  *(_QWORD *)(a1 + 32) = v43;
                  if ( *(_BYTE *)(v48 + 1) == 1 )
                  {
                    v49 = *(unsigned int *)(a1 + 12);
                    v50 = 0LL;
                    if ( (_DWORD)v49 != -1 )
                    {
                      v51 = *(_QWORD *)(v48 + 24);
                      if ( v51 )
                      {
                        v50 = v51 + 20 * v49;
                      }
                    }
                    _InterlockedAdd16((volatile signed __int16 *)(v50 + 12), 1u);
                    v52 = *(unsigned int *)(a1 + 12);
                    v53 = 0LL;
                    if ( (_DWORD)v52 != -1 )
                    {
                      v54 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                      if ( v54 )
                      {
                        v53 = (volatile signed __int32 *)(v54 + 20 * v52);
                      }
                    }
                    _InterlockedAdd(v53, 1u);
                  }
                }
                else
                {
                  BLFlushBatchOpContextEx(a1, 1u, 0LL);
                  v19 = (_DWORD *)(a1 + 56);
                }
              }
              ++*(_DWORD *)(a1 + 20);
              ++v19[2];
              v21 = *(_QWORD *)(a1 + 80);
              if ( *(_BYTE *)(v21 + 1) == 1 )
              {
                v44 = *(unsigned int *)(a1 + 12);
                v45 = 0LL;
                if ( (_DWORD)v44 != -1 )
                {
                  v46 = *(_QWORD *)(v21 + 24);
                  if ( v46 )
                  {
                    v45 = v46 + 20 * v44;
                  }
                }
                _InterlockedAdd16((volatile signed __int16 *)(v45 + 14), 1u);
                v55 = *(unsigned int *)(a1 + 12);
                v56 = 0LL;
                if ( (_DWORD)v55 != -1 )
                {
                  v57 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                  if ( v57 )
                  {
                    v56 = v57 + 20 * v55;
                  }
                }
                _InterlockedAdd((volatile signed __int32 *)(v56 + 4), 1u);
              }
              v22 = *((_QWORD *)v19 + 2);
              v23 = *(_DWORD *)(v22 + 24LL * v20 + 16);
              v24 = a2 ? v23 & 0xF0 | 7 : v23 & 0xF0 | 6;
              *(_QWORD *)(v22 + 24LL * v20 + 8) = v12;
              *(_QWORD *)(v22 + 24LL * v20) = a7;
              *(_DWORD *)(v22 + 24LL * v20 + 16) = (16 * v15) | v24 & 0xF;
            }
            else
            {
              if ( *(_DWORD *)(a1 + 20) )
              {
                BLFlushBatchOpContextEx(a1, 1u, 0LL);
              }
              if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (v28 = 0, (*(_DWORD *)(a1 + 8) & 6) == 6) )
              {
                v28 = 1;
              }
              v29 = *(__int16 **)(a1 + 48);
              if ( v29 && v29 != a7 )
              {
                if ( v28 )
                {
                  (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
                  v35 = *(__int16 **)(a1 + 48);
                  v36 = *v35;
                  if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
                  {
                    v36 = __ROR2__(v36, 8);
                  }
                  v37 = ~v36;
                  if ( *(_BYTE *)(a1 + 40) && !v37 )
                  {
                    v37 = -1;
                  }
                  *v35 = v37;
                  *(_QWORD *)(a1 + 48) = 0LL;
                  *(_DWORD *)(a1 + 44) = 0;
                  (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
                }
                else
                {
                  v38 = *v29;
                  if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
                  {
                    v38 = __ROR2__(v38, 8);
                  }
                  v39 = ~v38;
                  if ( *(_BYTE *)(a1 + 40) && !v39 )
                  {
                    v39 = -1;
                  }
                  *v29 = v39;
                  *(_DWORD *)(a1 + 44) = 0;
                }
              }
              *(_QWORD *)(a1 + 48) = a7;
              *(_BYTE *)(a1 + 40) = a2 != 0;
              if ( v28 )
              {
                (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
                if ( a7 < (__int16 *)v12 || a7 >= (__int16 *)&v12[v15] )
                {
                  v33 = *a7;
                }
                else
                {
                  v33 = 0;
                }
                v34 = tcpxsum(v33, v12, v15);
                *a7 = v34;
                if ( (v15 & 1) != 0 )
                {
                  *a7 = __ROR2__(v34, 8);
                  ++*(_DWORD *)(a1 + 44);
                }
                (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
              }
              else
              {
                if ( a7 < (__int16 *)v12 || a7 >= (__int16 *)&v12[v15] )
                {
                  v30 = *a7;
                }
                else
                {
                  v30 = 0;
                }
                v31 = tcpxsum(v30, v12, v15);
                *a7 = v31;
                if ( (v15 & 1) != 0 )
                {
                  *a7 = __ROR2__(v31, 8);
                  ++*(_DWORD *)(a1 + 44);
                }
              }
            }
            v25 = v59 == v15;
            v13 = v59 - v15;
            v59 -= v15;
            if ( v25 )
            {
              break;
            }
            v8 = v8->Next;
            if ( !v8 )
            {
              goto LABEL_28;
            }
            if ( (v8->MdlFlags & 5) != 0 )
            {
              v12 = (const char *)v8->MappedSystemVa;
            }
            else
            {
              v32 = (const char *)MmMapLockedPagesSpecifyCache(v8, 0, MmCached, 0LL, 0, 0x40000000u);
              v13 = v59;
              v12 = v32;
            }
            if ( !v12 )
            {
              goto LABEL_28;
            }
          }
          return 0;
        }
      }
LABEL_28:
      v26 = -1073741670;
    }
    else
    {
      v26 = -1073741811;
    }
    BLFlushBatchOpContextEx(a1, 0, 1LL);
    return v26;
  }
  return 0;
}
