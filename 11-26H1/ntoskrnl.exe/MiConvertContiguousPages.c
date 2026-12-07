/*
 * XREFs of MiConvertContiguousPages
 * Callers:
 *     MiFindContiguousPagesFinish
 * Callees:
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiGetPteLink
 *     MiMakeDemandZeroPte
 *     MiMakeLinkedListPte
 *     MiUpdatePageFileHighInPte
 */

__int64 __fastcall MiConvertContiguousPages(unsigned __int64 a1, __int64 a2, unsigned int a3, char a4)
{
  unsigned int v6; // r13d
  __int64 DemandZeroPte; // rax
  char v8; // r8
  char v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  char v13; // r11
  __int64 v14; // rsi
  unsigned __int64 v15; // r10
  __int64 *v16; // rsi
  __int64 v17; // r15
  char v18; // al
  __int64 v19; // rcx
  int v20; // rax^4
  BOOL v21; // r14d
  int v22; // ecx
  BOOL v23; // ebp
  unsigned int v24; // ecx
  unsigned int v25; // eax
  __int64 v26; // rax
  int v28; // ecx
  __int64 v29; // rcx
  char v30; // al
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 PteLink; // rax
  __int64 *v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rcx
  char v37; // r8
  unsigned __int64 updated; // rax
  signed __int32 v39[8]; // [rsp+0h] [rbp-78h] BYREF
  unsigned __int64 v40; // [rsp+20h] [rbp-58h]
  __int128 v41; // [rsp+28h] [rbp-50h] BYREF
  __int64 v42; // [rsp+38h] [rbp-40h]
  char v43; // [rsp+80h] [rbp+8h]
  char v44; // [rsp+88h] [rbp+10h]

  v42 = 0LL;
  v6 = 1;
  v41 = 0LL;
  DemandZeroPte = MiMakeDemandZeroPte(4);
  *(_QWORD *)&v41 = 0x7FFFFFFFFFLL;
  v11 = 48 * v10;
  v12 = DemandZeroPte;
  v13 = 16;
  v14 = 0x7FFFFFFFFFLL;
  if ( v9 != 2 )
  {
    v13 = 0;
  }
  v43 = v13;
  if ( v11 )
  {
    v15 = v11 + a1;
    v40 = v11 + a1;
    v16 = (__int64 *)(a1 + 16);
    v17 = (__int64)(a1 + 0x220000000000LL) / 48;
    v18 = 20;
    if ( v9 != 2 )
    {
      v18 = v8;
    }
    v44 = v18;
    while ( 1 )
    {
      v19 = *v16;
      if ( qword_140E2DB00 )
      {
        if ( (v19 & 0x10) != 0 )
        {
          v20 = HIDWORD(*v16);
        }
        else
        {
          v20 = HIDWORD(v19) & HIDWORD(qword_140E2DB08);
        }
      }
      else
      {
        v20 = HIDWORD(*v16);
      }
      v21 = v20 == -3;
      if ( (*v16 & 0x3E0) != 0 )
      {
        v23 = 1;
      }
      else
      {
        v22 = (*(_DWORD *)(a1 + 32) >> 22) & 3;
        v23 = v22 != a3 && ((unsigned __int8)((1 << v22) | (1 << a3)) & (unsigned __int8)byte_140E2DB58) != 0;
      }
      v24 = *(_DWORD *)(a1 + 32);
      v25 = 0;
      if ( !v23 )
      {
        v25 = v6;
      }
      v6 = v25;
      if ( ((v24 >> 22) & 3) != a3 )
      {
        v28 = v24 & 0xC00000;
        if ( v28 == 0x400000 )
        {
          goto LABEL_28;
        }
        if ( v28 == 12582912 )
        {
          v37 = v13;
        }
        else
        {
          v29 = *(_QWORD *)(a1 + 24) >> 59;
          v30 = v29 & 7;
          if ( (v29 & 7) == 0
            || (_InterlockedOr(v39, 0), (((_BYTE)KiTbFlushTimeStamp - v30) & 7u) <= 2)
            && ((v29 & 1) != 0 || (((_BYTE)KiTbFlushTimeStamp - v30) & 6) == 0) )
          {
LABEL_28:
            *v16 = MiMakeLinkedListPte(v41);
            *(_QWORD *)&v41 = v17;
            if ( !v23 )
            {
              v31 = v32;
            }
            *(_QWORD *)a1 = v31;
            goto LABEL_20;
          }
          v37 = v44;
        }
        MiChangePageAttribute(a1, a3, v37);
        v15 = v40;
        v13 = v43;
      }
      v26 = 0LL;
      if ( v23 )
      {
        v26 = v12;
      }
      *v16 = v26;
      if ( v21 )
      {
        *v16 = MiUpdatePageFileHighInPte(*v16, 0xFFFFFFFD);
      }
LABEL_20:
      a1 += 48LL;
      ++v17;
      v16 += 6;
      if ( a1 == v15 )
      {
        v14 = v41;
        v9 = a4;
        break;
      }
    }
  }
  if ( v14 != 0x7FFFFFFFFFLL )
  {
    DWORD2(v41) = a3;
    BYTE12(v41) = 1;
    v42 = 0LL;
    MiChangePageAttributeBatch((__int64)&v41, v9 == 2);
    do
    {
      PteLink = MiGetPteLink(*(_QWORD *)(48 * v14 - 0x220000000000LL + 16));
      v35 = *v34;
      v14 = PteLink;
      v36 = v12;
      if ( (*v34 & 1) == 0 )
      {
        v36 = 0LL;
      }
      v34[2] = v36;
      if ( (v35 & 2) != 0 )
      {
        updated = MiUpdatePageFileHighInPte(v34[2], 0xFFFFFFFD);
        v34[2] = updated;
      }
      *v34 = 0LL;
    }
    while ( v14 != 0x7FFFFFFFFFLL );
  }
  return v6;
}
