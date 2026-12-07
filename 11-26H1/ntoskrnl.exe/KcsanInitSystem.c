/*
 * XREFs of KcsanInitSystem
 * Callers:
 *     KasanInitSystem
 * Callees:
 *     MmKcsanGetIgnoredRangeList
 */

void __fastcall KcsanInitSystem(int a1)
{
  if ( a1 == 2 && (_DWORD)KeNumberProcessors_0 != 1 )
  {
    qword_140FC9B50 = (__int64)MmKcsanGetIgnoredRangeList();
    if ( !qword_140FC9B50 )
    {
      KeBugCheckEx(0x1F1u, 4uLL, 9uLL, 1uLL, 0LL);
    }
    KcsaniValidationEnabled = 1;
  }
}
