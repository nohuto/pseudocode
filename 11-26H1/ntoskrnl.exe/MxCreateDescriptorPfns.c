/*
 * XREFs of MxCreateDescriptorPfns
 * Callers:
 *     MxSwitchToPfns
 * Callees:
 *     MiInitializeNewPfns
 *     MiMarkPfnVerified
 *     MiRestrictRangeToNode
 *     MxClearStaleSecurePageMapping
 *     MxInsertEnclaveBootPages
 *     MxInsertPagesInFreeList
 */

void __fastcall MxCreateDescriptorPfns(__int64 a1, const __m128i *a2, const __m128i *a3)
{
  __int64 v3; // rax
  ULONG_PTR v4; // rdi
  int v7; // esi
  int v8; // r15d
  __int64 v9; // rbx
  __int64 v10; // rax
  ULONG_PTR v11; // r8
  __int64 *v12; // rcx
  ULONG_PTR v13; // r14
  int v14; // eax
  const __m128i *v15; // r8
  __int128 v16; // [rsp+40h] [rbp-78h] BYREF
  __int128 v17; // [rsp+50h] [rbp-68h]
  __int128 v18; // [rsp+60h] [rbp-58h]

  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 40);
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( v3 )
  {
LABEL_4:
    v7 = *(_DWORD *)(a1 + 24);
    v8 = *(_DWORD *)(a1 + 28) & 1;
    v9 = 48 * v3;
    v10 = 0xFFFFDE0000000000uLL;
LABEL_5:
    for ( v9 += v10; ; v9 += 48LL )
    {
      if ( !v4 )
      {
        return;
      }
      if ( !v8 )
      {
        v11 = v4;
LABEL_25:
        v13 = MiRestrictRangeToNode((v9 + 0x220000000000LL) / 48, v11);
        if ( ((v7 - 9) & 0xFFFFFFDD) != 0 || v7 == 43 )
        {
          if ( ((v7 - 33) & 0xFFFFFFFD) != 0 )
          {
            if ( v7 == 29 || v7 == 36 )
            {
              v14 = 8388736;
              v15 = a3;
            }
            else
            {
              v14 = 64;
              v15 = a2;
            }
            MiInitializeNewPfns((__m128i *)v9, v13, v15, (__int64)&MiSystemPartition, v14, 0LL, 0LL);
          }
          else
          {
            MxInsertEnclaveBootPages((v9 + 0x220000000000LL) / 48, v13, v7);
          }
        }
        else
        {
          DWORD2(v17) = 2;
          *(_QWORD *)&v18 = (v9 + 0x220000000000LL) / 48;
          *((_QWORD *)&v18 + 1) = v13;
          MxInsertPagesInFreeList((__int64)&v16);
        }
        v4 -= v13;
        v10 = 48 * v13;
        goto LABEL_5;
      }
      v11 = 0LL;
      while ( (*(_BYTE *)(v9 + 48 * v11 + 34) & 7) == 0 && !*(_QWORD *)(v9 + 48 * v11 + 8) )
      {
        if ( ++v11 >= v4 )
        {
          goto LABEL_25;
        }
      }
      if ( v11 )
      {
        goto LABEL_25;
      }
      if ( v7 == 29 || v7 == 36 )
      {
        v12 = *(__int64 **)(v9 + 8);
        if ( !v12 )
        {
          goto LABEL_21;
        }
        if ( v7 == 29 )
        {
          MxClearStaleSecurePageMapping(v12);
LABEL_21:
          MiInitializeNewPfns((__m128i *)v9, 1uLL, a3, (__int64)&MiSystemPartition, 8388736, 0LL, 0LL);
          goto LABEL_22;
        }
        MiMarkPfnVerified(v9, 0);
      }
      else if ( v7 == 48 )
      {
        KeBugCheckEx(0x1Au, 0x303031DuLL, (v9 + 0x220000000000LL) / 48, *(_QWORD *)(v9 + 8), *(_BYTE *)(v9 + 34) & 7);
      }
LABEL_22:
      --v4;
    }
  }
  if ( --v4 )
  {
    v3 = 1LL;
    goto LABEL_4;
  }
}
