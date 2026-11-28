/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x180026E10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180027278 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     DPA_GetPtr @ 0x1800B97D0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CImmersiveMonitorManager::PerformDelayedInitialization(CImmersiveMonitorManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // r15
  int v3; // r12d
  __int64 v4; // rbx
  void (__fastcall *v5)(char *, GUID *, __int64); // rdi
  __int64 v6; // rax
  HRESULT v7; // edi
  IUnknown *v8; // rcx
  void *v9; // rcx
  int v11; // esi
  struct _DPA *v12; // rcx
  int v13; // eax
  _QWORD **v14; // rax
  int v15; // esi
  struct _DPA *v16; // rcx
  int v17; // eax
  _QWORD **Ptr; // rax
  void *ppvOut; // [rsp+78h] [rbp+48h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp+50h] BYREF
  __int64 v21; // [rsp+88h] [rbp+58h]

  v2 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 80) & -(__int64)(this != (CImmersiveMonitorManager *)88));
  v3 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v2);
  v4 = **((_QWORD **)this + 39);
  v21 = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  punk = 0LL;
  v5 = *(void (__fastcall **)(char *, GUID *, __int64))(*((_QWORD *)this - 7) + 32LL);
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&punk);
  v5((char *)this - 56, &GUID_00000000_0000_0000_c000_000000000046, v6);
  v7 = IUnknown_QueryService(punk, &IID_IImmersiveSystemMode, &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2, &ppvOut);
  v8 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v8->Release)(v8);
  }
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (char *)this + 320);
    if ( v7 >= 0 )
    {
      if ( v4 )
      {
        v15 = 0;
        while ( 1 )
        {
          v16 = (struct _DPA *)*((_QWORD *)this + 18);
          v17 = v16 ? *(_DWORD *)v16 : 0;
          if ( v15 >= v17 )
            break;
          Ptr = (_QWORD **)g_pfn_DPA_GetPtr(v16, v15);
          v7 = (*(__int64 (__fastcall **)(_QWORD *))(*Ptr[2] + 208LL))(Ptr[2]);
          ++v15;
          if ( v7 < 0 )
            goto LABEL_6;
        }
        v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 208LL))(v4);
        v11 = 0;
        if ( v7 >= 0 )
        {
          do
          {
            v12 = (struct _DPA *)*((_QWORD *)this + 18);
            if ( v12 )
              v13 = *(_DWORD *)v12;
            else
              v13 = 0;
            if ( v11 >= v13 )
              break;
            v14 = (_QWORD **)g_pfn_DPA_GetPtr(v12, v11);
            v7 = (*(__int64 (__fastcall **)(_QWORD *))(*v14[2] + 216LL))(v14[2]);
            ++v11;
          }
          while ( v7 >= 0 );
          if ( v7 >= 0 )
            v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 216LL))(v4);
        }
      }
    }
  }
LABEL_6:
  v9 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( v3 >= 0 )
    LeaveCriticalSection(v2);
  return (unsigned int)v7;
}
