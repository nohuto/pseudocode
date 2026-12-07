/*
 * XREFs of ?GetCurrentRealization@CFlipExBuffer@@UEBAJPEAPEAVCBufferRealization@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlipExBuffer::GetCurrentRealization(CFlipExBuffer *this, struct CBufferRealization **a2)
{
  unsigned int v2; // r10d
  struct CBufferRealization *v3; // rax
  char *v4; // r11
  unsigned int v5; // r9d
  char *v6; // rcx
  int v7; // r8d

  v2 = *((_DWORD *)this + 99);
  v3 = 0LL;
  if ( v2 >= *((_DWORD *)this + 72) )
  {
    v5 = -1073741275;
  }
  else
  {
    v4 = (char *)this + 272;
    v5 = 0;
    v6 = (char *)*((_QWORD *)this + 34);
    v7 = 0;
    while ( v6 != v4 )
    {
      if ( v7 == v2 )
      {
        v3 = (struct CBufferRealization *)(v6 - 8);
        break;
      }
      v6 = *(char **)v6;
      ++v7;
    }
  }
  *a2 = v3;
  return v5;
}
