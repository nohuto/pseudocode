/*
 * XREFs of MiIssueHardFaultIo
 * Callers:
 *     MiIssueHardFault
 *     MiPfCompletePrefetchIos
 *     MiPfIssueCoalesceCandidates
 *     MiPrefetchVirtualMemory
 * Callees:
 *     ?SmPageRead@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     IoPageReadEx
 *     KeSetEvent
 *     MiCopyFilePage
 *     MiCopyImageExtentContents
 *     MiGetCachedExtentWalkerNextPage
 *     MiGetSubsectionFromPte
 *     MiGetSystemRegionType
 *     MiInitializeCachedExtentWalker
 */

__int64 __fastcall MiIssueHardFaultIo(__int64 a1, int a2, __int64 a3)
{
  int v3; // r9d
  int v5; // r8d
  unsigned __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // ecx
  int v10; // eax
  unsigned int v11; // ebx
  int v13; // ebx
  _KPROCESS *Process; // rdx
  signed __int32 Value; // eax
  struct _FILE_OBJECT *v16; // rcx
  __int64 v17; // rcx
  ULONG_PTR SubsectionFromPte; // rax
  _DWORD *v19; // rcx
  __int64 v20; // r8
  _DWORD *v21; // r14
  int v22; // ebx
  int v23; // ebp
  __int64 v24; // r15
  int v25; // ecx
  unsigned int v26; // eax
  unsigned __int64 v27; // r10
  signed __int32 v28; // ett
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rsi
  __int64 v32; // rcx
  unsigned int v33; // ebx
  unsigned __int64 v34; // rbp
  __int64 *v35; // r14
  __int128 v36; // [rsp+40h] [rbp-68h] BYREF
  __int128 v37; // [rsp+50h] [rbp-58h]
  __int64 v38; // [rsp+60h] [rbp-48h]
  __int64 v39; // [rsp+B0h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 188);
  v5 = a2;
  if ( (v3 & 0x400) != 0 )
  {
    v7 = (a1 + 272) | 1;
    if ( (v3 & 0x20) == 0 )
    {
      v7 = a1 + 272;
    }
    if ( (a3 & 1) != 0 )
    {
      v27 = a3 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( *(_BYTE *)v27 == 1 && (*(_DWORD *)(v27 + 80) & 0x800) != 0 )
      {
        v7 |= 2uLL;
      }
    }
    v8 = a1 + 32;
    v9 = (*(_QWORD *)(*(_QWORD *)(a1 + 256) + 40LL) >> 43) & 0x3FF;
    LODWORD(v39) = *(_DWORD *)(a1 + 96);
    v10 = SMKM_STORE_MGR<SM_TRAITS>::SmPageRead(
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)qword_140E2EF88 + v9) + 256LL) + 24LL),
            (unsigned int *)&v39,
            v7,
            v8,
            (struct _KTHREAD *)(a1 + 80));
