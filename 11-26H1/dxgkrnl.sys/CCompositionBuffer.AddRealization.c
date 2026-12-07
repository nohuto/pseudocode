/*
 * XREFs of ?AddRealization@CCompositionBuffer@@MEAAJPEAVCBufferRealization@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompositionBuffer::AddRealization(CCompositionBuffer *this, struct CBufferRealization *a2)
{
  __int64 result; // rax
  _QWORD *v4; // rdx
  __int64 v5; // r9

  if ( (unsigned int)(*((_DWORD *)a2 + 6) - 1) > 3 )
  {
    return 3221225485LL;
  }
  result = 3221225473LL;
  if ( !*((_DWORD *)this + 72) )
  {
    v4 = (_QWORD *)((char *)this + 272);
    v5 = *((_QWORD *)this + 34);
    if ( *(CCompositionBuffer **)(v5 + 8) != (CCompositionBuffer *)((char *)this + 272) )
    {
      __fastfail(3u);
    }
    *((_QWORD *)a2 + 2) = v4;
    *((_QWORD *)a2 + 1) = v5;
    *(_QWORD *)(v5 + 8) = (char *)a2 + 8;
    *v4 = (char *)a2 + 8;
    ++*((_DWORD *)this + 72);
    return 0LL;
  }
  return result;
}
