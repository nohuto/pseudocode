/*
 * XREFs of MiInitializePageFileInPageSupport
 * Callers:
 *     MiResolvePageFileFault
 * Callees:
 *     MiFlowThroughInsertNode
 *     MiInitializeReadInProgressPfn
 *     MiObtainProtoReference
 *     MiReadPteShadow
 *     PsGetIoPriorityThread
 */

void __fastcall MiInitializePageFileInPageSupport(__int64 a1, unsigned __int64 *a2)
{
  __int64 *v2; // r14
  __int64 v4; // rbp
  unsigned __int64 PteShadow; // rbx
  __int64 v7; // rsi
  __int64 v8; // r11
  unsigned __int64 v9; // rbx
  __int64 *v10; // rcx
  __int64 v11; // rax
  int v12; // r9d
  __int64 v13; // r10
  __int64 v14; // r11
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  int v17; // ecx
  int v18; // r9d

  v2 = *(__int64 **)(a1 + 136);
  v4 = *(_QWORD *)(a1 + 32);
  PteShadow = *v2;
  if ( (unsigned __int64)v2 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow(*(_QWORD *)(a1 + 136), *v2);
  }
  v7 = *(_QWORD *)(a1 + 128);
  MiInitializeReadInProgressPfn(*a2, (_QWORD *)(v7 + 320), *(_DWORD *)(a1 + 80), v2, v7, *(_DWORD *)(a1 + 68));
  if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    PteShadow = *(_QWORD *)(48LL * *(_QWORD *)(v7 + 320) - 0x220000000000LL + 16);
  }
  if ( (*(_BYTE *)(a1 + 68) & 0x10) != 0 )
  {
    MiObtainProtoReference(*(_QWORD *)(a1 + 16), 0);
    *(_QWORD *)(v7 + 160) = *(_QWORD *)(a1 + 16);
  }
  v8 = *(_QWORD *)(v4 + 8LL * ((unsigned __int16)PteShadow >> 12) + 22304);
  if ( (PteShadow & 8) != 0 )
  {
    if ( qword_140E2DB00 && (PteShadow & 0x10) == 0 )
    {
      PteShadow &= qword_140E2DB08;
    }
    v9 = HIDWORD(PteShadow);
  }
  else
  {
    LODWORD(v9) = 0;
  }
  v10 = *(__int64 **)a1;
  *(_QWORD *)(a1 + 168) = v8;
  v11 = *v10;
  if ( (unsigned __int64)v10 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v10 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v11 = MiReadPteShadow((unsigned __int64)v10, *v10);
  }
  *(_QWORD *)(v7 + 168) = v11;
  *(_QWORD *)(v7 + 240) = *(_QWORD *)a1;
  if ( (int)PsGetIoPriorityThread((__int64)KeGetCurrentThread()) < 2 )
  {
    v12 |= 0x200u;
  }
  v15 = a2[11];
  if ( v15 && MiVadPageSizes[(*(_DWORD *)(v15 + 48) >> 17) & 3] == 16 )
  {
    v12 |= 0x200000u;
  }
  if ( (*(_DWORD *)(a1 + 48) & 1) != 0 )
  {
    v16 = (unsigned int)v9;
    v12 |= 0x400u;
  }
  else
  {
    v16 = (unsigned __int64)(unsigned int)v9 << 12;
  }
  v17 = v12;
  *(_QWORD *)(v7 + 96) = v16;
  v18 = v12 | 0x400000;
  *(_QWORD *)(v7 + 192) = v14;
  if ( *(_QWORD *)(v14 + 184)
    && (!v13 || *(_BYTE *)v13 != 1 || (*(_DWORD *)(v13 + 80) & 0x1000) == 0 || (dword_140FC0210 & 1) != 0) )
  {
    v18 = v17 | 0xC00000;
  }
  *(_DWORD *)(v7 + 188) = v18;
  *(_QWORD *)(v7 + 216) = -1LL;
  *(_QWORD *)(v7 + 248) = v2;
  *(_QWORD *)(v7 + 256) = 48LL * *(_QWORD *)(a1 + 160) - 0x220000000000LL;
  *(_DWORD *)(v7 + 184) = *(_DWORD *)(v7 + 312);
  if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    MiFlowThroughInsertNode(v7, *(__int64 **)(a1 + 152));
  }
}
