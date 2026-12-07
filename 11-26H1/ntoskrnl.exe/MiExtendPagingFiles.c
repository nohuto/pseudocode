/*
 * XREFs of MiExtendPagingFiles
 * Callers:
 *     MiHandlePageFileSizeChanges
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAttemptPageFileExtension
 *     MiGetPageFileResizeCandidates
 *     MiIncreaseCommitLimits
 *     MiUpdatePagingFileMinimum
 *     qsort
 */

void __fastcall MiExtendPagingFiles(__int64 a1)
{
  __int64 v2; // r15
  unsigned __int64 v3; // rbx
  __int64 v4; // rcx
  unsigned int v5; // edx
  BOOL v6; // edi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rbx
  size_t PageFileResizeCandidates; // r14
  unsigned __int64 v13; // r8
  __int64 v14; // rax
  unsigned __int64 v15; // rsi
  __int64 v16; // rdi
  unsigned int v17; // eax
  _DWORD Base[96]; // [rsp+30h] [rbp-1C8h] BYREF

  Base[1] = 0;
  memset_0(Base, 0, 0x17CuLL);
  v2 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(unsigned __int8 *)(a1 + 84);
  v5 = *(_DWORD *)(v2 + 22296);
  if ( v5 )
  {
    if ( (unsigned int)v4 < v5 )
    {
      _mm_lfence();
      v16 = *(_QWORD *)(v2 + 8 * v4 + 22304);
      if ( (unsigned int)(*(_DWORD *)(v16 + 4) - *(_DWORD *)v16) < v3 )
      {
        return;
      }
      v17 = MiAttemptPageFileExtension(a1, (unsigned int *)v16, *(_QWORD *)(a1 + 32));
      v15 = v17;
      if ( v17 && (*(_BYTE *)(a1 + 87) & 2) != 0 )
      {
        MiUpdatePagingFileMinimum(v16, v17);
      }
      v6 = (*(_BYTE *)(v16 + 172) & 0x50) == 0;
    }
    else
    {
      v6 = 1;
      if ( (*(_BYTE *)(a1 + 87) & 1) == 0 )
      {
        v7 = *(_QWORD *)(v2 + 23104);
        v8 = *(_QWORD *)(v2 + 23448);
        v9 = v7 + v3;
        if ( v7 + v3 < v7 )
        {
          return;
        }
        v10 = *(_QWORD *)(v2 + 17280);
        v11 = v10 + v9;
        if ( v10 + v9 < v10 )
        {
          return;
        }
        if ( v11 <= v8 )
        {
          *(_QWORD *)(a1 + 40) = 1LL;
          return;
        }
        v3 = v11 - v8;
      }
      PageFileResizeCandidates = (unsigned int)MiGetPageFileResizeCandidates(*(_QWORD *)(a1 + 24), v3, 1, (char *)Base);
      v13 = 0LL;
      v14 = 0LL;
      if ( (_DWORD)PageFileResizeCandidates )
      {
        while ( 1 )
        {
          v13 += *(_QWORD *)&Base[6 * v14 + 2];
          if ( v13 >= v3 )
          {
            break;
          }
          v14 = (unsigned int)(v14 + 1);
          if ( (unsigned int)v14 >= (unsigned int)PageFileResizeCandidates )
          {
            goto LABEL_21;
          }
        }
      }
      else
      {
LABEL_21:
        if ( (_DWORD)v14 == (_DWORD)PageFileResizeCandidates )
        {
          return;
        }
      }
      if ( (unsigned int)PageFileResizeCandidates > 1 )
      {
        qsort(Base, PageFileResizeCandidates, 0x18uLL, MiPageFileCandidateSort);
      }
      v15 = 0LL;
      do
      {
        if ( !(_DWORD)PageFileResizeCandidates )
        {
          break;
        }
        PageFileResizeCandidates = (unsigned int)(PageFileResizeCandidates - 1);
        v15 += (unsigned int)MiAttemptPageFileExtension(
                               a1,
                               *(unsigned int **)(v2 + 8LL * (unsigned int)Base[6 * PageFileResizeCandidates] + 22304),
                               v3 - v15);
      }
      while ( v15 < v3 );
    }
    if ( v15 )
    {
      *(_QWORD *)(a1 + 40) = v15;
      if ( v6 )
      {
        MiIncreaseCommitLimits(v2, v15, 0LL, 0LL, 0, 0LL);
      }
    }
  }
}
