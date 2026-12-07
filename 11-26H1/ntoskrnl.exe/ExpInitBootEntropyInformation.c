/*
 * XREFs of ExpInitBootEntropyInformation
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 */

__int64 __fastcall ExpInitBootEntropyInformation(PRTL_RUN_ONCE RunOnce, _DWORD **Parameter, PVOID *Context)
{
  _DWORD *v4; // rbx
  __int64 v5; // rbp
  _OWORD *v6; // rdi
  _DWORD *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx

  v4 = *Parameter;
  v5 = 1096LL;
  v6 = *(_OWORD **)(KeLoaderBlock_0 + 240);
  v7 = (_DWORD *)v6 + 86;
  if ( *Parameter )
  {
    memset_0(v4, 0, 0x448uLL);
    v8 = 0LL;
    do
    {
      v9 = 26 * v8++;
      v4[v9 + 2] = *(_DWORD *)((char *)v6 + v9 * 4 + 352);
      *(_QWORD *)&v4[v9 + 4] = *(_QWORD *)((char *)v6 + v9 * 4 + 360);
      v4[v9 + 6] = *(_DWORD *)((char *)v6 + v9 * 4 + 368);
      v4[v9 + 7] = *(_DWORD *)((char *)v6 + v9 * 4 + 372);
      *(_QWORD *)&v4[v9 + 8] = *(_QWORD *)((char *)v6 + v9 * 4 + 376);
      v4[v9 + 10] = *(_DWORD *)((char *)v6 + v9 * 4 + 384);
      *(_OWORD *)&v4[v9 + 11] = *(_OWORD *)((char *)v6 + v9 * 4 + 388);
      *(_OWORD *)&v4[v9 + 15] = *(_OWORD *)((char *)v6 + v9 * 4 + 404);
      *(_OWORD *)&v4[v9 + 19] = *(_OWORD *)((char *)v6 + v9 * 4 + 420);
      *(_OWORD *)&v4[v9 + 23] = *(_OWORD *)((char *)v6 + v9 * 4 + 436);
    }
    while ( v8 != 10 );
    *v4 = *v7;
    *(_OWORD *)(v4 + 262) = v6[87];
    *(_OWORD *)(v4 + 266) = v6[88];
    *(_OWORD *)(v4 + 270) = v6[89];
  }
  do
  {
    *(_BYTE *)v7 = 0;
    v7 = (_DWORD *)((char *)v7 + 1);
    --v5;
  }
  while ( v5 );
  *Parameter = (_DWORD *)-1LL;
  return 1LL;
}
