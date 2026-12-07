/*
 * XREFs of ?AddRealization@CFlipExBuffer@@UEAAJPEAVCBufferRealization@@@Z
 * Callers:
 *     ?AddRealization@CCompositionSwapchainBuffer@@UEAAJPEAVCBufferRealization@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlipExBuffer::AddRealization(CFlipExBuffer *this, struct CBufferRealization *a2)
{
  char *v3; // r10
  char **v4; // rcx
  unsigned int v5; // r9d
  int v6; // ecx
  __int64 v7; // rax

  if ( (unsigned int)(*((_DWORD *)a2 + 6) - 2) > 2 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v3 = (char *)this + 272;
    v4 = (char **)*((_QWORD *)this + 35);
    if ( *v4 != v3 )
    {
      __fastfail(3u);
    }
    *((_QWORD *)a2 + 2) = v4;
    *((_QWORD *)a2 + 1) = v3;
    v5 = 0;
    *v4 = (char *)a2 + 8;
    *((_QWORD *)this + 35) = (char *)a2 + 8;
    v6 = *((_DWORD *)this + 72);
    *((_DWORD *)this + 72) = v6 + 1;
    if ( !v6 )
    {
      if ( (unsigned int)(*((_DWORD *)a2 + 6) - 2) > 2 )
      {
        v7 = 0LL;
      }
      else
      {
        v7 = *((_QWORD *)a2 + 5);
      }
      *((_QWORD *)this + 47) = v7;
    }
  }
  return v5;
}
