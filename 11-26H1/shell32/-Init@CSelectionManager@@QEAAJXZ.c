/*
 * XREFs of ?Init@CSelectionManager@@QEAAJXZ @ 0x180026894
 * Callers:
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z @ 0x18002868C (-CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 */

__int64 __fastcall CSelectionManager::Init(CSelectionManager *this)
{
  HDSA v2; // rax
  HDSA v3; // rax

  v2 = DSA_Create(16, 5);
  *((_QWORD *)this + 2) = v2;
  if ( v2 && (v3 = DSA_Create(16, 5), (*((_QWORD *)this + 3) = v3) != 0LL) )
    return 0LL;
  else
    return 2147942414LL;
}
