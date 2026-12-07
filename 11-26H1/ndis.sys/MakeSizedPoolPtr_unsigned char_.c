/*
 * XREFs of ??$MakeSizedPoolPtr@E@@YA?AV?$unique_ptr@EU?$KFreePool@E@@@wistd@@K_K@Z
 * Callers:
 *     ?EthAddConversionFilter@@YAEIPEBEPEAU_X_FILTER@@@Z
 * Callees:
 *     ??$?0$00X@?$unique_ptr@_WU?$KFreePool@_W@@@wistd@@QEAA@$$T@Z
 *     ??$?0$00X@?$unique_ptr@VInterfaceProfileKnobCollection@@U?$KFreePool@VInterfaceProfileKnobCollection@@@@@wistd@@QEAA@PEAVInterfaceProfileKnobCollection@@@Z
 */

_QWORD *__fastcall MakeSizedPoolPtr<unsigned char>(_QWORD *a1, __int64 a2, SIZE_T a3)
{
  _BYTE *Pool2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a3, 'afDN');
  if ( Pool2 )
  {
    *Pool2 = 0;
    wistd::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>(
      a1,
      (__int64)Pool2);
  }
  else
  {
    wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>::unique_ptr<wchar_t,KFreePool<wchar_t>>(a1);
  }
  return a1;
}
