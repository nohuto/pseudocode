/*
 * XREFs of ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x18045BFE0
 * Callers:
 *     ?Initialize@CPublishedItem@@UEAAJPEBG@Z @ 0x18045C050 (-Initialize@CPublishedItem@@UEAAJPEBG@Z.c)
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z @ 0x18045C090 (-Initialize@CPublishedMessage@@UEAAJPEBG@Z.c)
 *     ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z @ 0x18045C0D0 (-Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z.c)
 *     CDiscretionaryShareUser_CreateInstance @ 0x18045E1C4 (CDiscretionaryShareUser_CreateInstance.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004F208 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

int __fastcall CPublishBase::Initialize(void **this, const unsigned __int16 *a2)
{
  unsigned __int64 v3; // r9
  int result; // eax

  if ( !a2 )
    return PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, this + 3);
  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  result = _AllocStringWorker<CTLocalAllocPolicy>(this, (__int64)a2, a2, v3, 1LL, this + 4);
  if ( result >= 0 )
    return PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, this + 3);
  return result;
}
