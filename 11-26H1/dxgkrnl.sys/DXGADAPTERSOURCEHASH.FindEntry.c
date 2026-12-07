/*
 * XREFs of ?FindEntry@DXGADAPTERSOURCEHASH@@AEAAPEAUADAPTERSOURCEHASH_ENTRY@1@IHPEBU_LUID@@PEAI@Z
 * Callers:
 *     ?AddEntry@DXGADAPTERSOURCEHASH@@AEAAPEAUADAPTERSOURCEHASH_ENTRY@1@PEBU_LUID@@IH@Z
 *     ?FindHashForAdapterAndSource@DXGADAPTERSOURCEHASH@@QEAAJPEBU_LUID@@IPEAI@Z
 * Callees:
 *     ?GetActualBufferSize@AUTOEXPANDALLOCATION@@QEAAIXZ
 *     DxgkLogInternalTriageEvent
 */

struct DXGADAPTERSOURCEHASH::ADAPTERSOURCEHASH_ENTRY *__fastcall DXGADAPTERSOURCEHASH::FindEntry(
        DXGADAPTERSOURCEHASH *this,
        __int64 a2,
        int a3,
        const struct _LUID *a4,
        unsigned int *a5)
{
  _QWORD *v5; // rbx
  __int64 v7; // r10
  unsigned int v8; // edx
  _DWORD *v9; // r9
  unsigned int v10; // r11d
  unsigned int v11; // r10d
  __int64 v12; // rdi
  _DWORD *v13; // rbx
  _DWORD *v14; // rdi
  unsigned int i; // r8d
  int v16; // ecx
  unsigned int v17; // eax
  __int64 v19; // rbx

  v5 = (_QWORD *)((char *)this + 48);
  v10 = (unsigned int)AUTOEXPANDALLOCATION::GetActualBufferSize((DXGADAPTERSOURCEHASH *)((char *)this + 48)) >> 4;
  v11 = 1 << *(_DWORD *)(v7 + 68);
  v12 = v8;
  if ( v10 > v11 )
  {
    v10 = v11;
  }
  if ( v8 >= v10 )
  {
    v19 = v10;
    WdLogSingleEntry2(1LL, v8, v10);
    WdLogGlobalForLineNumber = 5862;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"FindEntry called with invalid start table size (0x%lx), table size is only %lx)",
      v12,
      v19,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    v13 = (_DWORD *)*v5;
    v14 = &v13[4 * v8];
    for ( i = 0; i < v10; ++i )
    {
      v16 = (a3 == 0) ^ v14[3] & 1;
      if ( v9 && (*v9 != *v14 || v9[1] != v14[1]) )
      {
        v16 = 0;
      }
      if ( (!a5 || *a5 == v14[2]) && v16 )
      {
        return (struct DXGADAPTERSOURCEHASH::ADAPTERSOURCEHASH_ENTRY *)v14;
      }
      v17 = v8 + 1;
      if ( v8 + 1 == v10 )
      {
        v14 = v13;
      }
      else
      {
        v14 += 4;
      }
      v8 = 0;
      if ( v17 != v10 )
      {
        v8 = v17;
      }
    }
  }
  return 0LL;
}
