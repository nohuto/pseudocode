/*
 * XREFs of MiFindPageFileWriteCluster
 * Callers:
 *     MiModwriterConfirmMdl
 *     MiModwriterFillMdl
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiFindFreePageFileSpace
 *     MiMakePageFilePte
 *     MiRefPageFileSpaceBitmaps
 *     MiSetPageFileAllocationBits
 *     RtlFindLongestRunClearCapped
 */

_DWORD *__fastcall MiFindPageFileWriteCluster(__int64 a1, unsigned int *a2, _DWORD *a3, int a4)
{
  unsigned int v4; // r13d
  unsigned int v7; // ecx
  unsigned __int64 PageFilePte; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // r9d
  int FreePageFileSpace; // r14d
  unsigned __int64 v13; // rbx
  unsigned int *v14; // r13
  unsigned __int64 v15; // rbx
  _DWORD *result; // rax
  unsigned int *v17; // rcx
  _OWORD *v18; // r12
  unsigned int v19; // edi
  int v20; // r15d
  ULONG v21; // eax
  ULONG LongestRunClearCapped; // eax
  bool v23; // zf
  _DWORD *v24; // rdi
  LONG *v25; // rsi
  KIRQL v26; // al
  int v27; // r15d
  unsigned int v28; // ecx
  __int64 v29; // [rsp+20h] [rbp-48h] BYREF
  __int64 v30; // [rsp+28h] [rbp-40h]
  _OWORD v31[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v32; // [rsp+50h] [rbp-18h]
  unsigned __int64 v33; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int *v34; // [rsp+B8h] [rbp+50h]
  _DWORD *v35; // [rsp+C0h] [rbp+58h]
  ULONG v36; // [rsp+C8h] [rbp+60h] BYREF

  v35 = a3;
  v34 = a2;
  v4 = *a3;
  LODWORD(v30) = 0;
  v32 = 0LL;
  v29 = 0LL;
  v7 = *a2;
  memset(v31, 0, sizeof(v31));
  PageFilePte = MiMakePageFilePte(v7);
  v9 = *(_QWORD *)(a1 + 224);
  v33 = v10 ^ (v10 ^ PageFilePte) & 0xFFFFFFFFFFFF0FFFuLL;
  FreePageFileSpace = MiFindFreePageFileSpace(v9, (__int64 *)&v33, v4, v11 != 0 ? 38 : 32);
  if ( FreePageFileSpace )
  {
    v13 = v33;
    if ( qword_140E2DB00 && (v33 & 0x10) == 0 )
    {
      v13 = qword_140E2DB08 & v33;
    }
    v14 = v34;
    v15 = HIDWORD(v13);
  }
  else
  {
    if ( a4 )
    {
      v17 = (unsigned int *)&v29;
      v18 = *(_OWORD **)(a1 + 80);
      v19 = v4;
      v14 = v34;
      v20 = 0;
      LODWORD(v29) = *(_DWORD *)a1;
      v30 = *((_QWORD *)v18 + 2);
      v21 = *v34;
    }
    else
    {
      v20 = *(_DWORD *)(a1 + 96);
      v19 = *(_DWORD *)(a1 + 92);
      if ( v19 < dword_140FC021C && *(_DWORD *)(a1 + 100) != v20 )
      {
        if ( v19 >= (unsigned int)dword_140FC021C >> 3 )
        {
          v28 = v19 + (v19 >> 1);
          v19 = dword_140FC021C;
          if ( v28 < dword_140FC021C )
          {
            v19 = v28;
          }
        }
        else
        {
          v19 *= 2;
        }
        *(_DWORD *)(a1 + 92) = v19;
      }
      v18 = v31;
      if ( v4 < v19 )
      {
        v19 = v4;
      }
      if ( (*(_WORD *)(a1 + 172) & 0x800) != 0 )
      {
        v19 = 1;
      }
      MiRefPageFileSpaceBitmaps((int *)a1, (__int64)v31);
      v21 = *(_DWORD *)(a1 + 88);
      v17 = (unsigned int *)v31 + 2;
      v14 = v34;
    }
    v36 = v21;
    LongestRunClearCapped = RtlFindLongestRunClearCapped(v17, v19, &v36);
    v23 = a4 == 0;
    FreePageFileSpace = LongestRunClearCapped;
    LODWORD(v15) = v36;
    if ( v23 )
    {
      if ( LongestRunClearCapped )
      {
        if ( LongestRunClearCapped < v19 )
        {
          *(_DWORD *)(a1 + 92) = LongestRunClearCapped;
          *(_DWORD *)(a1 + 100) = v20;
        }
        *(_DWORD *)(a1 + 88) = v15 + LongestRunClearCapped;
      }
      v24 = *(_DWORD **)v18;
      v25 = (LONG *)(a1 + 200);
      v26 = ExAcquireSpinLockExclusive(v25);
      v27 = (*v24)--;
      if ( v26 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v25);
      }
      else
      {
        ExReleaseSpinLockExclusive(v25, v26);
      }
      if ( v27 != 1 )
      {
        v24 = 0LL;
      }
      if ( v24 )
      {
        ExFreePoolWithTag(v24, 0);
      }
    }
    else
    {
      MiSetPageFileAllocationBits(a1, v36, LongestRunClearCapped);
    }
  }
  result = v35;
  *v35 = FreePageFileSpace;
  *v14 = v15;
  return result;
}
