/*
 * XREFs of ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x1800329A0
 * Callers:
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180032778 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x1800327F4 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 * Callees:
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180032B30 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180032B84 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 */

__int64 __fastcall Common::StringBufferBuilder::SetLength(Common::StringBufferBuilder *this, unsigned int a2)
{
  unsigned int v3; // ebx
  Common::StringBuffer *v4; // rcx
  unsigned int v5; // edi
  int v6; // eax
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v9; // eax
  __int64 result; // rax
  int v11; // eax

  v3 = 0;
  v4 = (Common::StringBuffer *)*((_QWORD *)this + 2);
  v5 = a2;
  v6 = *((_DWORD *)v4 + 4);
  if ( v6 )
    v7 = v6 - 1;
  else
    v7 = 0;
  if ( a2 <= v7 )
    goto LABEL_11;
  v8 = *((_DWORD *)v4 + 4);
  if ( v8 )
    v9 = v8 - 1;
  else
    v9 = 0;
  if ( 2 * v9 >= a2 && v9 <= 0x7FFFFFFF && 2 * v9 <= 0x3FFFFFFF )
    a2 = 2 * v9;
  result = Common::StringBuffer::SetCapacity(v4, a2);
  if ( (int)result >= 0 )
  {
LABEL_11:
    v11 = Common::StringBuffer::SetLength(*((Common::StringBuffer **)this + 2), v5);
    if ( v11 < 0 )
      return (unsigned int)v11;
    return v3;
  }
  return result;
}
