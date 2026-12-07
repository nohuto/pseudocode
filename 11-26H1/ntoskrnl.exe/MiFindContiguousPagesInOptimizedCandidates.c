/*
 * XREFs of MiFindContiguousPagesInOptimizedCandidates
 * Callers:
 *     MiFindContiguousPagesEx
 * Callees:
 *     MiAdjustCachedStacks
 *     MiClaimPhysicalRun
 *     MiFindBestLargePageStealCandidates
 *     MiPfnsWorthTrying
 *     qsort
 */

__int64 __fastcall MiFindContiguousPagesInOptimizedCandidates(int *a1, unsigned __int64 *a2)
{
  __int64 v2; // rsi
  unsigned int v3; // r9d
  __int64 v5; // rbx
  unsigned int v7; // edx
  unsigned int *v8; // r11
  _SLIST_HEADER *v9; // r13
  __int64 v10; // r10
  volatile signed __int32 *v11; // r8
  volatile signed __int32 *v12; // rax
  volatile signed __int32 *v13; // r14
  void *v14; // rcx
  volatile signed __int32 *v15; // r12
  volatile signed __int32 *v16; // rbp
  volatile signed __int32 *v17; // r15
  unsigned int v18; // eax
  unsigned __int64 v19; // r14
  unsigned __int64 *v20; // rax
  unsigned int v21; // r8d
  unsigned int v22; // [rsp+50h] [rbp-98h]
  __int64 v23; // [rsp+58h] [rbp-90h]
  int v24; // [rsp+60h] [rbp-88h]
  int v25; // [rsp+64h] [rbp-84h]
  volatile signed __int32 *v26; // [rsp+68h] [rbp-80h]
  volatile signed __int32 *v27; // [rsp+70h] [rbp-78h]
  volatile signed __int32 *v28; // [rsp+78h] [rbp-70h]
  unsigned __int64 v29; // [rsp+80h] [rbp-68h]
  unsigned int *v30; // [rsp+88h] [rbp-60h]
  unsigned __int64 v31; // [rsp+90h] [rbp-58h]
  int v32; // [rsp+F0h] [rbp+8h] BYREF
  unsigned __int64 *v33; // [rsp+F8h] [rbp+10h]
  int v34; // [rsp+100h] [rbp+18h]
  int v35; // [rsp+108h] [rbp+20h]

  v33 = a2;
  v2 = *(_QWORD *)a1;
  v3 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 80LL);
  if ( v5 )
  {
    if ( !*((_BYTE *)a1 + 96)
      && (v7 = 1, byte_140E2DAD8 == 1)
      && (v8 = (unsigned int *)*((_QWORD *)a1 + 30),
          v9 = *(_SLIST_HEADER **)v2,
          v30 = v8,
          v8 == *(unsigned int **)(*(_QWORD *)v2 + 32LL))
      && (*(_QWORD *)(v5 + 16) != -1LL || *(_DWORD *)(v5 + 8) < *(_DWORD *)(v5 + 4)) )
    {
      v10 = *(_QWORD *)(v2 + 40);
      v35 = *(_DWORD *)(v2 + 60);
      v31 = *(_QWORD *)(v2 + 8);
      v29 = *(_QWORD *)(v2 + 16);
      v25 = *(_DWORD *)(v2 + 52);
      v32 = 0;
      v23 = v10;
      if ( v10 == 16 )
      {
        v34 = 2;
        v11 = (volatile signed __int32 *)&unk_140EF9738;
        v12 = (volatile signed __int32 *)&unk_140EF972C;
        v13 = (volatile signed __int32 *)&unk_140EF9744;
        v14 = &unk_140EF9750;
        v15 = (volatile signed __int32 *)&unk_140EF9768;
        v16 = (volatile signed __int32 *)&unk_140EF975C;
        v17 = (volatile signed __int32 *)&unk_140EF9774;
      }
      else if ( v10 == 512 )
      {
        v34 = 1;
        v12 = (volatile signed __int32 *)&unk_140EF9728;
        v11 = (volatile signed __int32 *)&unk_140EF9734;
        v13 = (volatile signed __int32 *)&unk_140EF9740;
        v14 = &unk_140EF974C;
        v15 = (volatile signed __int32 *)&unk_140EF9764;
        v16 = (volatile signed __int32 *)&unk_140EF9758;
        v17 = (volatile signed __int32 *)&unk_140EF9770;
      }
      else
      {
        v34 = 0;
        v12 = (volatile signed __int32 *)&unk_140EF9724;
        v11 = (volatile signed __int32 *)&unk_140EF9730;
        v13 = (volatile signed __int32 *)&unk_140EF973C;
        v14 = &unk_140EF9748;
        v15 = (volatile signed __int32 *)&unk_140EF9760;
        v16 = (volatile signed __int32 *)&unk_140EF9754;
        v17 = (volatile signed __int32 *)&unk_140EF976C;
      }
      v28 = v11;
      v27 = v13;
      v26 = (volatile signed __int32 *)v14;
      _InterlockedAdd(v12, 1u);
      LODWORD(v14) = *(_DWORD *)(v5 + 8);
      v18 = *(_DWORD *)(v5 + 4);
      v24 = 1;
      if ( (unsigned int)v14 < v18 )
      {
        if ( *(_QWORD *)(v5 + 16) != -1LL )
        {
          v7 = 2;
        }
        v24 = v7;
      }
      while ( 1 )
      {
        v22 = v3;
        if ( v3 >= v7 )
        {
          break;
        }
        if ( (_DWORD)v14 == v18 )
        {
          _InterlockedIncrement(v11);
          v21 = v34;
          *(_DWORD *)(v5 + 8) = 0;
          MiFindBestLargePageStealCandidates((__int64)v9, v8, v21, v31, v29, v25, v5);
          v10 = v23;
          if ( *(_DWORD *)(v5 + 4) )
          {
            _InterlockedIncrement(v13);
          }
          else
          {
            _InterlockedIncrement(v26);
          }
        }
        while ( 1 )
        {
          v14 = (void *)*(unsigned int *)(v5 + 8);
          v18 = *(_DWORD *)(v5 + 4);
          if ( (unsigned int)v14 >= v18 )
          {
            break;
          }
          v19 = *(_QWORD *)(v5 + 8LL * (_QWORD)v14 + 24);
          *(_DWORD *)(v5 + 8) = (_DWORD)v14 + 1;
          if ( MiPfnsWorthTrying((__int64)v9, (__m128i *)(48 * v19 - 0x220000000000LL), v10, v35, &v32) )
          {
            _InterlockedIncrement(v15);
            v10 = v23;
          }
          else
          {
            if ( (v32 & 1) != 0 )
            {
              _InterlockedIncrement(&dword_140EF9720);
              MiAdjustCachedStacks(v9, 1);
            }
            if ( !MiClaimPhysicalRun(
                    (__int64)v9,
                    v19,
                    v23,
                    v29,
                    (__int64)(a1 + 28),
                    v35,
                    a1[3],
                    *(_QWORD *)(v2 + 72),
                    0LL,
                    &v32) )
            {
              _InterlockedIncrement(v16);
              v20 = v33;
              *(_DWORD *)(v5 + 12) = 1;
              *v20 = v19;
              return 0LL;
            }
            _InterlockedIncrement(v15);
            v10 = v23;
            if ( (v32 & 2) != 0 )
            {
              a1[8] |= 1u;
            }
          }
        }
        v7 = v24;
        v3 = v22 + 1;
        v13 = v27;
        v11 = v28;
        v8 = v30;
      }
      _InterlockedIncrement(v17);
      qsort((void *)(v5 + 24), *(unsigned int *)(v5 + 4), 8uLL, MiSortBestStealCandidates);
      *((_BYTE *)a1 + 10) = 1;
    }
    else
    {
      *(_QWORD *)(v5 + 4) = 0LL;
    }
  }
  return 3221225473LL;
}
