/*
 * XREFs of RtlpIsQualifiedLanguage
 * Callers:
 *     <none>
 * Callees:
 *     LdrpCalcAllocSize
 *     RtlAllocateHeap_0
 *     RtlpFreeTraverseNodes
 *     RtlpTraverseParents
 */

__int64 __fastcall RtlpIsQualifiedLanguage(__int64 a1, __int16 *a2, char a3)
{
  SIZE_T v6; // rax
  ULONG v7; // r9d
  _WORD *Heap_0; // rax
  _WORD *v9; // rdi
  unsigned __int16 v10; // si
  unsigned int v11; // ebx
  unsigned __int16 v13; // cx
  __int16 v14; // r8
  __int16 v15; // r8
  __int16 v16; // ax

  if ( a1 && a2 )
  {
    v6 = LdrpCalcAllocSize(0x2Au, 8uLL);
    if ( v6 )
    {
      Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, v7, v6);
      v9 = Heap_0;
      if ( Heap_0 )
      {
        v10 = 0;
        v11 = RtlpTraverseParents(a2, (__int64)Heap_0, a1, 0LL, 0, 42) == 0 ? 0xC0000001 : 0;
        do
        {
          if ( v10 && *(_DWORD *)&v9[4 * v10 + 2] )
          {
            v13 = 0;
            do
            {
              if ( *(_DWORD *)&v9[4 * v13 + 2] )
              {
                if ( v9[4 * v13] )
                {
                  v14 = v9[4 * v10];
                  if ( v14 )
                  {
                    if ( v9[4 * v13] == v14 )
                    {
                      v11 = -1073741823;
                    }
                  }
                }
                v15 = v9[4 * v13 + 1];
                if ( v15 > 0 )
                {
                  v16 = v9[4 * v10 + 1];
                  if ( v16 > 0 && v15 == v16 )
                  {
                    v11 = -1073741823;
                  }
                }
              }
              ++v13;
            }
            while ( (__int16)v13 < (__int16)v10 );
          }
          ++v10;
        }
        while ( (__int16)v10 < 42 );
        if ( a3 == 1 && *a2 < 0 )
        {
          v11 = -1073741823;
        }
        RtlpFreeTraverseNodes(v9);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    else
    {
      return (unsigned int)-1073741675;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v11;
}
