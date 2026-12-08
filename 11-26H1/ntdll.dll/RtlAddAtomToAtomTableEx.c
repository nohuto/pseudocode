/*
 * XREFs of RtlAddAtomToAtomTableEx
 * Callers:
 *     RtlAddAtomToAtomTable
 * Callees:
 *     _wcsicmp
 *     memmove
 *     NLS_UPCASE
 *     RtlGetIntegerAtom
 *     RtlpAllocateAtomTableEntry
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpInsertStringAtom
 *     RtlpLockAtomTable
 *     RtlpSysVolFree
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlAddAtomToAtomTableEx(__int64 a1, WCHAR *a2, USHORT *a3, int a4)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  _WORD *v8; // r12
  BOOLEAN v9; // al
  __int64 *v10; // r10
  unsigned __int16 *v11; // rdi
  unsigned int v12; // r11d
  unsigned __int16 v13; // ax
  __int64 v14; // rdi
  __int64 *v15; // rsi
  __int64 v16; // rbx
  int v17; // eax
  int v18; // edi
  __int64 *v19; // r12
  unsigned __int64 v20; // rbx
  _WORD *v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rdx
  USHORT v24; // ax
  __int64 v26; // [rsp+28h] [rbp-70h] BYREF
  unsigned int i; // [rsp+30h] [rbp-68h]
  unsigned int Size[3]; // [rsp+34h] [rbp-64h]
  __int64 *j; // [rsp+40h] [rbp-58h]
  __int64 *v30; // [rsp+48h] [rbp-50h]
  const WCHAR *v31; // [rsp+50h] [rbp-48h]
  __int64 v32; // [rsp+58h] [rbp-40h]
  __int64 v33; // [rsp+60h] [rbp-38h]
  USHORT IntegerAtom; // [rsp+B8h] [rbp+20h] BYREF
  __int16 v36; // [rsp+BAh] [rbp+22h]

  v36 = HIWORD(a4);
  v6 = a1;
  v33 = a1;
  v7 = 0LL;
  v32 = 0LL;
  v30 = 0LL;
  Size[0] = 0;
  IntegerAtom = 0;
  v8 = 0LL;
  v26 = 0LL;
  if ( RtlpLockAtomTable(a1) )
  {
    v9 = RtlGetIntegerAtom(a2, &IntegerAtom);
    v10 = 0LL;
    if ( v9 )
    {
      v24 = IntegerAtom;
      if ( IntegerAtom >= 0xC000u )
      {
        v24 = 0;
        IntegerAtom = 0;
        v18 = -1073741811;
      }
      else
      {
        v18 = 0;
      }
      if ( a3 )
      {
        *a3 = v24;
      }
      goto LABEL_53;
    }
    if ( !*a2 )
    {
      v18 = -1073741773;
      goto LABEL_53;
    }
    i = 0;
    v31 = 0LL;
    j = 0LL;
    *(_QWORD *)&Size[1] = 0LL;
    if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v11 = a2;
      v31 = a2;
      v12 = 0;
      for ( i = 0; ; i = v12 )
      {
        v13 = *v11;
        if ( !*v11 )
        {
          break;
        }
        v31 = ++v11;
        if ( v13 >= 0x61u )
        {
          if ( v13 > 0x7Au )
          {
            v13 = NLS_UPCASE(qword_1801C3038, v13);
            LODWORD(v10) = 0;
          }
          else
          {
            v13 -= 32;
          }
        }
        v12 += v13 + (v13 >> 1) + 2 * v13;
      }
      v14 = v11 - a2;
      if ( (unsigned int)v14 > 0xFF )
      {
        v15 = 0LL;
        j = 0LL;
        v16 = 0LL;
        *(_QWORD *)&Size[1] = 0LL;
      }
      else
      {
        v15 = (__int64 *)(v6 + 8 * (v12 % *(_DWORD *)(v6 + 64) + 9LL));
        for ( j = v15; ; j = (__int64 *)v16 )
        {
          v16 = *v15;
          *(_QWORD *)&Size[1] = v16;
          if ( !v16 )
          {
            break;
          }
          if ( *(unsigned __int8 *)(v16 + 16) == (_DWORD)v14 )
          {
            v17 = wcsicmp((const wchar_t *)(v16 + 18), a2);
            LODWORD(v10) = 0;
            if ( !v17 )
            {
              break;
            }
          }
          v15 = (__int64 *)v16;
        }
      }
      v30 = v15;
      if ( !v16 )
      {
        Size[0] = 2 * v14;
      }
      v7 = v32;
    }
    else
    {
      v16 = 0LL;
      *(_QWORD *)&Size[1] = 0LL;
      if ( (unsigned __int16)a2 >= 0xC000u )
      {
        v16 = RtlpAtomMapAtomToHandleEntry(a1, (unsigned __int16)a2 & 0x3FFF);
        *(_QWORD *)&Size[1] = v16;
      }
      v30 = v10;
    }
    if ( v16 )
    {
      if ( v16 == -12 )
      {
        v18 = -1073741801;
        goto LABEL_24;
      }
      v26 = v16 + 12;
      v8 = (_WORD *)(v16 + 12);
    }
    v7 = v16;
    v18 = (int)v10;
LABEL_24:
    if ( v18 >= 0 )
    {
      if ( v7 )
      {
        if ( *v8 == 0xFFFF )
        {
          v8[1] |= 1u;
        }
        else
        {
          ++*v8;
        }
        if ( a3 )
        {
          *a3 = *(_WORD *)(v7 + 10);
        }
        v18 = (int)v10;
      }
      else
      {
        v19 = v30;
        if ( v30 )
        {
          v18 = -1073741801;
          v20 = Size[0];
          v21 = RtlpAllocateAtomTableEntry(Size[0], &v26);
          v22 = (__int64)v21;
          if ( v21 )
          {
            memmove(v21 + 9, a2, (unsigned int)v20);
            v23 = (unsigned __int8)(v20 >> 1);
            *(_BYTE *)(v22 + 16) = v23;
            *(_WORD *)(v22 + 2 * v23 + 18) = 0;
            v6 = a1;
            if ( RtlpInsertStringAtom(a1, v22) )
            {
              *(_WORD *)(v22 + 10) = *(_WORD *)(v22 + 8) | 0xC000;
              *v19 = v22;
              if ( a3 )
              {
                *a3 = *(_WORD *)(v22 + 10);
              }
              v18 = 0;
            }
            else
            {
              RtlpSysVolFree((PVOID)v22);
            }
            goto LABEL_53;
          }
        }
        else
        {
          v18 = -1073741811;
        }
      }
    }
    v6 = a1;
LABEL_53:
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v6 + 8));
    return (unsigned int)v18;
  }
  return 3221225485LL;
}
