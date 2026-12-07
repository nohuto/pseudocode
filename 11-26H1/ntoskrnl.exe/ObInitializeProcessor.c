/*
 * XREFs of ObInitializeProcessor
 * Callers:
 *     KiStartDynamicProcessor
 *     ObInitSystem
 * Callees:
 *     ExAllocatePool2
 *     ExInitializeSystemLookasideList
 *     MmIsThisAnNtAsSystem
 */

__int64 __fastcall ObInitializeProcessor(_QWORD *a1)
{
  BOOLEAN IsThisAnNtAsSystem; // al
  __int16 v3; // bp
  __int16 v4; // si
  PVOID Pool2; // rax
  void *v6; // rbx
  PVOID v7; // rax
  void *v8; // rbx

  IsThisAnNtAsSystem = MmIsThisAnNtAsSystem();
  a1[289] = &ObpCreateInfoLookasideList;
  v3 = IsThisAnNtAsSystem != 0 ? 32 : 16;
  v4 = IsThisAnNtAsSystem != 0 ? 64 : 32;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'ICbO');
  v6 = Pool2;
  if ( Pool2 )
  {
    ExInitializeSystemLookasideList((__int64)Pool2, 512, 64, 1229152847, v4);
  }
  else
  {
    v6 = &ObpCreateInfoLookasideList;
  }
  a1[288] = v6;
  a1[291] = &ObpNameBufferLookasideList;
  v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'MNbO');
  v8 = v7;
  if ( v7 )
  {
    ExInitializeSystemLookasideList((__int64)v7, 1, 248, 1296982607, v3);
  }
  else
  {
    v8 = &ObpNameBufferLookasideList;
  }
  a1[290] = v8;
  return 0LL;
}
