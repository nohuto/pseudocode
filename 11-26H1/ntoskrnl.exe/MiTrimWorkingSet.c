/*
 * XREFs of MiTrimWorkingSet
 * Callers:
 *     MiEmptyWorkingSetInitiate
 *     MiForcedTrim
 *     MiTrimAllWorkingSets
 *     MiWalkAllHardLimitWorkingSets
 *     MiWalkAllWorkingSets
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiComputeHardTrimSize
 *     MiEmptyWorkingSetConverge
 *     MiFastTrimWorkingSet
 *     MiLogTrimWs
 *     MiTrimmedEnough
 */

__int64 __fastcall MiTrimWorkingSet(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char a4,
        unsigned int a5,
        int a6)
{
  unsigned __int64 v10; // rdx
  int v11; // ecx
  unsigned int v12; // ecx
  ULONG_PTR *v13; // rax
  int v14; // eax
  bool v15; // zf
  _QWORD *v16; // r9
  __int64 v17; // rdx
  unsigned int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int8 v21; // di
  unsigned __int8 v22; // r14
  __int64 v24; // rcx
  unsigned __int64 v25; // r14
  int v26; // r8d
  unsigned __int64 v27; // r11
  int v28; // [rsp+40h] [rbp-208h] BYREF
  unsigned int v29; // [rsp+44h] [rbp-204h]
  char v30; // [rsp+49h] [rbp-1FFh]
  __int64 v31; // [rsp+60h] [rbp-1E8h]
  __int64 v32; // [rsp+70h] [rbp-1D8h]
  __int64 (__fastcall *v34)(__int64, unsigned __int64, int); // [rsp+E8h] [rbp-160h]
  __int64 (__fastcall *v35)(); // [rsp+F0h] [rbp-158h]
  int *v36; // [rsp+F8h] [rbp-150h]
  int v37; // [rsp+100h] [rbp-148h] BYREF
  unsigned __int64 v38; // [rsp+108h] [rbp-140h]
  __int64 v39; // [rsp+110h] [rbp-138h]
  __int64 v40; // [rsp+120h] [rbp-128h]
  __int64 v41; // [rsp+128h] [rbp-120h]
  __int64 v42; // [rsp+130h] [rbp-118h]
  unsigned __int64 v43; // [rsp+138h] [rbp-110h]
  __int64 v44; // [rsp+158h] [rbp-F0h]

  memset_0(&v37, 0, 0x100uLL);
  memset_0(&v28, 0, 0xC0uLL);
  v10 = 0LL;
  if ( (a6 & 0x10) != 0 )
  {
    if ( (a6 & 0x40) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 136);
      v11 = v37 | 0x8000;
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 152);
      v11 = v37;
    }
    if ( v10 <= a3 )
    {
      return 0LL;
    }
    a2 = v10 - a3;
  }
  else
  {
    v11 = v37;
  }
  v12 = a5 & 0xF | v11 & 0xFFFFFFF0;
  v37 = v12;
  if ( (a6 & 2) != 0 )
  {
    v12 |= 0x200u;
    v37 = v12;
  }
  if ( (a6 & 4) != 0 )
  {
    v12 |= 0x400u;
    v37 = v12;
  }
  if ( (a6 & 1) != 0 )
  {
    v12 |= 0x800u;
    v37 = v12;
  }
  if ( (a6 & 8) != 0 )
  {
    v12 |= 0x1000u;
    v37 = v12;
  }
  if ( (a6 & 0x10) != 0 )
  {
    v43 = v10;
    v37 = v12 | 0x4000;
  }
  if ( (a6 & 0x80u) == 0 && (*(_DWORD *)(a1 + 184) & 0x10) != 0 )
  {
    v25 = *(_QWORD *)(a1 + 136);
    if ( v25 > MiComputeHardTrimSize(*(_QWORD *)(a1 + 128), 0x5Au, 0x64u) )
    {
      a2 = v25 - MiComputeHardTrimSize(v27, v26 - 15, v26 - 15 + 35);
    }
  }
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v13 = &MiSystemPartition;
  }
  else
  {
    v13 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
  }
  if ( *((_DWORD *)v13 + 4539) )
  {
    v37 |= 0x100u;
  }
  v14 = *(_DWORD *)(a1 + 184);
  if ( (v14 & 0xF) == 0 )
  {
    if ( *(_QWORD *)(a1 + 624) )
    {
LABEL_26:
      v44 = 1LL;
      goto LABEL_27;
    }
    v15 = (*(_QWORD *)(a1 - 656) & 0xFFFFFFFFFFFFFFFCuLL) == 0;
LABEL_25:
    if ( v15 )
    {
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  if ( (MiFlags & 0x4000000000LL) != 0 )
  {
    v15 = (v14 & 0x40) == 0;
    goto LABEL_25;
  }
LABEL_27:
  v16 = *(_QWORD **)(a1 + 16);
  v17 = 0LL;
  v42 = 0LL;
  v18 = a5;
  if ( a5 < 8 )
  {
    do
    {
      v19 = v18++;
      v17 = *(_QWORD *)(a1 + 8 * v19 + 56) + v42;
      v42 = v17;
    }
    while ( v18 < 8 );
    if ( v17 )
    {
      if ( (v37 & 0x4000) != 0 && a2 > v43 )
      {
        a2 = v43;
      }
      v38 = a2;
      v28 = 14;
      v31 = a1;
      v30 = a4;
      v29 = v29 & 0xFFFF0FFF | ((a5 & 0xF) << 12);
      v36 = &v37;
      v34 = MiTrimPte;
      v35 = MiTrimWorkingSetTail;
      v20 = v32;
      if ( !*v16 )
      {
        v20 = -1LL;
      }
      v32 = v20;
      if ( (a6 & 0x26) != 0 )
      {
        MiEmptyWorkingSetConverge((__int64)&v28, a6);
      }
      else
      {
        v21 = 8;
        do
        {
          --v21;
          v22 = 8;
          while ( v22 != v21 )
          {
            if ( *(_QWORD *)(a1 + 8LL * --v22 + 56) )
            {
              v29 = v29 & 0xFFFF0FFF | ((v21 & 0xF) << 12);
              MiFastTrimWorkingSet((__int64)&v28, v22, 0);
              if ( MiTrimmedEnough(a1, (__int64)&v37) )
              {
                v21 = a5;
                break;
              }
            }
          }
        }
        while ( v21 != a5 );
      }
      v17 = v42;
    }
  }
  if ( (a6 & 0x20) == 0
    && *(_QWORD *)&qword_140E369A0
    && **(_DWORD **)&qword_140E369A0
    && (*(_BYTE *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 1) != 0 )
  {
    v24 = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL);
    if ( (v24 & 1) == v24 )
    {
      MiLogTrimWs(v24, a1, v40, v41, v39, v17, a5, a6);
    }
  }
  return v39;
}
