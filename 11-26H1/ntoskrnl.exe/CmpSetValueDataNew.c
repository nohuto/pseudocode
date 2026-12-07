/*
 * XREFs of CmpSetValueDataNew
 * Callers:
 *     CmpAddValueKeyNew
 *     CmpCopyValue
 *     CmpSetValueKeyExisting
 *     CmpSetValueKeyNew
 * Callees:
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     memset_0
 */

__int64 __fastcall CmpSetValueDataNew(ULONG_PTR BugCheckParameter2, char *Src, size_t Size, int a4, unsigned int *a5)
{
  size_t v5; // r14
  __int64 result; // rax
  __int64 *v10; // rdx
  unsigned int *v11; // r12
  __int64 v12; // rsi
  unsigned int v13; // ecx
  int v14; // eax
  int v15; // r15d
  ULONG_PTR v16; // rdx
  unsigned int *v17; // rdi
  unsigned int v18; // ecx
  unsigned int v19; // eax
  size_t v20; // r8
  unsigned __int16 v21; // ax
  ULONG_PTR v22; // rdx
  bool v23; // zf
  void *v24; // [rsp+30h] [rbp-30h] BYREF
  __int64 v25; // [rsp+38h] [rbp-28h] BYREF
  __int64 v26; // [rsp+40h] [rbp-20h] BYREF
  __int64 v27; // [rsp+48h] [rbp-18h] BYREF
  void *v28; // [rsp+50h] [rbp-10h] BYREF
  unsigned int *v29; // [rsp+58h] [rbp-8h]
  __int64 v30; // [rsp+A0h] [rbp+40h] BYREF
  int v31; // [rsp+B8h] [rbp+58h]

  v31 = a4;
  v5 = (unsigned int)Size;
  v28 = 0LL;
  v25 = 0xFFFFFFFFLL;
  if ( *(_DWORD *)(BugCheckParameter2 + 220) < 4u || (unsigned int)(Size - 16345) > 0x7FFFC026 )
  {
    result = HvAllocateCell(BugCheckParameter2, Size, a4, a5, &v28, (__int64)&v25);
    if ( (int)result < 0 )
    {
      return result;
    }
    memmove(v28, Src, v5);
    v10 = &v25;
    goto LABEL_5;
  }
  v27 = 0xFFFFFFFFLL;
  v26 = 0xFFFFFFFFLL;
  v30 = 0LL;
  v11 = 0LL;
  v24 = 0LL;
  result = HvAllocateCell(BugCheckParameter2, 8, a4, a5, &v30, (__int64)&v27);
  if ( (int)result < 0 )
  {
    return result;
  }
  v12 = v30;
  v13 = v5 + 16343;
  *(_DWORD *)v30 = 25188;
  v29 = (unsigned int *)(v12 + 4);
  *(_DWORD *)(v12 + 4) = -1;
  if ( (int)v5 + 16343 < (unsigned int)v5 )
  {
    v15 = -1073741675;
  }
  else
  {
    if ( v13 >= 0x3FD80000 )
    {
      v15 = -1073741675;
    }
    else
    {
      LODWORD(v30) = (unsigned __int16)(v13 / 0x3FD8);
      v14 = HvAllocateCell(BugCheckParameter2, 4 * (int)v30, a4, (unsigned int *)(v12 + 4), &v24, (__int64)&v26);
      v11 = (unsigned int *)v24;
      v15 = v14;
      if ( v14 >= 0 )
      {
        v18 = v30;
        if ( (_WORD)v30 )
        {
          memset_0(v24, -1, 4LL * (unsigned __int16)v30);
          v18 = v30;
        }
        v19 = 0;
        while ( 1 )
        {
          LODWORD(v24) = v19;
          if ( v19 >= v18 )
          {
            break;
          }
          v15 = HvAllocateCell(
                  BugCheckParameter2,
                  16344,
                  v31,
                  &v11[*(unsigned __int16 *)(v12 + 2)],
                  &v28,
                  (__int64)&v25);
          if ( v15 < 0 )
          {
            goto LABEL_13;
          }
          v20 = (unsigned int)v5;
          if ( (unsigned int)v5 > 0x3FD8 )
          {
            v20 = 16344LL;
          }
          memmove(v28, Src, v20);
          if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v25);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v25);
          }
          ++*(_WORD *)(v12 + 2);
          Src += 16344;
          LODWORD(v5) = v5 - 16344;
          v18 = v30;
          v19 = (_DWORD)v24 + 1;
          v28 = 0LL;
        }
        if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v26);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v26);
        }
        v10 = &v27;
LABEL_5:
        if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter2, (__int64)v10);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)v10);
        }
        return 0LL;
      }
    }
LABEL_13:
    if ( v11 )
    {
      v21 = *(_WORD *)(v12 + 2);
      if ( v21 )
      {
        do
        {
          v22 = v11[v21];
          if ( (_DWORD)v22 != -1 )
          {
            HvFreeCell(BugCheckParameter2, v22);
          }
          v23 = (*(_WORD *)(v12 + 2))-- == 1;
          v21 = *(_WORD *)(v12 + 2);
        }
        while ( !v23 );
      }
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v26);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v26);
      }
    }
  }
  v16 = *v29;
  if ( (_DWORD)v16 != -1 )
  {
    HvFreeCell(BugCheckParameter2, v16);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v27);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v27);
  }
  v17 = a5;
  HvFreeCell(BugCheckParameter2, *a5);
  result = (unsigned int)v15;
  *v17 = -1;
  return result;
}
