/*
 * XREFs of ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x1803E1BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x180054810 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x18007655C (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 *     ??0CRecycleBinManager@@AEAA@XZ @ 0x18007B7A0 (--0CRecycleBinManager@@AEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18007D410 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800A6138 (-SHCoInitialize@@YAJXZ.c)
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x1801DA720 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinManager::_CompactAndPurgeThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  HRESULT v4; // esi
  __int64 v5; // r8
  CRecycleBinManager *v6; // rax
  __int64 v7; // rdx
  CRecycleBinManager *v8; // rax
  CRecycleBinManager *v9; // rbx
  INT_PTR i; // rdi
  struct _DPA *v11; // rcx
  int v12; // eax
  PVOID Ptr; // rax
  int IsEmpty; // eax
  _QWORD v16[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_RecycleBin_CompactAndPurgeThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    v6 = (CRecycleBinManager *)operator new(0x80uLL);
    v16[0] = v6;
    if ( v6 )
    {
      v8 = CRecycleBinManager::CRecycleBinManager(v6, v7);
      v9 = v8;
      if ( v8 )
      {
        if ( (int)CRecycleBinManager::_Initialize(v8) >= 0 )
        {
          do
          {
            CRecycleBinManager::_compactionState = 1;
            if ( (int)CRecycleBinManager::_InitializeAllBins(v9) >= 0 )
            {
              for ( i = 0LL; ; ++i )
              {
                v11 = (struct _DPA *)*((_QWORD *)v9 + 15);
                v12 = v11 ? *(_DWORD *)v11 : 0;
                if ( i >= v12 )
                  break;
                Ptr = DPA_GetPtr(v11, i);
                (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 24LL))(Ptr);
              }
            }
            IsEmpty = CRecycleBinManager::IsEmpty((struct _DPA **)v9);
            UpdateRecycleBinIcon(IsEmpty != 0);
            SHChangeNotify(0, 0x3000u, 0LL, 0LL);
            Sleep(0x64u);
          }
          while ( (_InterlockedCompareExchange(&CRecycleBinManager::_compactionState, 0, 1) & 2) != 0 );
          CRecycleBinManager::Release(v9);
        }
      }
    }
  }
  if ( !v4 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      &ShellTask_RecycleBin_CompactAndPurgeThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  return 0LL;
}
