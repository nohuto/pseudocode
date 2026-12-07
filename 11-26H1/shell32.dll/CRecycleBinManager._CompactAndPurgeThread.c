/*
 * XREFs of ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRecycleBinManager@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ
 *     ?Release@CRecycleBinManager@@UEAAKXZ
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinManager::_CompactAndPurgeThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  HRESULT v4; // esi
  __int64 v5; // r8
  CRecycleBinManager *v6; // rax
  CRecycleBinManager *v7; // rax
  CRecycleBinManager *v8; // rbx
  INT_PTR i; // rdi
  struct _DPA *v10; // rcx
  int v11; // eax
  PVOID Ptr; // rax
  int IsEmpty; // eax
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_RecycleBin_CompactAndPurgeThread_Start, a3, 1u, &v15);
  }
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    v6 = (CRecycleBinManager *)operator new(0x80uLL);
    v15.Ptr = (ULONGLONG)v6;
    if ( v6 )
    {
      v7 = CRecycleBinManager::CRecycleBinManager(v6);
      v8 = v7;
      if ( v7 )
      {
        if ( (int)CRecycleBinManager::_Initialize(v7) >= 0 )
        {
          do
          {
            CRecycleBinManager::_compactionState = 1;
            if ( (int)CRecycleBinManager::_InitializeAllBins(v8) >= 0 )
            {
              for ( i = 0LL; ; ++i )
              {
                v10 = (struct _DPA *)*((_QWORD *)v8 + 15);
                v11 = v10 ? *(_DWORD *)v10 : 0;
                if ( i >= v11 )
                {
                  break;
                }
                Ptr = DPA_GetPtr(v10, i);
                (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 24LL))(Ptr);
              }
            }
            IsEmpty = CRecycleBinManager::IsEmpty((struct _DPA **)v8);
            UpdateRecycleBinIcon(IsEmpty != 0);
            SHChangeNotify(0, 0x3000u, 0LL, 0LL);
            Sleep(0x64u);
          }
          while ( (_InterlockedCompareExchange(&CRecycleBinManager::_compactionState, 0, 1) & 2) != 0 );
          CRecycleBinManager::Release(v8);
        }
      }
    }
  }
  if ( !v4 )
  {
    CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v3, &ShellTask_RecycleBin_CompactAndPurgeThread_Stop, v5, 1u, &v15);
  }
  return 0LL;
}
