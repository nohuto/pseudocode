/*
 * XREFs of MiPfAllocateMdls
 * Callers:
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 * Callees:
 *     MiEndingOffsetWithLock
 *     MiFreeInPageSupportBlock
 *     MiGetInPageSupportBlock
 *     MiGetSharedProtos
 *     MiSetInPagePriority
 *     MiStartingOffset
 *     MmCreateMdl
 */

__int64 __fastcall MiPfAllocateMdls(__int64 a1, unsigned int a2, __int64 a3, volatile signed __int64 *a4)
{
  __int64 v4; // rdx
  __int64 v6; // r11
  volatile signed __int64 *v7; // rbx
  unsigned __int64 *v8; // r9
  unsigned int v9; // ebp
  unsigned __int64 *v10; // rdi
  __int64 v11; // r14
  unsigned __int64 *v12; // r15
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r12
  PSLIST_ENTRY v18; // rax
  PSLIST_ENTRY v19; // rbx
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // r10
  SIZE_T v22; // r8
  PMDL Mdl; // r12
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rax
  PSLIST_ENTRY *v26; // rax
  unsigned __int64 v28; // rdx
  __int64 SharedProtos; // rax
  unsigned __int64 v30; // rcx
  ULONG v31; // eax
  unsigned int v32; // [rsp+20h] [rbp-78h]
  unsigned int v33; // [rsp+24h] [rbp-74h]
  __int64 *v34; // [rsp+28h] [rbp-70h]
  unsigned __int64 *v35; // [rsp+30h] [rbp-68h]
  __int64 v36; // [rsp+38h] [rbp-60h]
  unsigned __int64 v37; // [rsp+40h] [rbp-58h]
  __int64 v38; // [rsp+48h] [rbp-50h]
  unsigned int v39; // [rsp+A0h] [rbp+8h]

  v4 = a1 + 240;
  v6 = *(unsigned int *)(a1 + 196);
  v7 = a4;
  v32 = *(_DWORD *)(a1 + 184);
  v8 = 0LL;
  v9 = 0;
  v10 = *(unsigned __int64 **)(a1 + 200);
  v11 = *(_QWORD *)(a1 + 8) + 128LL;
  v33 = *(_DWORD *)(a1 + 188);
  v12 = 0LL;
  v13 = 0LL;
  v36 = *(_QWORD *)(a1 + 8);
  v38 = v6;
  v39 = 0;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v11 = *(_QWORD *)(a1 + 16);
  }
  v34 = 0LL;
  v35 = 0LL;
  while ( (unsigned __int64)v10 < v4 + 8 * v6 )
  {
    v14 = *v10;
    if ( (*v10 & 2) != 0 )
    {
      if ( v12 )
      {
        if ( v14 >= 4 )
        {
          goto LABEL_16;
        }
        goto LABEL_17;
      }
      if ( v14 < 4 )
      {
        goto LABEL_11;
      }
    }
    if ( (v14 & 1) != 0 )
    {
      if ( v14 >= 4 )
      {
        v28 = v14 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v12 )
        {
          if ( (__int64)(v28 - v13) >> 3 > dword_140E36314 )
          {
LABEL_16:
            --v10;
            goto LABEL_17;
          }
        }
        else
        {
          v8 = v10;
          v35 = v10;
        }
        v12 = v10;
        v13 = v28;
      }
      if ( !v12 )
      {
        goto LABEL_11;
      }
    }
    else
    {
      v15 = v14 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v12 )
      {
        if ( (__int64)(v15 - v13) >> 3 > dword_140E36314 )
        {
          goto LABEL_16;
        }
      }
      else
      {
        v8 = v10;
        v35 = v10;
      }
      v12 = v10;
      if ( v10 != (unsigned __int64 *)(a1 + 232 + 8 * v6) )
      {
        v13 = v15;
        goto LABEL_11;
      }
    }
