/*
 * XREFs of sub_14057A314
 * Callers:
 *     KiMarkBugCheckRegions
 * Callees:
 *     ExQueryBigPoolTag
 *     IoAddTriageDumpDataBlock
 *     KeKvaShadowingActive
 *     MmIsAddressValid
 */

void __fastcall sub_14057A314(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // r8
  SIZE_T v5; // r9
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  ULONG *v8; // rdx
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  SIZE_T v11; // r9
  unsigned int v12; // edx
  __int64 v13; // r8
  int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // r8
  SIZE_T v17; // r9
  ULONG MaxDataSize[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( a4 == 7 && a3 == -1073741694 )
  {
    v6 = (unsigned __int64)KiSystemCall64Shadow;
    if ( !(unsigned int)KeKvaShadowingActive() )
    {
      v6 = (unsigned __int64)KiSystemCall64;
    }
    v7 = (*(_QWORD *)&KiMismatchSummary ^ v6) & 0xFFFFFFFFFFFFF000uLL;
    IoAddTriageDumpDataBlock(v7, (PVOID)0x1000, v4, v5);
    _mm_lfence();
    if ( MmIsAddressValid((PVOID)v7) )
    {
      v8 = MaxDataSize;
      v9 = 4LL;
      v10 = MmPteBase + ((v7 >> 9) & 0x7FFFFFFFF8LL);
      do
      {
        *(_QWORD *)v8 = v10;
        v8 += 2;
        v10 = MmPteBase + ((v10 >> 9) & 0x7FFFFFFFF8LL);
        --v9;
      }
      while ( v9 );
      v11 = 0LL;
      v12 = 3;
      while ( 1 )
      {
        v13 = v12;
        if ( !(_DWORD)v11 )
        {
          if ( !v12 )
          {
            goto LABEL_15;
          }
          if ( (**(_DWORD **)&MaxDataSize[2 * v12] & 0x80) == 0 )
          {
            goto LABEL_14;
          }
          --v12;
          v11 = 1LL;
          v13 = v12;
        }
        *(_QWORD *)&MaxDataSize[2 * v12] = 0LL;
LABEL_14:
        --v12;
        if ( !(_DWORD)v13 )
        {
LABEL_15:
          v14 = 4;
          do
          {
            v15 = *(_QWORD *)&MaxDataSize[2 * (v14 - 1)];
            if ( !v15 )
            {
              break;
            }
            IoAddTriageDumpDataBlock(v15, (PVOID)8, v13, v11);
            --v14;
          }
          while ( v14 );
          break;
        }
      }
    }
    if ( (unsigned int)ExQueryBigPoolTag(v7, &KiSuspectPoolTag) )
    {
      IoAddTriageDumpDataBlock((__int64)&KiSuspectPoolTag, (PVOID)4, v16, v17);
    }
  }
}
