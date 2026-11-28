/*
 * XREFs of ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801F8744
 * Callers:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x1801F8100 (-EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18002B410 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801F7EFC (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveMonitor@@AEBV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@PEAV345@@Z @ 0x1801F84EC (-_AddUpdateItem@-$CSimpleHashTable@PEAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@.c)
 *     ?_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z @ 0x1801F85E4 (-_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z.c)
 *     ?SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x1801F8FB0 (-SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIItem@@KV?$CDefaultHashPolicy@PEAUIItem@@@@V?$CDefaultKeyCompare@PEAUIItem@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIItem@@@Z @ 0x1802EA8BC (-s_LookupEntry@-$CSimpleHashTable@PEAUIItem@@KV-$CDefaultHashPolicy@PEAUIItem@@@@V-$CDefaultKeyC.c)
 */

__int64 __fastcall CBackstackManager::_EnsureVisibleAppTimestampsForMonitor(CBackstackManager *this, IUnknown *punk)
{
  volatile int *v4; // rdx
  void *v5; // rdi
  volatile int *v6; // rdx
  CAppLayout *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  LANGID ThreadUILanguage; // ax
  int v11; // eax
  struct IAppLayout *v12; // rsi
  unsigned int v13; // r14d
  _FILETIME v14; // rsi
  const struct _FILETIME *v15; // r8
  unsigned __int64 v16; // rdx
  const struct _FILETIME *v17; // r8
  bool v18; // al
  struct IImmersiveApplication *v19; // rdx
  __int64 v20; // rdx
  volatile int *v21; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-69h] BYREF
  struct IAppLayout *v24; // [rsp+38h] [rbp-61h] BYREF
  int v25; // [rsp+40h] [rbp-59h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-51h] BYREF
  __int64 v27; // [rsp+50h] [rbp-49h] BYREF
  CAppLayout *v28; // [rsp+58h] [rbp-41h] BYREF
  __int64 v29; // [rsp+60h] [rbp-39h] BYREF
  IUnknown *v30; // [rsp+68h] [rbp-31h] BYREF
  _FILETIME v31; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v32[8]; // [rsp+80h] [rbp-19h] BYREF
  BackstackHelpers *v33; // [rsp+88h] [rbp-11h]

  ppvOut = 0LL;
  v30 = punk;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_ImmersiveAppPositioner,
         &GUID_6bc17ce2_162a_4955_ba14_e826d1b5f2e3,
         &ppvOut) >= 0 )
  {
    v24 = 0LL;
    v5 = ppvOut;
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v24, v4);
    if ( (*(int (__fastcall **)(void *, GUID *, struct IAppLayout **))(*(_QWORD *)v5 + 32LL))(
           v5,
           &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
           &v24) >= 0 )
    {
      v7 = 0LL;
      v8 = *((_QWORD *)this + 24);
      v28 = 0LL;
      if ( v8 )
      {
        v9 = CSimpleHashTable<IItem *,unsigned long,CDefaultHashPolicy<IItem *>,CDefaultKeyCompare<IItem *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               v8,
               *((unsigned int *)this + 45),
               &v30);
        if ( *(_DWORD *)v9 == 1 )
        {
          Microsoft::WRL::ComPtr<IAppLayout>::operator=(&v28, (CAppLayout **)(v9 + 16));
          v7 = v28;
        }
      }
      v27 = 0LL;
      ThreadUILanguage = GetThreadUILanguage();
      v11 = IsBiDiLocale(ThreadUILanguage);
      v12 = v24;
      v13 = v11 != 0 ? 0xFFFFFFFE : 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      if ( (*(int (__fastcall **)(struct IAppLayout *, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v12 + 120LL))(
             v12,
             0LL,
             v13 + 1,
             0LL,
             &v27) >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v14 = SystemTimeAsFileTime;
        v31 = SystemTimeAsFileTime;
        while ( 1 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v27 + 24LL))(v27, 1LL, v32) < 0 )
            goto LABEL_21;
          if ( *((_DWORD *)this + 34) )
          {
            BackstackHelpers::SetBackstackTimestampForApp(
              v33,
              (struct IImmersiveApplication *)&SystemTimeAsFileTime,
              v15);
            v16 = ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32) + ++SystemTimeAsFileTime.dwLowDateTime;
            SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v16);
          }
          else
          {
            BackstackHelpers::SetBackstackTimestampForApp(
              v33,
              (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MAX,
              v15);
          }
          v25 = 0;
          (*(void (__fastcall **)(BackstackHelpers *, int *))(*(_QWORD *)v33 + 72LL))(v33, &v25);
          v18 = v7
             && !(*(unsigned int (__fastcall **)(CAppLayout *, BackstackHelpers *))(*(_QWORD *)v7 + 160LL))(v7, v33);
          if ( v25 )
            break;
          if ( v18 )
          {
            v19 = (struct IImmersiveApplication *)&v31;
LABEL_20:
            BackstackHelpers::SetActivationTimestampForApp(v33, v19, v17);
          }
        }
        v29 = (HIDWORD(*(unsigned __int64 *)&v14) << 32) + v14.dwLowDateTime + 1LL;
        v19 = (struct IImmersiveApplication *)&v29;
        goto LABEL_20;
      }
LABEL_21:
      CBackstackManager::_CacheAppLayout(this, v24);
      CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        (_DWORD *)this + 44,
        v20,
        &v30,
        &v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v28, v21);
    }
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v24, v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
