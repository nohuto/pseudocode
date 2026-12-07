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
  __int64 *v11; // r8
  unsigned __int16 *v12; // rdi
  unsigned int v13; // r11d
  unsigned __int16 v14; // ax
  __int64 v15; // rdi
  __int64 *v16; // rsi
  __int64 v17; // rbx
  int v18; // eax
  int v19; // edi
  __int64 *v20; // r12
  unsigned __int64 v21; // rbx
  _WORD *v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rdx
  USHORT v25; // ax
  __int64 v27; // [rsp+28h] [rbp-70h] BYREF
  unsigned int i; // [rsp+30h] [rbp-68h]
  unsigned int Size[3]; // [rsp+34h] [rbp-64h]
  __int64 *j; // [rsp+40h] [rbp-58h]
  __int64 *v31; // [rsp+48h] [rbp-50h]
  const WCHAR *v32; // [rsp+50h] [rbp-48h]
  __int64 v33; // [rsp+58h] [rbp-40h]
  __int64 v34; // [rsp+60h] [rbp-38h]
  USHORT IntegerAtom; // [rsp+B8h] [rbp+20h] BYREF
  __int16 v37; // [rsp+BAh] [rbp+22h]

  v37 = HIWORD(a4);
  v6 = a1;
  v34 = a1;
  v7 = 0LL;
  v33 = 0LL;
  v31 = 0LL;
  Size[0] = 0;
  IntegerAtom = 0;
  v8 = 0LL;
  v27 = 0LL;
  if ( RtlpLockAtomTable(a1) )
  {
    v9 = RtlGetIntegerAtom(a2, &IntegerAtom);
    v10 = 0LL;
    if ( v9 )
    {
      v25 = IntegerAtom;
      if ( IntegerAtom >= 0xC000u )
      {
        v25 = 0;
        IntegerAtom = 0;
        v19 = -1073741811;
      }
      else
      {
        v19 = 0;
      }
      if ( a3 )
      {
        *a3 = v25;
      }
      goto LABEL_53;
    }
    if ( !*a2 )
    {
      v19 = -1073741773;
      goto LABEL_53;
    }
    v11 = &v27;
    i = 0;
    v32 = 0LL;
    j = 0LL;
    *(_QWORD *)&Size[1] = 0LL;
    if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v12 = a2;
      v32 = a2;
      v13 = 0;
      for ( i = 0; ; i = v13 )
      {
        v14 = *v12;
        if ( !*v12 )
        {
          break;
        }
        v32 = ++v12;
        if ( v14 >= 0x61u )
        {
          if ( v14 > 0x7Au )
          {
            v14 = NLS_UPCASE(qword_1801C3038, v14, v11);
            LODWORD(v10) = 0;
          }
          else
          {
            v14 -= 32;
          }
        }
        v13 += v14 + (v14 >> 1) + 2 * v14;
      }
      v15 = v12 - a2;
      if ( (unsigned int)v15 > 0xFF )
      {
        v16 = 0LL;
        j = 0LL;
        v17 = 0LL;
        *(_QWORD *)&Size[1] = 0LL;
      }
      else
      {
        v16 = (__int64 *)(v6 + 8 * (v13 % *(_DWORD *)(v6 + 64) + 9LL));
        for ( j = v16; ; j = (__int64 *)v17 )
        {
          v17 = *v16;
          *(_QWORD *)&Size[1] = v17;
          if ( !v17 )
          {
            break;
          }
          if ( *(unsigned __int8 *)(v17 + 16) == (_DWORD)v15 )
          {
            v18 = wcsicmp((const wchar_t *)(v17 + 18), a2);
            LODWORD(v10) = 0;
            if ( !v18 )
            {
              break;
            }
          }
          v16 = (__int64 *)v17;
        }
      }
      v31 = v16;
      if ( !v17 )
      {
        Size[0] = 2 * v15;
      }
      v7 = v33;
    }
    else
    {
      v17 = 0LL;
      *(_QWORD *)&Size[1] = 0LL;
      if ( (unsigned __int16)a2 >= 0xC000u )
      {
        v17 = RtlpAtomMapAtomToHandleEntry(a1, (unsigned __int16)a2 & 0x3FFF);
        *(_QWORD *)&Size[1] = v17;
      }
      v31 = v10;
    }
    if ( v17 )
    {
      if ( v17 == -12 )
      {
        v19 = -1073741801;
        goto LABEL_24;
      }
      v27 = v17 + 12;
      v8 = (_WORD *)(v17 + 12);
    }
    v7 = v17;
    v19 = (int)v10;
LABEL_24:
    if ( v19 >= 0 )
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
        v19 = (int)v10;
      }
      else
      {
        v20 = v31;
        if ( v31 )
        {
          v19 = -1073741801;
          v21 = Size[0];
          v22 = RtlpAllocateAtomTableEntry(Size[0], &v27);
          v23 = (__int64)v22;
          if ( v22 )
          {
            memmove(v22 + 9, a2, (unsigned int)v21);
            v24 = (unsigned __int8)(v21 >> 1);
            *(_BYTE *)(v23 + 16) = v24;
            *(_WORD *)(v23 + 2 * v24 + 18) = 0;
            v6 = a1;
            if ( RtlpInsertStringAtom(a1, v23) )
            {
              *(_WORD *)(v23 + 10) = *(_WORD *)(v23 + 8) | 0xC000;
              *v20 = v23;
              if ( a3 )
              {
                *a3 = *(_WORD *)(v23 + 10);
              }
              v19 = 0;
            }
            else
            {
              RtlpSysVolFree((PVOID)v23);
            }
            goto LABEL_53;
          }
        }
        else
        {
          v19 = -1073741811;
        }
      }
    }
    v6 = a1;
LABEL_53:
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v6 + 8));
    return (unsigned int)v19;
  }
  return 3221225485LL;
}
