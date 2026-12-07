/*
 * XREFs of MiCreateFileOnlyPfns
 * Callers:
 *     MiAllocateFileExtents
 * Callees:
 *     MiAddPhysicalMemory
 *     MiDecrementProtoShareCounts
 *     MiFillFileOnlyProtoAsBad
 *     MiGetControlAreaPartition
 *     MiPurgeSubsection
 */

__int64 __fastcall MiCreateFileOnlyPfns(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        char a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  ULONG_PTR v7; // r10
  unsigned __int64 v8; // rcx
  __int64 v9; // r9
  int v10; // r11d
  int v11; // r14d
  unsigned __int64 v12; // rdi
  __int64 v13; // r13
  unsigned __int64 v14; // rbx
  int v15; // r8d
  __int64 v16; // rsi
  int v18; // ecx
  int v19; // eax
  __int64 *v20; // rdx
  __int64 v21; // rcx
  ULONG_PTR *ControlAreaPartition; // rax
  int v23; // [rsp+30h] [rbp-59h]
  unsigned __int64 v24; // [rsp+38h] [rbp-51h]
  unsigned __int64 v25; // [rsp+40h] [rbp-49h] BYREF
  __int64 v26; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v27[3]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v28; // [rsp+68h] [rbp-21h]
  int v29; // [rsp+70h] [rbp-19h]
  int v30; // [rsp+74h] [rbp-15h]
  __int64 v31[2]; // [rsp+78h] [rbp-11h] BYREF
  __int128 v32; // [rsp+88h] [rbp-1h]
  __int64 v33; // [rsp+98h] [rbp+Fh]
  int v36; // [rsp+F0h] [rbp+67h]

  v33 = 0LL;
  v7 = BugCheckParameter2;
  v8 = 0LL;
  v9 = a2;
  v24 = 0LL;
  v10 = a3 & 2;
  v11 = 0;
  v12 = 0LL;
  v23 = v10;
  v13 = -1LL;
  v14 = 0LL;
  v15 = a3 & 0x80;
  v36 = v15;
  *(_OWORD *)v31 = 0LL;
  v32 = 0LL;
  while ( v14 <= a5 )
  {
    if ( v14 == a5 )
    {
      if ( !v12 )
      {
        return (unsigned int)v11;
      }
      v16 = 8 * v14;
    }
    else
    {
      v16 = 8 * v14;
      if ( !v12 )
      {
        v13 = *(_QWORD *)(a4 + 8 * v14);
        v12 = 1LL;
        goto LABEL_35;
      }
      v8 = v24;
      if ( *(_QWORD *)(a4 + 8 * v14 - 8) + 1LL == *(_QWORD *)(a4 + 8 * v14) )
      {
        ++v12;
        goto LABEL_36;
      }
    }
    if ( v13 == 0x8000000000000000uLL )
    {
      if ( v11 >= 0 )
      {
        MiFillFileOnlyProtoAsBad(v7, (unsigned __int64 *)(v9 + 8 * (v14 - v12)));
        if ( v23 )
        {
          return (unsigned int)-1073740023;
        }
      }
      goto LABEL_33;
    }
    if ( (v13 & 0x4000000000000000LL) == 0 )
    {
      if ( v11 < 0 )
      {
        if ( v16 + a4 <= v8 )
        {
          if ( v15 )
          {
            MiDecrementProtoShareCounts(v13, v12);
            v9 = a2;
            v7 = BugCheckParameter2;
          }
          MiPurgeSubsection(v7, v9 + 8 * (v14 - v12), v16 + v9, 16, (__int64)v31);
        }
      }
      else
      {
        v18 = 0;
        v28 = 0LL;
        v19 = 2;
        if ( v15 )
        {
          v19 = 6;
        }
        v29 = v19;
        v20 = (__int64 *)v7;
        v27[0] = v7;
        v27[1] = v9 + 8 * (v14 - v12);
        v27[2] = a6;
        if ( v10 )
        {
          v18 = 2;
        }
        v30 = v18;
        if ( (*(_DWORD *)(*(_QWORD *)v7 + 56LL) & 0x20) != 0 )
        {
          v20 = (__int64 *)v27[0];
          v28 = *(_QWORD *)((*(_QWORD *)(*(_QWORD *)v7 + 96LL) & 0xFFFFFFFFFFFFFFF8uLL) + 48);
        }
        v21 = *v20;
        v26 = v13 << 12;
        v25 = v12 << 12;
        ControlAreaPartition = (ULONG_PTR *)MiGetControlAreaPartition(v21);
        v11 = MiAddPhysicalMemory(ControlAreaPartition, &v26, &v25, 1048578, (__int64)v27);
        if ( v11 < 0 )
        {
          v8 = a4 + 8 * (v14 - v12);
          v12 = 0LL;
          v24 = v8;
          v14 = -1LL;
          goto LABEL_36;
        }
      }
LABEL_33:
      if ( v14 == a5 )
      {
        return (unsigned int)v11;
      }
      v12 = 0LL;
      --v14;
LABEL_35:
      v8 = v24;
      goto LABEL_36;
    }
    if ( v11 >= 0 || v16 + a4 > v8 )
    {
      goto LABEL_33;
    }
    if ( v14 == a5 )
    {
      return (unsigned int)v11;
    }
    v12 = 0LL;
    --v14;
LABEL_36:
    v15 = v36;
    ++v14;
    v9 = a2;
    v7 = BugCheckParameter2;
    v10 = v23;
  }
  return (unsigned int)v11;
}
