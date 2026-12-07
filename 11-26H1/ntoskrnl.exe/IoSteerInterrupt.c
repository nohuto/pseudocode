/*
 * XREFs of IoSteerInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     KeIntSteerAssignCpuSet
 */

__int64 __fastcall IoSteerInterrupt(__int64 a1, unsigned int *a2, __int64 a3, SIZE_T a4)
{
  __int64 result; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int16 v12; // dx
  __int64 v13; // r8
  SIZE_T v14; // r9
  __int64 v15; // rcx
  _WORD *v16; // rcx
  __int64 v17; // r8
  SIZE_T v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rsi
  __int64 v22; // r8
  SIZE_T v23; // r9
  __int64 v24; // r8
  SIZE_T v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  SIZE_T v29; // r9
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rcx
  SIZE_T v37; // r9
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rax

  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  if ( !a1 || !a2 )
  {
LABEL_62:
    __fastfail(5u);
  }
  if ( *(_DWORD *)a1 )
  {
    return 3221225485LL;
  }
  v6 = *a2;
  if ( (int)v6 >= 2 || (_DWORD)v6 == 1 && !*((_QWORD *)a2 + 2) )
  {
    return 3221225485LL;
  }
  v7 = *(_QWORD *)(a1 + 16);
  if ( !v7 )
  {
LABEL_61:
    KeBugCheckEx(0xCAu, 2uLL, *(_QWORD *)(a1 + 16), 0LL, 0LL);
  }
  v8 = *(_QWORD *)(*(_QWORD *)(v7 + 312) + 40LL);
  if ( !v8 || (*(_DWORD *)(v8 + 396) & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock(v7, (PVOID)*(unsigned __int16 *)(v7 + 2), v6, a4);
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL);
    if ( v15 )
    {
      IoAddTriageDumpDataBlock(v15, (PVOID)(unsigned int)*(__int16 *)(v15 + 2), v13, v14);
      v16 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) + 56LL);
      if ( *v16 )
      {
        IoAddTriageDumpDataBlock((__int64)v16, (PVOID)2, v13, v14);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) + 56LL),
          v17,
          v18);
      }
    }
    v19 = *(_QWORD *)(a1 + 16);
    if ( v19 )
    {
      v20 = *(_QWORD *)(v19 + 312);
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40);
        IoAddTriageDumpDataBlock(v21, (PVOID)0x388, v13, v14);
        if ( *(_WORD *)(v21 + 40) )
        {
          IoAddTriageDumpDataBlock(v21 + 40, (PVOID)2, v22, v23);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v21 + 48), (PVOID)*(unsigned __int16 *)(v21 + 40), v24, v25);
        }
        v26 = *(_QWORD *)(a1 + 16);
        if ( v26 )
        {
          v27 = *(_QWORD *)(*(_QWORD *)(v26 + 312) + 40LL);
        }
        else
        {
          v27 = 0LL;
        }
        if ( *(_WORD *)(v27 + 56) )
        {
          if ( v26 )
          {
            v28 = *(_QWORD *)(*(_QWORD *)(v26 + 312) + 40LL);
          }
          else
          {
            v28 = 0LL;
          }
          IoAddTriageDumpDataBlock(v28 + 56, (PVOID)2, v22, v23);
          v30 = *(_QWORD *)(a1 + 16);
          if ( v30 )
          {
            v31 = *(_QWORD *)(*(_QWORD *)(v30 + 312) + 40LL);
            v32 = v31;
          }
          else
          {
            v31 = 0LL;
            v32 = 0LL;
          }
          IoAddTriageDumpDataBlock(*(_QWORD *)(v31 + 64), (PVOID)*(unsigned __int16 *)(v32 + 56), v31, v29);
        }
        v33 = *(_QWORD *)(a1 + 16);
        if ( v33 )
        {
          v34 = *(_QWORD *)(*(_QWORD *)(v33 + 312) + 40LL);
        }
        else
        {
          v34 = 0LL;
        }
        if ( *(_QWORD *)(v34 + 16) )
        {
          v35 = v33 ? *(_QWORD *)(*(_QWORD *)(v33 + 312) + 40LL) : 0LL;
          if ( *(_WORD *)(*(_QWORD *)(v35 + 16) + 56LL) )
          {
            if ( v33 )
            {
              v36 = *(_QWORD *)(*(_QWORD *)(v33 + 312) + 40LL);
            }
            else
            {
              v36 = 0LL;
            }
            IoAddTriageDumpDataBlock(*(_QWORD *)(v36 + 16) + 56LL, (PVOID)2, v22, v23);
            v38 = *(_QWORD *)(a1 + 16);
            if ( v38 )
            {
              v39 = *(_QWORD *)(*(_QWORD *)(v38 + 312) + 40LL);
              v40 = v39;
            }
            else
            {
              v39 = 0LL;
              v40 = 0LL;
            }
            IoAddTriageDumpDataBlock(
              *(_QWORD *)(*(_QWORD *)(v39 + 16) + 64LL),
              (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v40 + 16) + 56LL),
              v39,
              v37);
          }
        }
      }
    }
    goto LABEL_61;
  }
  if ( *(_DWORD *)(a1 + 8) != 1 )
  {
    if ( *(_DWORD *)(a1 + 8) == 2 )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 296LL) + 112LL;
      goto LABEL_22;
    }
    if ( *(_DWORD *)(a1 + 8) == 3 )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
      goto LABEL_22;
    }
    if ( *(_DWORD *)(a1 + 8) != 4 )
    {
      return 3221225659LL;
    }
  }
  v9 = *(_QWORD *)(a1 + 24);
LABEL_22:
  v10 = *(_QWORD *)(v9 + 392);
  if ( *(_DWORD *)(v10 + 88) != *(_DWORD *)(v9 + 88) )
  {
    goto LABEL_62;
  }
  if ( (_DWORD)v6 == 1 )
  {
    v11 = *((_QWORD *)a2 + 2);
    v12 = *((_WORD *)a2 + 4);
    return KeIntSteerAssignCpuSet(v10, v12, v11);
  }
  result = 3221225473LL;
  if ( !(_DWORD)v6 )
  {
    v12 = 0;
    v11 = 0LL;
    return KeIntSteerAssignCpuSet(v10, v12, v11);
  }
  return result;
}
