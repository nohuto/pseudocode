/*
 * XREFs of ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180034D38
 * Callers:
 *     ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180034430 (-PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18002DDE8 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x1800350B4 (--0CGITRegistrationList@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z @ 0x1800350EC (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     DSA_Create @ 0x180086540 (DSA_Create.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutManager::_Initialize(CLayoutManager *this, struct IServiceProvider *a2, __int64 a3)
{
  IServiceProvider_vtbl *v5; // rax
  int v6; // edi
  __int64 v7; // r8
  unsigned int v8; // esi
  int *v9; // r14
  __int64 v10; // r15
  int v11; // edi
  Microsoft::WRL::FtmBase *v12; // rax
  Microsoft::WRL::FtmBase *v13; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v14; // rcx
  HDSA v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rdx
  __int64 v22; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v23[2]; // [rsp+38h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_LayoutManager_Initialize_Start,
      a3,
      1LL,
      v23);
  v5 = a2->__vftable;
  v22 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v5->QueryService)(
         a2,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &v22);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v22 + 72LL))(v22, (char *)this + 176);
    if ( v6 >= 0 )
    {
      v8 = 0;
      v9 = dword_18041D950;
      v10 = 0LL;
      do
      {
        if ( v8 >= 0xD )
          break;
        v11 = *v9;
        v23[0] = 0LL;
        v12 = (Microsoft::WRL::FtmBase *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
        v13 = v12;
        if ( v12 )
        {
          Microsoft::WRL::FtmBase::FtmBase(v12);
          v14 = Microsoft::WRL::Details::ModuleBase::module_;
          *((_QWORD *)v13 + 4) = &IBandWorkArea::`vftable';
          *(_QWORD *)v13 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IBandWorkArea>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
          *((_QWORD *)v13 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IBandWorkArea>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
          *((_DWORD *)v13 + 11) = 1;
          if ( v14 )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v14 + 8LL))(v14);
          *((_DWORD *)v13 + 12) = v11;
          *(_QWORD *)v13 = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
          *((_QWORD *)v13 + 4) = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
          *((_QWORD *)v13 + 7) = 0LL;
          *((_QWORD *)v13 + 8) = 0LL;
          *((_BYTE *)v13 + 104) = 0;
          *((_QWORD *)v13 + 14) = 0LL;
          CGITRegistrationList::CGITRegistrationList((Microsoft::WRL::FtmBase *)((char *)v13 + 120));
          CGITRegistrationList::CGITRegistrationList((Microsoft::WRL::FtmBase *)((char *)v13 + 168));
          CGITRegistrationList::CGITRegistrationList((Microsoft::WRL::FtmBase *)((char *)v13 + 216));
          *((_QWORD *)v13 + 8) = 0LL;
          *((_QWORD *)v13 + 14) = 0LL;
          SetRectEmpty((LPRECT)((char *)v13 + 72));
          SetRectEmpty((LPRECT)((char *)v13 + 88));
          v15 = g_pfn_DSA_Create(4, 1);
          *((_QWORD *)v13 + 7) = v15;
          if ( v15 )
            v6 = (**(__int64 (__fastcall ***)(Microsoft::WRL::FtmBase *, GUID *, _QWORD *))v13)(
                   v13,
                   &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92,
                   v23);
          else
            v6 = -2147024882;
          (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v13 + 16LL))(v13);
          if ( v6 >= 0 )
          {
            v16 = 0LL;
            while ( v16 < 19 )
            {
              if ( dword_18041D950[v16 + 1 + v10] )
                v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v23[0] + 72LL))(v23[0]);
              else
                v16 = 19LL;
              ++v16;
              if ( v6 < 0 )
                goto LABEL_26;
            }
            LOBYTE(v7) = 1;
            (*(void (__fastcall **)(_QWORD, char *, __int64))(*(_QWORD *)v23[0] + 40LL))(v23[0], (char *)this + 176, v7);
            v6 = 0;
            v19 = *((_QWORD *)this + 17);
            if ( v19 != *((_QWORD *)this + 19)
              || (v6 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                         (char *)this + 128,
                         v19 + 1),
                  v6 >= 0) )
            {
              v21 = (_QWORD *)(*((_QWORD *)this + 16) + 8 * (*((_QWORD *)this + 17))++);
              if ( v21 )
              {
                *v21 = v23[0];
                if ( v23[0] )
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v23[0] + 8LL))(v23[0]);
              }
            }
          }
        }
        else
        {
          v6 = -2147024882;
        }
LABEL_26:
        v20 = v23[0];
        if ( v23[0] )
        {
          v23[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        ++v8;
        v9 += 20;
        v10 += 20LL;
      }
      while ( v6 >= 0 );
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_LayoutManager_Initialize_Stop,
      v7,
      1LL,
      v23);
  v17 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v6;
}
