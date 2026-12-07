/*
 * XREFs of RtlAddAtomToAtomTableEx
 * Callers:
 *     NtAddAtomEx
 *     RtlAddAtomToAtomTable
 * Callees:
 *     memmove
 *     RtlGetIntegerAtom
 *     RtlpAllocateAtomTableEntry
 *     RtlpFreeAtom
 *     RtlpHashStringToAtom
 *     RtlpInsertStringAtom
 *     RtlpLockAtomTable
 *     RtlpUnlockAtomTable
 */

__int64 __fastcall RtlAddAtomToAtomTableEx(__int64 a1, WCHAR *a2, USHORT *a3, char a4)
{
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int16 v11; // ax
  __int64 *v12; // r13
  __int64 v13; // rax
  __int64 v14; // rsi
  unsigned __int64 v15; // rbx
  __int16 v16; // ax
  USHORT v17; // cx
  USHORT IntegerAtom[2]; // [rsp+40h] [rbp-58h] BYREF
  int v20; // [rsp+44h] [rbp-54h]
  size_t Size; // [rsp+48h] [rbp-50h] BYREF
  __int64 v22; // [rsp+50h] [rbp-48h] BYREF
  __int64 v23; // [rsp+58h] [rbp-40h] BYREF
  __int64 *v24; // [rsp+60h] [rbp-38h] BYREF

  v23 = 0LL;
  v24 = 0LL;
  LODWORD(Size) = 0;
  IntegerAtom[0] = 0;
  v22 = 0LL;
  if ( RtlpLockAtomTable(a1) )
  {
    if ( RtlGetIntegerAtom(a2, IntegerAtom) )
    {
      v17 = IntegerAtom[0];
      if ( IntegerAtom[0] >= 0xC000u )
      {
        v17 = 0;
        IntegerAtom[0] = 0;
        v8 = -1073741811;
        v20 = -1073741811;
      }
      else
      {
        v8 = 0;
        v20 = 0;
      }
      if ( a3 )
      {
        *a3 = v17;
      }
      goto LABEL_35;
    }
    if ( *a2 )
    {
      v8 = RtlpHashStringToAtom(a1, a2, 0, (__int64 *)&v24, &Size, &v22, &v23);
      v20 = v8;
      if ( v8 < 0 )
      {
        goto LABEL_35;
      }
      v9 = v23;
      if ( v23 )
      {
        v10 = v22;
        if ( v22 != v23 + 16 && !*(_WORD *)(v22 + 20) )
        {
          v16 = *(_WORD *)(v23 + 36);
          if ( v16 == -1 )
          {
            *(_WORD *)(v23 + 38) |= 1u;
          }
          else
          {
            *(_WORD *)(v23 + 36) = v16 + 1;
          }
        }
        v11 = *(_WORD *)(v10 + 20);
        if ( v11 == -1 )
        {
          *(_WORD *)(v10 + 22) |= 1u;
        }
        else
        {
          *(_WORD *)(v10 + 20) = v11 + 1;
        }
        if ( a3 )
        {
          *a3 = *(_WORD *)(v9 + 10);
        }
        v8 = 0;
        v20 = 0;
        goto LABEL_35;
      }
      v12 = v24;
      if ( v24 )
      {
        v8 = -1073741801;
        v20 = -1073741801;
        v13 = RtlpAllocateAtomTableEntry(Size, &v22, a4);
        v14 = v13;
        v23 = v13;
        if ( v13 )
        {
          v15 = (unsigned int)Size;
          memmove((void *)(v13 + 42), a2, (unsigned int)Size);
          v15 >>= 1;
          *(_BYTE *)(v14 + 40) = v15;
          *(_WORD *)(v14 + 2LL * (unsigned __int8)v15 + 42) = 0;
          if ( !RtlpInsertStringAtom(a1, v14) )
          {
            if ( v22 && v22 != v14 + 16 )
            {
              RtlpFreeAtom(v22);
            }
            RtlpFreeAtom(v14);
            goto LABEL_35;
          }
          *(_WORD *)(v14 + 10) = *(_WORD *)(v14 + 8) | 0xC000;
          *v12 = v14;
          if ( a3 )
          {
            *a3 = *(_WORD *)(v14 + 10);
          }
          v8 = 0;
          goto LABEL_19;
        }
LABEL_35:
        RtlpUnlockAtomTable(a1);
        return (unsigned int)v8;
      }
      v8 = -1073741811;
    }
    else
    {
      v8 = -1073741773;
    }
LABEL_19:
    v20 = v8;
    goto LABEL_35;
  }
  return 3221225485LL;
}
