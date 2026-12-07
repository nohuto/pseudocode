/*
 * XREFs of wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___
 * Callers:
 *     ?RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z
 * Callees:
 *     ??$emplace_back@AEBHAEBQEAUINotesManagerCallback@@@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@1@AEBHAEBQEAUINotesManagerCallback@@@Z
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rcx
  __int64 v3; // rcx
  wil *v4; // rcx
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+38h] [rbp+10h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v7, *a1 + 59);
  v2 = *a1;
  v6 = HIDWORD((*a1)[31].Ptr) + 1;
  v3 = (__int64)&v2[67];
  try
  {
    std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::emplace_back<int const &,INotesManagerCallback * const &>(
      v3,
      &v6,
      (__int64 *)a1 + 1);
    HIDWORD((*a1)[31].Ptr) = v6;
    LODWORD(a1[2]->Ptr) = HIDWORD((*a1)[31].Ptr);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
