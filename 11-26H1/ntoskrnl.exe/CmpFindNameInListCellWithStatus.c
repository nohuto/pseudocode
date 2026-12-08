/*
 * XREFs of CmpFindNameInListCellWithStatus
 * Callers:
 *     CmpValueEnumStackMatchingValueInUpperLayer
 * Callees:
 *     CmpCompareCompressedName
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlCompareUnicodeStrings
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpFindNameInListCellWithStatus(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        unsigned int a3,
        unsigned __int8 **a4,
        int a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned __int8 **v8; // rdi
  __int64 v9; // rdx
  unsigned int v10; // r8d
  __int64 result; // rax
  int v12; // esi
  unsigned int i; // r12d
  bool v14; // zf
  unsigned int *v15; // rbx
  unsigned int v16; // edx
  unsigned __int64 CellPaged; // rax
  const WCHAR *v18; // r14
  unsigned __int64 v19; // rbp
  WCHAR *v20; // r15
  unsigned __int16 v21; // bx
  LONG v22; // edi
  WCHAR v23; // si
  WCHAR v24; // di
  WCHAR v25; // ax
  WCHAR v26; // di
  WCHAR v27; // cx
  WCHAR v28; // si
  WCHAR v29; // ax
  WCHAR v30; // [rsp+30h] [rbp-68h]
  __int64 v31; // [rsp+38h] [rbp-60h] BYREF
  unsigned int *v32; // [rsp+40h] [rbp-58h]
  UNICODE_STRING v33; // [rsp+48h] [rbp-50h] BYREF
  int v37; // [rsp+C0h] [rbp+28h]

  v31 = 0LL;
  v8 = a4;
  v33 = 0LL;
  HvpGetCellContextInitialize((__int64)&v31);
  if ( v10 )
  {
    v12 = a5 & 0x10000;
    v37 = a5 & 0x10000;
    for ( i = 0; i < v10; ++i )
    {
      v14 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
      v15 = (unsigned int *)(v9 + 4LL * i);
      v16 = *v15;
      v32 = v15;
      if ( v14 )
      {
        CellPaged = HvpGetCellPaged(BugCheckParameter3, v16, &v31);
      }
      else
      {
        CellPaged = HvpGetCellFlat(BugCheckParameter3, v16, (unsigned int *)&v31);
      }
      v14 = (*(_BYTE *)(CellPaged + 16) & 1) == 0;
      v18 = (const WCHAR *)(CellPaged + 20);
      v19 = *(unsigned __int16 *)(CellPaged + 2);
      v33.Buffer = (wchar_t *)(CellPaged + 20);
      v33.Length = v19;
      v33.MaximumLength = v19;
      if ( v14 )
      {
        if ( v12 )
        {
          v22 = -(int)CmpCompareCompressedName(&v33, v8[1], *(_WORD *)v8, 0);
        }
        else
        {
          v22 = RtlCompareUnicodeStrings(
                  (PCWCH)v8[1],
                  (unsigned __int64)*(unsigned __int16 *)v8 >> 1,
                  v18,
                  v19 >> 1,
                  1u);
        }
      }
      else
      {
        v20 = (WCHAR *)v8[1];
        v21 = *(_WORD *)v8;
        if ( v12 )
        {
          while ( v21 && (_WORD)v19 )
          {
            v25 = *(unsigned __int8 *)v20;
            v26 = *(unsigned __int8 *)v18;
            if ( (_BYTE)v25 != (_BYTE)v26 )
            {
              v30 = *(unsigned __int8 *)v20;
              v27 = v30;
              v28 = *(unsigned __int8 *)v18;
              if ( (unsigned __int8)v25 >= 0x61u )
              {
                if ( (unsigned __int8)v25 > 0x7Au )
                {
                  v27 = RtlUpcaseUnicodeChar(v25);
                }
                else
                {
                  v27 = v25 - 32;
                }
                v30 = v27;
              }
              if ( (unsigned __int8)v26 >= 0x61u )
              {
                if ( (unsigned __int8)v26 > 0x7Au )
                {
                  v29 = RtlUpcaseUnicodeChar(v26);
                  v27 = v30;
                  v28 = v29;
                }
                else
                {
                  v28 = v26 - 32;
                }
              }
              v22 = v27 - v28;
              if ( v27 != v28 )
              {
                goto LABEL_14;
              }
            }
            v20 = (WCHAR *)((char *)v20 + 1);
            --v21;
            v18 = (const WCHAR *)((char *)v18 + 1);
            LOWORD(v19) = v19 - 1;
          }
        }
        else
        {
          for ( v21 >>= 1; v21 && (_WORD)v19; --v21 )
          {
            v23 = *v20;
            v24 = *(unsigned __int8 *)v18;
            if ( *v20 != v24 )
            {
              if ( v23 >= 0x61u )
              {
                if ( v23 > 0x7Au )
                {
                  v23 = RtlUpcaseUnicodeChar(v23);
                }
                else
                {
                  v23 -= 32;
                }
              }
              if ( (unsigned __int8)v24 >= 0x61u )
              {
                if ( (unsigned __int8)v24 > 0x7Au )
                {
                  v24 = RtlUpcaseUnicodeChar(v24);
                }
                else
                {
                  v24 -= 32;
                }
              }
              v22 = v23 - v24;
              if ( v22 )
              {
                goto LABEL_14;
              }
            }
            ++v20;
            v18 = (const WCHAR *)((char *)v18 + 1);
            LOWORD(v19) = v19 - 1;
          }
        }
        v22 = v21 - (unsigned __int16)v19;
LABEL_14:
        v15 = v32;
        v12 = v37;
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v31);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v31);
      }
      if ( !v22 )
      {
        result = 0LL;
        *a7 = *v15;
        if ( a6 )
        {
          *a6 = i;
        }
        return result;
      }
      v8 = a4;
      v10 = a3;
      v9 = a2;
    }
    *a7 = -1;
    if ( a6 )
    {
      *a6 = v10;
    }
    return 3221225524LL;
  }
  else
  {
    *a7 = -1;
    if ( a6 )
    {
      *a6 = 0;
    }
    return 3221225524LL;
  }
}
