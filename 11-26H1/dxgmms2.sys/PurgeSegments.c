/*
 * XREFs of PurgeSegments
 * Callers:
 *     ?PurgeSegments@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXUVIDMM_PURGE_FLAGS@@PEAUVIDMM_PURGE_STATISTICS@@PEBVVIDMM_PROCESS@@@Z
 * Callees:
 *     ?NotifyMemorySegmentHasData@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?PurgeContent@VIDMM_SEGMENT@@QEAAXUVIDMM_PURGE_FLAGS@@PEBVVIDMM_PROCESS@@PEA_K@Z
 *     ?PurgeCpuVisibleAllocations@VIDMM_MEMORY_SEGMENT@@QEAAXUVIDMM_PURGE_FLAGS@@PEA_K@Z
 *     ?ScheduleEvictionTimer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ADAPTER@@@Z
 *     ?ValidateFrameBufferRotation@VIDMM_MEMORY_SEGMENT@@QEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall PurgeSegments(struct VIDMM_PHYSICAL_ADAPTER *a1, unsigned int a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v6; // r8
  __int64 v8; // rdx
  __int64 v9; // r10
  unsigned __int16 v11; // r13
  char v12; // si
  __int64 v13; // rbp
  int v14; // edx
  char v15; // r14
  int v16; // ecx
  char v17; // cl
  int v18; // eax
  bool v19; // zf
  int v20; // edx
  unsigned __int16 v21; // bx
  VIDMM_MEMORY_SEGMENT *v22; // rcx
  __int16 v24; // ax
  __int64 v25; // [rsp+60h] [rbp+8h] BYREF
  __int64 v26; // [rsp+78h] [rbp+20h]

  v26 = a4;
  v4 = *((_QWORD *)a1 + 7);
  v6 = 0LL;
  v8 = *((unsigned int *)a1 + 37);
  v9 = a4;
  v11 = 0;
  v12 = 1;
  if ( (_DWORD)v8 )
  {
    while ( 1 )
    {
      v13 = *(_QWORD *)(*((_QWORD *)a1 + 221) + 8LL * v11);
      v14 = *(_DWORD *)(*(_QWORD *)(v4 + 24) + 2580LL) & 0x20000;
      if ( *(_DWORD *)(v13 + 108) != 1 || *(_DWORD *)(v4 + 40280) == -1 )
      {
        break;
      }
      if ( (a2 & 0x40) != 0 && *(_QWORD *)(v13 + 296) > (unsigned __int64)qword_14008C638 || v14 )
      {
        if ( *(_DWORD *)(v4 + 40280) == -1 )
        {
          break;
        }
      }
      else
      {
        v12 = 0;
      }
      if ( *(_QWORD *)(v13 + 296) > (unsigned __int64)qword_14008C638 || v14 )
      {
        break;
      }
      v15 = 0;
LABEL_13:
      v16 = *(_DWORD *)(v13 + 64);
      if ( (v16 & 0x200000) == 0
        && *(_DWORD *)(v4 + 40280) != -1
        && (a2 & 0x80u) == 0
        && *(_QWORD *)(v13 + 296) > (unsigned __int64)qword_14008C638
        && !v14
        && (v16 & 0x80u) != 0
        && (a2 & 0x20) != 0 )
      {
        VIDMM_GLOBAL::ScheduleEvictionTimer((VIDMM_GLOBAL *)v4, a1);
        v9 = v26;
        v6 = 0LL;
      }
LABEL_21:
      if ( g_Feature_IntelligentCarveout )
      {
        if ( *(_DWORD *)(v13 + 108) == 1 || (v17 = 0, (*(_BYTE *)(v4 + 41082) & 8) == 0) )
        {
          v17 = 1;
        }
        v18 = *(_DWORD *)(v13 + 64);
        if ( (v18 & 0x80u) != 0 && (a2 & 2) != 0 && v12 )
        {
LABEL_67:
          v12 = 1;
          goto LABEL_46;
        }
        if ( (v18 & 0x100) != 0 && (a2 & 4) != 0 )
        {
          v19 = v17 == 0;
          goto LABEL_36;
        }
      }
      else
      {
        v18 = *(_DWORD *)(v13 + 64);
        if ( (v18 & 0x80u) != 0 && (a2 & 2) != 0 && v12 )
        {
          goto LABEL_67;
        }
        if ( (v18 & 0x100) != 0 )
        {
          v19 = (a2 & 4) == 0;
LABEL_36:
          if ( !v19 )
          {
            goto LABEL_67;
          }
        }
      }
      v20 = *(_DWORD *)(v13 + 108);
      v12 = 1;
      if ( v20 == 1 && (a2 & 0x10) != 0 )
      {
        goto LABEL_46;
      }
      if ( (v18 & 0x80u) == 0 || (a2 & 0x20) == 0 || !v15 || (a2 & 0x80u) != 0 )
      {
        if ( v20 != 1 && (a2 & 0x80u) != 0 )
        {
          goto LABEL_46;
        }
        v25 = 0LL;
        VIDMM_SEGMENT::PurgeContent(v13, a2, v9, (_BOOL8)&v25);
        if ( *(_DWORD *)(v13 + 108) == 1 )
        {
          *a3 += v25;
        }
        else
        {
          a3[1] += v25;
        }
        if ( (a2 & 8) == 0 )
        {
          v24 = *(_WORD *)(v13 + 70);
          if ( v24 == *((_WORD *)a1 + 100) || v24 == *((_WORD *)a1 + 98) )
          {
            *((_BYTE *)a1 + 573) |= 0x10u;
          }
          if ( v24 == *((_WORD *)a1 + 101) || v24 == *((_WORD *)a1 + 99) )
          {
            *((_BYTE *)a1 + 573) |= 0x20u;
          }
        }
        if ( *(_DWORD *)(v13 + 408) != -1 )
        {
          VIDMM_GLOBAL::NotifyMemorySegmentHasData((VIDMM_GLOBAL *)v4);
        }
        goto LABEL_45;
      }
      if ( v20 == 1 )
      {
        v25 = 0LL;
        VIDMM_MEMORY_SEGMENT::PurgeCpuVisibleAllocations(v13, a2, (__int64)&v25);
        *a3 += v25;
LABEL_45:
        v6 = 0LL;
      }
LABEL_46:
      v8 = *((unsigned int *)a1 + 37);
      ++v11;
      v9 = v26;
      if ( v11 >= (unsigned int)v8 )
      {
        goto LABEL_47;
      }
    }
    v15 = 1;
    if ( *(_DWORD *)(v13 + 108) != 1 )
    {
      goto LABEL_21;
    }
    goto LABEL_13;
  }
LABEL_47:
  if ( (a2 & 0x20) != 0 )
  {
    v21 = 0;
    if ( (_DWORD)v8 )
    {
      do
      {
        v22 = *(VIDMM_MEMORY_SEGMENT **)(*((_QWORD *)a1 + 221) + 8LL * v21);
        if ( *((_DWORD *)v22 + 27) == 1 )
        {
          VIDMM_MEMORY_SEGMENT::ValidateFrameBufferRotation(v22);
          v6 = 0LL;
        }
        ++v21;
      }
      while ( (unsigned int)v21 < *((_DWORD *)a1 + 37) );
    }
  }
  LOBYTE(v6) = 1;
  LOBYTE(v8) = 1;
  return (*(__int64 (__fastcall **)(struct VIDMM_PHYSICAL_ADAPTER *, __int64, __int64))(*(_QWORD *)a1 + 208LL))(
           a1,
           v8,
           v6);
}
