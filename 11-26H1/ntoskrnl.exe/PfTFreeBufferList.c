/*
 * XREFs of PfTFreeBufferList
 * Callers:
 *     PfTCreateTraceDump
 * Callees:
 *     memset_0
 */

__int64 __fastcall PfTFreeBufferList(unsigned int *a1)
{
  _QWORD *v1; // r14
  _DWORD *v2; // rsi
  _QWORD *v4; // rbx
  unsigned int v5; // ebp
  _QWORD *v6; // rax
  __int64 result; // rax

  v1 = a1 + 6;
  v2 = (_DWORD *)*((_QWORD *)a1 + 3);
  v4 = (_QWORD *)*((_QWORD *)a1 + 4);
  v5 = *a1 >> 4;
  if ( v2 != (_DWORD *)v4 )
  {
    do
    {
      if ( (_QWORD *)*v4 != v1 || (v6 = (_QWORD *)v4[1], (_QWORD *)*v6 != v4) )
      {
        __fastfail(3u);
      }
      *((_QWORD *)a1 + 4) = v6;
      *v6 = v1;
      if ( (*a1 & 0xF) != 0 )
      {
        memset_0(v4, 0, v5);
        v4[1] = v4;
        *v4 = v4;
        *((_DWORD *)v4 + 8) = 2048;
      }
      else
      {
        memset_0(v4 + 3, 0, v5 - 24LL);
        *((_DWORD *)v4 + 4) = 0;
        *((_DWORD *)v4 + 5) = (v5 - 24) >> 4;
      }
      *v4 = *((_QWORD *)a1 + 2);
      *((_QWORD *)a1 + 2) = v4;
      ++*((_WORD *)a1 + 5);
      v2 = (_DWORD *)*v1;
      v4 = (_QWORD *)*((_QWORD *)a1 + 4);
    }
    while ( (_QWORD *)*v1 != v4 );
  }
  result = *a1;
  if ( (result & 0xF) == 0 )
  {
    memset_0(v2 + 6, 0, v5 - 24LL);
    v2[4] = 0;
    result = (v5 - 24) >> 4;
    v2[5] = result;
  }
  return result;
}
