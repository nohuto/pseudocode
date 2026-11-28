/*
 * XREFs of ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180049C00
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x1800B2314 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002D97C (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049E7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CImmersiveMonitorManager::s_SendEventsToExternalListeners(_DWORD *p, _BYTE *pData)
{
  _BYTE *v2; // r13
  _DWORD *v3; // r15
  int v4; // r12d
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  RTL_SRWLOCK *v6; // rsi
  int (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v8; // rax
  unsigned int v9; // r14d
  int v10; // r13d
  __int64 v11; // rsi
  struct IObjectArray *v12; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  struct IObjectArray *v15; // rcx
  __int64 v16; // rcx
  int v18; // [rsp+30h] [rbp-48h]
  unsigned int v19; // [rsp+34h] [rbp-44h]
  struct IObjectArray *v20; // [rsp+38h] [rbp-40h] BYREF
  __int64 v21; // [rsp+40h] [rbp-38h] BYREF
  __int64 v22; // [rsp+48h] [rbp-30h] BYREF
  struct IObjectArray *v23; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v24; // [rsp+58h] [rbp-20h]
  int v25; // [rsp+5Ch] [rbp-1Ch]
  int v26; // [rsp+60h] [rbp-18h]
  int v27; // [rsp+64h] [rbp-14h]
  unsigned int v30; // [rsp+D0h] [rbp+58h] BYREF
  int v31; // [rsp+D8h] [rbp+60h]

  v2 = pData;
  v3 = p;
  v4 = p[9];
  if ( v4 )
  {
    v31 = p[2];
    v18 = p[10];
    v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)p + 2);
    v6 = *(RTL_SRWLOCK **)pData;
    v19 = *(_DWORD *)(*(_QWORD *)pData + 288LL);
    v21 = 0LL;
    v7 = **v5;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v21);
    if ( v7(v5, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, v8) >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      if ( (int)CGITRegistrationList::GetCallbackArray(v6 + 37, &v20) >= 0 )
      {
        v30 = 0;
        if ( ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v20->lpVtbl->GetCount)(v20, &v30) >= 0 )
        {
          v9 = 0;
          if ( v30 )
          {
            v10 = v31;
            do
            {
              v11 = v21;
              v22 = v21;
              if ( v21 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
              v12 = v20;
              v23 = v20;
              if ( v20 )
                ((void (__fastcall *)(struct IObjectArray *))v20->lpVtbl->AddRef)(v20);
              v24 = v9;
              v25 = v4;
              v26 = v18;
              v27 = v10;
              v13 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
              v14 = v13;
              if ( v13 )
              {
                Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v13);
                v14[2] = 0LL;
                if ( v14 + 2 != &v22 )
                {
                  v14[2] = v11;
                  v22 = 0LL;
                }
                v14[3] = 0LL;
                if ( v14 + 3 != &v23 )
                {
                  v14[3] = v12;
                  v12 = 0LL;
                  v23 = 0LL;
                }
                *((_DWORD *)v14 + 8) = v9;
                *((_DWORD *)v14 + 9) = v4;
                *((_DWORD *)v14 + 10) = v18;
                *((_DWORD *)v14 + 11) = v10;
                *v14 = &off_1803D1A50;
              }
              else
              {
                v14 = 0LL;
              }
              SHTaskPoolQueueTask(3LL, 2LL, v19, 0LL, v14, 0LL);
              if ( v14 )
                (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
              if ( v12 )
              {
                v23 = 0LL;
                ((void (__fastcall *)(struct IObjectArray *))v12->lpVtbl->Release)(v12);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
              ++v9;
            }
            while ( v9 < v30 );
            v3 = p;
            v2 = pData;
          }
        }
      }
      v15 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        ((void (__fastcall *)(struct IObjectArray *))v15->lpVtbl->Release)(v15);
      }
    }
    v16 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( (v3[10] & 0x28) != 0 )
      v2[12] = 1;
  }
  return 1LL;
}
