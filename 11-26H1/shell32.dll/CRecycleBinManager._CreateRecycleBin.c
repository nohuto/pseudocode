/*
 * XREFs of ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ
 * Callees:
 *     ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_InsertPtr
 */

__int64 __fastcall CRecycleBinManager::_CreateRecycleBin(__int64 a1, const struct _GUID *a2, __int64 a3, void **a4)
{
  unsigned int v6; // r14d
  int v8; // ebx
  void *v10; // rcx
  void *p; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF

  p = 0LL;
  v6 = (unsigned int)a2;
  v8 = CRecycleBinBase::CreateInstance((struct IUnknown *)a1, a2, &p);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)p + 136LL))(p, v6, a3);
    if ( v8 >= 0 )
    {
      v12 = 0LL;
      if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))p)(p, &GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41, &v12) < 0
        || (v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, *(unsigned int *)(a1 + 60)),
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12),
            v8 >= 0) )
      {
        if ( DPA_InsertPtr(*(HDPA *)(a1 + 120), 0x7FFFFFFF, p) == -1 )
        {
          v8 = -2147024882;
        }
        else
        {
          v8 = 0;
          (*(void (__fastcall **)(void *))(*(_QWORD *)p + 8LL))(p);
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)p + 80LL))(p, *(unsigned int *)(a1 + 20));
          if ( a4 )
          {
            v10 = p;
            *a4 = p;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
          }
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
  }
  return (unsigned int)v8;
}
