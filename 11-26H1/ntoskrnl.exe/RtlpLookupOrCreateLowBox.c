/*
 * XREFs of RtlpLookupOrCreateLowBox
 * Callers:
 *     RtlLookupAtomInAtomTable
 *     RtlpHashStringToAtom
 * Callees:
 *     RtlpAllocateAtom
 *     RtlpQueryLowBoxId
 */

_QWORD *__fastcall RtlpLookupOrCreateLowBox(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v5; // rbx
  int LowBoxId; // esi
  _QWORD *result; // rax
  __int16 v8; // cx
  __int16 v9; // dx
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  __int16 v12; // ax

  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    return (_QWORD *)(a2 + 16);
  }
  v5 = (_QWORD *)(a2 + 16);
  LowBoxId = RtlpQueryLowBoxId();
  if ( !LowBoxId )
  {
    return v5;
  }
  for ( result = (_QWORD *)*v5; result != v5; result = (_QWORD *)*result )
  {
    if ( *((_DWORD *)result + 4) == LowBoxId )
    {
      if ( a3 )
      {
        v8 = *((_WORD *)result + 11);
        if ( (v8 & 4) == 0 )
        {
          v9 = *((_WORD *)result + 10);
          if ( v9 == -1 )
          {
            v8 |= 1u;
          }
          else
          {
            *((_WORD *)result + 10) = v9 + 1;
          }
          *((_WORD *)result + 11) = v8 | 4;
        }
      }
      return result;
    }
  }
  result = RtlpAllocateAtom(0x18uLL, 0x4C6D7441u);
  v10 = result;
  if ( result )
  {
    v11 = (_QWORD *)*v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5 )
    {
      __fastfail(3u);
    }
    *v10 = v11;
    v10[1] = v5;
    v11[1] = v10;
    *v5 = v10;
    *((_DWORD *)v10 + 5) = 0;
    *((_DWORD *)v10 + 4) = LowBoxId;
    if ( a3 )
    {
      *((_DWORD *)v10 + 5) = 262145;
      v12 = *(_WORD *)(a2 + 36);
      if ( v12 == -1 )
      {
        *(_WORD *)(a2 + 38) |= 1u;
      }
      else
      {
        *(_WORD *)(a2 + 36) = v12 + 1;
      }
    }
    return v10;
  }
  return result;
}