LABEL_17:
    v16 = *v8;
    v17 = *v12;
    v18 = MiGetInPageSupportBlock(0, v7);
    v19 = v18;
    if ( !v18 )
    {
      return (unsigned int)-1073741670;
    }
    v20 = v16 & 0xFFFFFFFFFFFFFFFCuLL;
    v37 = v17 & 0xFFFFFFFFFFFFFFFCuLL;
    v18[16].Next = 0LL;
    MiSetInPagePriority((__int64)v18, v33, v32);
    v22 = v21 << 12;
    if ( v21 <= 0x10 )
    {
      Mdl = (PMDL)&v19[17];
      v19[17].Next = 0LL;
      *((_WORD *)&v19[17].Next + 4) = 8 * v21 + 48;
      *((_WORD *)&v19[17].Next + 5) = 0;
      v19[19].Next = 0LL;
      *((_QWORD *)&v19[19].Next + 1) = (unsigned int)v22;
      goto LABEL_20;
    }
    Mdl = MmCreateMdl(0LL, 0LL, v22);
    if ( !Mdl )
    {
      MiFreeInPageSupportBlock(v19);
      return (unsigned int)-1073741670;
    }
LABEL_20:
    while ( 1 )
    {
      v24 = *(_QWORD *)(v11 + 8);
      if ( v20 >= v24 && v20 < v24 + 8LL * *(unsigned int *)(v11 + 44) )
      {
        break;
      }
      if ( (*(_DWORD *)(v11 + 32) & 0x20000) != 0
        && (*(_DWORD *)(v36 + 56) & 8) != 0
        && (*(_DWORD *)(v36 + 56) & 0x20) != 0 )
      {
        if ( *(_QWORD *)(v11 + 24) )
        {
          SharedProtos = MiGetSharedProtos(v36, a2, v11);
          if ( SharedProtos )
          {
            v30 = *(_QWORD *)(SharedProtos + 72);
            if ( v20 >= v30 && v20 < v30 + 8LL * *(unsigned int *)(v11 + 44) )
            {
              break;
            }
          }
        }
      }
      if ( *(_QWORD *)(a1 + 16) )
      {
        if ( !v34 )
        {
          v34 = *(__int64 **)(a1 + 24);
          v11 = v34[3];
          goto LABEL_60;
        }
        if ( v39 >= *((_DWORD *)v34 + 4) )
        {
          v34 = (__int64 *)*v34;
          v11 = v34[3];
LABEL_60:
          v39 = 1;
        }
        else
        {
          v11 = v34[v39++ + 3];
        }
      }
      else
      {
        v11 = *(_QWORD *)(v11 + 16);
      }
    }
    v25 = MiStartingOffset(v11, v20, a2);
    v19[6].Next = (_SLIST_ENTRY *)v25;
    if ( (*(_BYTE *)v12 & 1) != 0 && (*(_DWORD *)(v36 + 56) & 0x20) != 0 )
    {
      v31 = MiEndingOffsetWithLock((_DWORD *)v11) - v25;
      if ( v31 <= Mdl->ByteCount )
      {
        Mdl->ByteCount = (v31 + 511) & 0xFFFFFE00;
      }
    }
    v8 = v35;
    *((_QWORD *)&v19[15].Next + 1) = v35;
    *((_QWORD *)&v19[14].Next + 1) = a3;
    *((_QWORD *)&v19[12].Next + 1) = v12;
    v19[12].Next = (_SLIST_ENTRY *)v11;
    *((_DWORD *)&v19[11].Next + 2) = Mdl->ByteCount;
    if ( a3 )
    {
      *((_DWORD *)&v19[11].Next + 3) |= 0x20000u;
    }
    v19[13].Next = (_SLIST_ENTRY *)Mdl;
    v26 = *(PSLIST_ENTRY **)(a1 + 232);
    if ( *v26 != (PSLIST_ENTRY)(a1 + 224) )
    {
      __fastfail(3u);
    }
    v13 = v37;
    v6 = v38;
    v19->Next = (_SLIST_ENTRY *)(a1 + 224);
    *((_QWORD *)&v19->Next + 1) = v26;
    *v26 = v19;
    *(_QWORD *)(a1 + 232) = v19;
    ++*(_DWORD *)(a1 + 212);
    v7 = a4;
    v12 = 0LL;
LABEL_11:
    ++v10;
    v4 = a1 + 240;
  }
  return v9;
}