LABEL_6:
    v11 = v10;
    if ( v10 < 0 )
    {
      *(_DWORD *)(a1 + 80) = v10;
      *(_QWORD *)(a1 + 88) = 0LL;
      KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
    }
    return v11;
  }
  if ( !a2 )
  {
    v17 = *(_QWORD *)(a1 + 256);
    if ( *(__int64 *)(v17 + 40) >= 0 )
    {
      goto LABEL_11;
    }
    if ( (*(_DWORD *)(v17 + 16) & 0x400LL) == 0 )
    {
      goto LABEL_11;
    }
    SubsectionFromPte = MiGetSubsectionFromPte(*(_QWORD *)(v17 + 16));
    if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x30000000) != 0x20000000 )
    {
      goto LABEL_11;
    }
    if ( (*(_DWORD *)(a1 + 188) & 0x400000) != 0 )
    {
      v19 = 0LL;
    }
    else
    {
      v19 = *(_DWORD **)(a1 + 208);
    }
    v20 = *(_QWORD *)(a1 + 96);
    v21 = (_DWORD *)(a1 + 272);
    if ( v19 )
    {
      v21 = v19;
    }
    v38 = 0LL;
    v36 = 0LL;
    v22 = v21[11];
    v23 = v21[8];
    v24 = (unsigned int)v21[10];
    v37 = 0LL;
    v25 = MiInitializeCachedExtentWalker((__int64)&v36, SubsectionFromPte, v20, 1);
    if ( v25 >= 0 )
    {
      v31 = v37;
      if ( (_QWORD)v37 != 0x8000000000000000uLL )
      {
        v39 = v37;
        v32 = ((_WORD)v22 + (_WORD)v23) & 0xFFF;
        v33 = 0;
        v34 = (unsigned __int64)(v32 + v24 + 4095) >> 12;
        v35 = (__int64 *)(v21 + 12);
        if ( (_DWORD)v34 )
        {
          do
          {
            MiCopyFilePage(*v35, v31, 0);
            if ( ++v33 != (_DWORD)v34 )
            {
              if ( (int)MiGetCachedExtentWalkerNextPage((__int64)&v36, &v39) < 0 )
              {
                break;
              }
              v31 = v39;
            }
            ++v35;
          }
          while ( v33 < (unsigned int)v34 );
        }
        *(_QWORD *)(a1 + 88) = v33 << 12;
        v26 = v33 == 0 ? 0xC0000709 : 0;
        goto LABEL_32;
      }
      v25 = -1073740023;
    }
    *(_QWORD *)(a1 + 88) = 0LL;
    v26 = v25;
LABEL_32:
    *(_DWORD *)(a1 + 80) = v26;
    KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
    return *(unsigned int *)(a1 + 80);
  }
  if ( (*(_DWORD *)(**(_QWORD **)(a1 + 192) + 56LL) & 0x30000000) != 0x20000000 )
  {
LABEL_11:
    v13 = (v3 & 0x20) != 0 ? 4 : 0;
    if ( (v3 & 0x80000) != 0 )
    {
      v13 = (v3 & 0x20) != 0 ? 5 : 1;
    }
    if ( (v3 & 0x20) != 0 )
    {
      LOBYTE(v13) = v13 | 2;
    }
    else
    {
      if ( !v5 && (unsigned int)MiGetSystemRegionType(*(_QWORD *)(a1 + 232)) == 7 )
      {
        LOBYTE(v13) = v13 | 2;
      }
      Process = KeGetCurrentThread()->Process;
      Value = Process[3].StackCount.Value;
      while ( Value )
      {
        v28 = Value;
        Value = _InterlockedCompareExchange(&Process[3].StackCount.Value, Value - 1, Value);
        if ( v28 == Value )
        {
          LOBYTE(v13) = v13 | 8;
          break;
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 188) & 0x400000) != 0 )
    {
      v16 = *(struct _FILE_OBJECT **)(*(_QWORD *)(a1 + 192) + 24LL);
    }
    else
    {
      v16 = *(struct _FILE_OBJECT **)(a1 + 200);
    }
    v10 = IoPageReadEx(
            v16,
            (struct _MDL *)(a1 + 272),
            (LARGE_INTEGER *)(a1 + 96),
            (struct _KEVENT *)(a1 + 32),
            (struct _IO_STATUS_BLOCK *)(a1 + 80),
            v13,
            0LL);
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(a1 + 188) & 0x400000) != 0 )
  {
    v29 = 0LL;
  }
  else
  {
    v29 = *(_QWORD *)(a1 + 208);
  }
  v30 = a1 + 272;
  if ( v29 )
  {
    v30 = v29;
  }
  MiCopyImageExtentContents(a1, v30);
  *(_QWORD *)(a1 + 88) = *(unsigned int *)(v30 + 40);
  *(_DWORD *)(a1 + 80) = 0;
  KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
  return 0LL;
}
