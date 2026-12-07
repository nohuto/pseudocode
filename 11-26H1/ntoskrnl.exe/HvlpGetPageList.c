/*
 * XREFs of HvlpGetPageList
 * Callers:
 *     HvlAddPagesCallbackRoutine
 *     HvlMarkHiberPhase
 *     HvlpGetEncryptedDataFromHypervisor
 * Callees:
 *     HvlpGetPageListIterator
 *     HvlpInvokeGetPageListHypercall
 */

__int64 __fastcall HvlpGetPageList(int a1, __int64 *a2, _DWORD *a3)
{
  _WORD *PageListIterator; // rax
  _WORD *v6; // rbx
  __int64 v8; // rdi
  __int64 v9; // r9
  unsigned int v10; // r8d
  __int64 v11; // rdx

  *a2 = 0LL;
  *a3 = 0;
  PageListIterator = HvlpGetPageListIterator(a1);
  v6 = PageListIterator;
  if ( !*((_BYTE *)PageListIterator + 2) )
  {
    return 0LL;
  }
  v8 = *((_QWORD *)PageListIterator + 1);
  while ( 1 )
  {
    v9 = (unsigned __int16)*v6;
    if ( (unsigned __int16)v9 < *(_WORD *)(v8 + 8) )
    {
      break;
    }
    if ( *(_QWORD *)v8 == -1LL )
    {
      return 0;
    }
    HvlpInvokeGetPageListHypercall((__int64)v6, *(_QWORD *)v8);
    *v6 = 0;
  }
  v10 = 261;
  v11 = *(_QWORD *)(v8 + 8 * v9 + 16) >> 40;
  *a2 = *(_QWORD *)(v8 + 8 * v9 + 16) & 0xFFFFFFFFFFLL;
  *a3 = v11 + 1;
  *v6 = v9 + 1;
  return v10;
}
