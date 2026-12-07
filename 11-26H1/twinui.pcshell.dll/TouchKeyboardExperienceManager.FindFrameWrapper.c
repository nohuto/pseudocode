/*
 * XREFs of ?FindFrameWrapper@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?NotifyPositionAndSizeUpdateCompleted@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrame@@@Z
 *     ?OnCommand@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 *     _lambda_3108a828ccc78e8ee1f992a9f1631750_::operator()
 *     _lambda_55ba45826ae80f45def6e976b80eef69_::operator()
 *     _lambda_983f23733aca17b24221a9b5c7684485_::operator()
 * Callees:
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::FindFrameWrapper(RTL_SRWLOCK *a1, __int64 a2, __int64 *a3)
{
  RTL_SRWLOCK *v6; // rdi
  char *Ptr; // rbx
  char *v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rcx

  v6 = a1 + 52;
  AcquireSRWLockShared(a1 + 52);
  Ptr = (char *)a1[53].Ptr;
  v8 = (char *)a1[54].Ptr;
  while ( Ptr != v8
       && (std::_Atomic_storage<bool,1>::load(*(_QWORD *)Ptr + 32LL)
        || !*(_BYTE *)(v9 + 33)
        || !*(_QWORD *)(v9 + 56)
        || *(_DWORD *)(**(_QWORD **)(v9 + 48) + 16LL) == -1
        || *(_DWORD *)(v9 + 104) == -1
        || (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)Ptr + 8LL) + 24LL))(
             *(_QWORD *)(*(_QWORD *)Ptr + 8LL),
             a2) != 1) )
  {
    Ptr += 16;
  }
  if ( Ptr == a1[54].Ptr )
  {
    if ( v6 )
    {
      ReleaseSRWLockShared(v6);
    }
    return 2147943568LL;
  }
  else
  {
    v10 = *(_QWORD *)(*(_QWORD *)Ptr + 8LL);
    if ( *a3 != v10 )
    {
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      }
      v11 = *a3;
      *a3 = v10;
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    if ( v6 )
    {
      ReleaseSRWLockShared(v6);
    }
    return 0LL;
  }
}
