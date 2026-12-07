/*
 * XREFs of MiDecommitHandlePageFileFormatPte
 * Callers:
 *     MiDecommitPages
 *     MiDeleteVa
 * Callees:
 *     MI_IS_PTE_IN_WS_SWAP_SET
 *     MiReadPteShadow
 *     MiReleasePageFileInfo
 *     MiTransferSoftwarePte
 */

__int64 __fastcall MiDecommitHandlePageFileFormatPte(__int64 a1, ULONG_PTR a2)
{
  unsigned int v2; // ebp
  unsigned __int64 v3; // r8
  __int64 v4; // rbx
  int v6; // ecx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r14
  __int64 v9; // r12
  int v10; // r15d
  __int16 v11; // ax
  unsigned __int64 v12; // rdx
  __int64 PteShadow; // rax
  int v15; // eax
  unsigned int v16; // r8^4
  int v17; // r8d
  __int16 v18; // ax
  __int64 v19[2]; // [rsp+30h] [rbp-48h] BYREF
  ULONG_PTR v20; // [rsp+88h] [rbp+10h] BYREF

  v20 = a2;
  v2 = *(_DWORD *)(a1 + 144);
  v3 = *(unsigned int *)(a1 + 100);
  v4 = a2;
  if ( v2 != 1 && (v3 & 0x1C0000) != 0 )
  {
    v2 = 1;
  }
  v6 = *(_DWORD *)(a1 + 112);
  if ( (v6 & 8) == 0 )
  {
    v7 = *(_QWORD *)(a1 + 128);
    v8 = 0LL;
    v9 = *(_QWORD *)(a1 + 8);
    v10 = 1;
    if ( (v6 & 0x20) != 0 )
    {
      if ( ((a2 >> 5) & 0x1F) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x41792uLL, *(_QWORD *)(a1 + 64), a2, 0LL);
      }
      v17 = v3 & 0xF0;
      if ( v17 )
      {
        if ( ((a2 >> 5) & 0x1F) != 0x10 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL) += v2;
          if ( v17 != 48 )
          {
            **(_QWORD **)(a1 + 24) += v2;
          }
        }
      }
      else if ( (a2 & 1) != 0
             || (!qword_140E2DB00 || (a2 & 0x10) != 0 ? (v18 = a2) : (v18 = a2 & qword_140E2DB08),
                 (v18 & 0x400) != 0 || (v18 & 0x800) != 0 || (v18 & 8) != 0) )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL) += v2;
      }
    }
    else if ( (v3 & 0xF0) != 0 )
    {
      if ( ((a2 >> 5) & 0x1F) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL) += v2;
      }
      else if ( (v6 & 0x10) != 0 )
      {
        return v2;
      }
    }
    else
    {
      if ( ((a2 >> 5) & 0x1F) == 0x10 )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL) += MiPageSizes[(v3 >> 16) & 3];
        return v2;
      }
      if ( (a2 & 1) != 0
        || (!qword_140E2DB00 || (a2 & 0x10) != 0 ? (v11 = a2) : (v11 = a2 & qword_140E2DB08),
            (v11 & 0x400) != 0 || (v11 & 0x800) != 0 || (v11 & 8) != 0) )
      {
        _InterlockedAdd64((volatile signed __int64 *)KeGetCurrentThread()->ApcState.Process[1].Padding, -(__int64)v2);
      }
      if ( (a2 & 4) != 0 )
      {
        v15 = MI_IS_PTE_IN_WS_SWAP_SET(v9, (__int64 *)&v20);
        v4 = v20;
        if ( !v15 )
        {
          v16 = HIDWORD(v20);
          if ( qword_140E2DB00 && (v20 & 0x10) == 0 )
          {
            v16 = HIDWORD(qword_140E2DB08) & HIDWORD(v20);
          }
          v7 = MiTransferSoftwarePte(
                 *(_QWORD *)(a1 + 120),
                 *(_QWORD *)(v9 + 8LL * ((unsigned __int16)v20 >> 12) + 22304),
                 v16,
                 2);
          v10 = 0;
        }
      }
    }
    if ( (v4 & 0x400) != 0 )
    {
      goto LABEL_24;
    }
    v12 = v4;
    v19[0] = v4;
    if ( (v4 & 8) != 0 )
    {
      if ( !v10 )
      {
        PteShadow = v19[0];
        if ( (unsigned __int64)v19 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v19 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          PteShadow = MiReadPteShadow((unsigned __int64)v19, v19[0]);
        }
        v19[0] = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
        v12 = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
      }
    }
    else if ( !v10 || (v4 & 4) == 0 )
    {
LABEL_24:
      if ( v2 )
      {
        do
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v8++) = v7;
        }
        while ( v8 < v2 );
      }
      if ( !v7 )
      {
        *(_DWORD *)(a1 + 96) += v2;
      }
      return v2;
    }
    if ( v12 )
    {
      MiReleasePageFileInfo(v9, v12, 1);
    }
    goto LABEL_24;
  }
  return v2;
}
