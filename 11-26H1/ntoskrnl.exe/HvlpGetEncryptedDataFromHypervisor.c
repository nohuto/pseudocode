/*
 * XREFs of HvlpGetEncryptedDataFromHypervisor
 * Callers:
 *     HvlGetEncryptedData
 * Callees:
 *     HvlpGetPageList
 *     HvlpGetPageListIterator
 *     HvlpStartPageListIteration
 *     memmove
 */

__int64 __fastcall HvlpGetEncryptedDataFromHypervisor(__int64 a1, char *a2, unsigned int a3, _QWORD *a4, _DWORD *a5)
{
  _DWORD *v5; // r12
  bool v9; // cf
  unsigned int v11; // ebx
  char *PageListIterator; // rax
  __int64 v13; // rbp
  unsigned int v14; // esi
  unsigned int v15; // edi
  unsigned int i; // esi
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19[11]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v20; // [rsp+80h] [rbp+8h] BYREF
  int v21; // [rsp+84h] [rbp+Ch]

  v21 = HIDWORD(a1);
  v5 = a5;
  v19[0] = 0LL;
  v20 = 0;
  v9 = HvlpAllPages != 0;
  *a5 = 0;
  if ( (HvlpRootFlags & 4) == 0 && !VslVsmEnabled )
  {
    return 3221226021LL;
  }
  if ( !(_BYTE)HvlpCrashdumpIterationState )
  {
    HvlpStartPageListIteration(1, v9 ? 0 : 2);
    *((_QWORD *)&HvlpCrashdumpIterationState + 1) = -1LL;
    LODWORD(xmmword_140F87FD0) = 0;
    LOBYTE(HvlpCrashdumpIterationState) = 1;
  }
  v11 = xmmword_140F87FD0;
  if ( (_DWORD)xmmword_140F87FD0 )
  {
    v13 = *((_QWORD *)&HvlpCrashdumpIterationState + 1);
  }
  else
  {
    if ( !(unsigned int)HvlpGetPageList(1, v19, &v20) )
    {
      PageListIterator = (char *)HvlpGetPageListIterator(1);
      *((_QWORD *)PageListIterator + 1) = 0LL;
      *(_WORD *)PageListIterator = 0;
      *(_WORD *)(PageListIterator + 3) = 0;
      PageListIterator[2] = 0;
      LOBYTE(HvlpCrashdumpIterationState) = 0;
      *((_QWORD *)&HvlpCrashdumpIterationState + 1) = -1LL;
      LODWORD(xmmword_140F87FD0) = 0;
      return 3221226021LL;
    }
    v13 = v19[0];
    v11 = v20;
  }
  v14 = a3 >> 12;
  v15 = v11;
  if ( v14 < v11 )
  {
    v15 = v14;
  }
  for ( i = 0; i < v15; ++i )
  {
    *(_QWORD *)(8 * (((unsigned __int64)qword_140F87FB8 >> 12) & 0xFFFFFFFFFLL) - 0x98000000000LL) = ((v13 + i) << 12) & 0xFFFFFFFFFF000LL ^ 0x8000000000000001uLL;
    v17 = __readcr4();
    if ( (v17 & 0x20080) != 0 )
    {
      __writecr4(v17 ^ 0x80);
      __writecr4(v17);
    }
    else
    {
      v18 = __readcr3();
      __writecr3(v18);
    }
    memmove(a2, qword_140F87FB8, 0x1000uLL);
    *a4 = v13 + i;
    a2 += 4096;
    ++a4;
  }
  *v5 = v15 << 12;
  LODWORD(xmmword_140F87FD0) = v11 - v15;
  *((_QWORD *)&HvlpCrashdumpIterationState + 1) = v13 + v15;
  return 0LL;
}
