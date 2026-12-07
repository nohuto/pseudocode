/*
 * XREFs of ?AddEntry@DXGADAPTERSOURCEHASH@@AEAAPEAUADAPTERSOURCEHASH_ENTRY@1@PEBU_LUID@@IH@Z
 * Callers:
 *     ?AddNewAdapterEntry@DXGADAPTERSOURCEHASH@@QEAAJPEBU_LUID@@H@Z
 *     ?FindHashForAdapterAndSource@DXGADAPTERSOURCEHASH@@QEAAJPEBU_LUID@@IPEAI@Z
 * Callees:
 *     ?FindEntry@DXGADAPTERSOURCEHASH@@AEAAPEAUADAPTERSOURCEHASH_ENTRY@1@IHPEBU_LUID@@PEAI@Z
 *     ?GetActualBufferSize@AUTOEXPANDALLOCATION@@QEAAIXZ
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     memset
 */

struct DXGADAPTERSOURCEHASH::ADAPTERSOURCEHASH_ENTRY *__fastcall DXGADAPTERSOURCEHASH::AddEntry(
        DXGADAPTERSOURCEHASH *this,
        const struct _LUID *a2,
        int a3,
        char a4)
{
  _DWORD *Buffer; // rax
  unsigned int ActualBufferSize; // eax
  unsigned int v10; // r10d
  int v11; // ecx
  unsigned int v12; // edx
  unsigned int v13; // r8d
  unsigned int v14; // ebp
  int v15; // r9d
  unsigned int v16; // eax
  int v17; // ecx
  struct DXGADAPTERSOURCEHASH::ADAPTERSOURCEHASH_ENTRY *Entry; // rdi
  struct DXGADAPTERSOURCEHASH::ADAPTERSOURCEHASH_ENTRY *result; // rax
  unsigned int v20; // ebx
  unsigned int v21; // edx
  char *v22; // rdi
  int v23; // ecx

  if ( !*(_QWORD *)((char *)this + 60) )
  {
    Buffer = AUTOEXPANDALLOCATION::GetBuffer((DXGADAPTERSOURCEHASH *)((char *)this + 48), 0x80u, 0);
    if ( !Buffer )
    {
      return 0LL;
    }
    Buffer[1] = -1;
    *Buffer = -1;
    Buffer[2] = -1;
    Buffer[3] = Buffer[3] & 0xFFFFFFFC | 1;
    *((_DWORD *)this + 16) = 1;
    memset(Buffer + 4, 0, 0x70uLL);
  }
  ActualBufferSize = AUTOEXPANDALLOCATION::GetActualBufferSize((DXGADAPTERSOURCEHASH *)((char *)this + 48));
  v11 = *((_DWORD *)this + 17);
  v12 = ActualBufferSize >> 4;
  v13 = 1 << v11;
  v14 = ActualBufferSize >> 4;
  if ( ActualBufferSize >> 4 > 1 << v11 )
  {
    v14 = 1 << v11;
  }
  v15 = 16 << v11;
  v16 = ActualBufferSize & 0xFFFFFFF0;
  v17 = 16 << v11;
  if ( v12 <= v13 )
  {
    v17 = v16;
  }
  if ( v14 == v13 )
  {
    Entry = DXGADAPTERSOURCEHASH::FindEntry(this, v10 % v14, 0, 0LL, 0LL);
    if ( !Entry )
    {
      return 0LL;
    }
  }
  else
  {
    if ( v10 == v14 )
    {
      v20 = v13;
      v21 = v17 + 128;
      if ( v14 + 8 < v13 )
      {
        v20 = v14 + 8;
      }
      else
      {
        v21 = v15;
      }
      v22 = (char *)AUTOEXPANDALLOCATION::GetBuffer((DXGADAPTERSOURCEHASH *)((char *)this + 48), v21, 1);
      memset(&v22[16 * v14 + 16], 0, 16LL * (v20 - v14 - 1));
    }
    else
    {
      v22 = (char *)*((_QWORD *)this + 6);
    }
    Entry = (struct DXGADAPTERSOURCEHASH::ADAPTERSOURCEHASH_ENTRY *)&v22[16 * *((unsigned int *)this + 16)];
  }
  *((_DWORD *)Entry + 3) |= 1u;
  v23 = *((_DWORD *)Entry + 3);
  *(struct _LUID *)Entry = *a2;
  *((_DWORD *)Entry + 2) = a3;
  *((_DWORD *)Entry + 3) = v23 ^ ((unsigned __int8)v23 ^ (unsigned __int8)(2 * a4)) & 2;
  result = Entry;
  ++*((_DWORD *)this + 16);
  return result;
}
