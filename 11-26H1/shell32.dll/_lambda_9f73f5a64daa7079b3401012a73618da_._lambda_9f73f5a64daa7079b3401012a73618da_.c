/*
 * XREFs of _lambda_9f73f5a64daa7079b3401012a73618da_::_lambda_9f73f5a64daa7079b3401012a73618da_
 * Callers:
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_9f73f5a64daa7079b3401012a73618da_::_lambda_9f73f5a64daa7079b3401012a73618da_(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _OWORD *a4)
{
  __int64 v7; // rcx

  v7 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a3;
  *(_QWORD *)a3 = 0LL;
  *(_BYTE *)(a1 + 16) = 0;
  *(_BYTE *)(a3 + 8) = 1;
  *(_OWORD *)(a1 + 24) = *a4;
  return a1;
}
