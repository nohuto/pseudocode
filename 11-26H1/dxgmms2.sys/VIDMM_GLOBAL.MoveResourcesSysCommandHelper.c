/*
 * XREFs of ?MoveResourcesSysCommandHelper@VIDMM_GLOBAL@@QEAAJIW4VIDMM_MOVE_RESOURCES_OPERATION@@I_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@11W4VIDMM_DEFRAGMENT_DIRECTION@@@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ?EnsureFlipQueuesSuspendedForMove@VIDMM_GLOBAL@@QEAAXXZ
 *     ?GetActiveVprEnd@VIDMM_SEGMENT@@QEBA_KXZ
 *     ?GetActiveVprStart@VIDMM_SEGMENT@@QEBA_KXZ
 *     ?MoveResources@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_MOVE_RESOURCES_OPERATION@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@33W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?TrimAllMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAXXZ
 *     ?TrimMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAXPEA_K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDMM_GLOBAL::MoveResourcesSysCommandHelper(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int64 a5,
        int a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        int a9)
{
  int v9; // r14d
  __int64 v12; // rax
  __int64 v13; // rbp
  unsigned __int64 *v14; // rbx
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rdi
  VIDMM_SEGMENT *v23; // rcx
  unsigned __int64 ActiveVprEnd; // rbx
  __int64 v25; // rcx
  void (__fastcall *v26)(__int64, unsigned __int64, _QWORD); // rax
  unsigned __int64 v27; // rdx
  VIDMM_SEGMENT *v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-68h]
  __int64 v30; // [rsp+60h] [rbp-28h] BYREF
  char v31; // [rsp+90h] [rbp+8h] BYREF

  v9 = a3;
  if ( (*(_BYTE *)(a1 + 41081) & 0x20) != 0 )
  {
    return 3221225659LL;
  }
  v12 = *(_QWORD *)(a1 + 40328);
  v31 = 0;
  v30 = 0LL;
  v13 = *(_QWORD *)(v12 + 8LL * a2);
  if ( (unsigned int)(a3 - 3) > 1 )
  {
    v14 = *(unsigned __int64 **)(*(_QWORD *)(v13 + 1768) + 8LL * a4);
    a5 = v14[5];
    VIDMM_SEGMENT::TrimMarkedForEvictionAllocations((VIDMM_SEGMENT *)v14, &a5, a3);
    v16 = VIDMM_GLOBAL::MoveResources((VIDMM_GLOBAL *)a1, v15, v9, (__int64)v14, v29, a6, a7, a8, a9, &v31, &v30);
    v17 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry1(3LL, v16);
      WdLogGlobalForLineNumber = 29950;
    }
    return v17;
  }
  VIDMM_GLOBAL::EnsureFlipQueuesSuspendedForMove((VIDMM_GLOBAL *)a1);
  v20 = 0LL;
  if ( *(_DWORD *)(v13 + 148) )
  {
    while ( 1 )
    {
      v21 = *(_QWORD *)(v13 + 1768);
      v22 = *(_QWORD *)(v21 + 8 * v20);
      if ( v9 != 3 )
      {
        break;
      }
      VIDMM_SEGMENT::TrimAllMarkedForEvictionAllocations(*(VIDMM_SEGMENT **)(v21 + 8 * v20), v18, v19);
      if ( (*(_BYTE *)(v22 + 66) & 1) != 0 )
      {
        VIDMM_SEGMENT::GetActiveVprStart((VIDMM_SEGMENT *)v22);
        ActiveVprEnd = VIDMM_SEGMENT::GetActiveVprEnd(v23);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 96LL))(v25, 0LL);
        v26 = *(void (__fastcall **)(__int64, unsigned __int64, _QWORD))(*(_QWORD *)v22 + 96LL);
        goto LABEL_10;
      }
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 96LL))(v22, 0LL, *(_QWORD *)(v22 + 40));
LABEL_16:
      v20 = (unsigned int)(v20 + 1);
      if ( (unsigned int)v20 >= *(_DWORD *)(v13 + 148) )
      {
        return 0;
      }
    }
    if ( (*(_BYTE *)(v22 + 66) & 1) != 0 )
    {
      VIDMM_SEGMENT::GetActiveVprStart(*(VIDMM_SEGMENT **)(v21 + 8 * v20));
      ActiveVprEnd = VIDMM_SEGMENT::GetActiveVprEnd(v28);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 104LL))(v22, 0LL);
      v26 = *(void (__fastcall **)(__int64, unsigned __int64, _QWORD))(*(_QWORD *)v22 + 104LL);
LABEL_10:
      v27 = ActiveVprEnd;
    }
    else
    {
      v27 = 0LL;
      v26 = *(void (__fastcall **)(__int64, unsigned __int64, _QWORD))(*(_QWORD *)v22 + 104LL);
    }
    v26(v22, v27, *(_QWORD *)(v22 + 40));
    goto LABEL_16;
  }
  return 0;
}
