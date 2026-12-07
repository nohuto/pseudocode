/*
 * XREFs of IommupHvGetPageFault
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvGetPageFault(
        unsigned int *a1,
        _DWORD *a2,
        _QWORD *a3,
        _WORD *a4,
        unsigned __int64 *a5,
        __int64 *a6)
{
  __int64 v9; // rax
  __int64 v10; // r8
  int v11; // ecx
  __int64 v12; // r10
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx

  v9 = **((_QWORD **)a1 + 1);
  if ( (_DWORD)v9 == HIDWORD(v9) )
  {
    if ( *(_BYTE *)(*((_QWORD *)a1 + 1) + 9LL) )
    {
      guard_dispatch_icall_no_overrides(*a1);
    }
    return 0LL;
  }
  else
  {
    v10 = *((_QWORD *)a1 + 2);
    v11 = 0;
    v12 = 32LL * (unsigned int)v9;
    v13 = v9 + 1;
    v14 = *(_QWORD *)(v12 + v10 + 8);
    if ( v13 != 128 )
    {
      v11 = v13;
    }
    v15 = *(_QWORD *)(v12 + v10);
    v16 = *(_QWORD *)(v12 + v10 + 16);
    **((_DWORD **)a1 + 1) = v11;
    if ( v14 >= 0 )
    {
      if ( (v14 & 0x400) != 0 )
      {
        v18 = ((unsigned __int64)v14 >> 11) & 0xFFFFF;
      }
      else
      {
        LODWORD(v18) = -1;
      }
      *a2 = v18;
      *a3 = v15;
      *a4 = v14 & 0x1FF;
      *a5 = v16 & 0xFFFFFFFFFFFFF000uLL;
      v19 = v16 & 1 | 2;
      if ( (v16 & 2) == 0 )
      {
        v19 = v16 & 1;
      }
      v20 = v19 | 4;
      if ( (v16 & 4) == 0 )
      {
        v20 = v19;
      }
      v21 = v20 | 8;
      if ( (v16 & 8) == 0 )
      {
        v21 = v20;
      }
      v17 = v21 | 0x10;
      if ( (v14 & 0x200) == 0 )
      {
        v17 = v21;
      }
    }
    else
    {
      *a2 = -1;
      *a3 = 0LL;
      *a4 = -1;
      *a5 = 0LL;
      v17 = 32LL;
    }
    *a6 = v17;
    return 1LL;
  }
}
