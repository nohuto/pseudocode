/*
 * XREFs of ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1801F1F90
 * Callers:
 *     ?InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1801EBF80 (-InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x1801EE230 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z @ 0x1801EEFF0 (-SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z.c)
 *     ??4?$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGroupSorter@GridGrouping@@@Z @ 0x18022F548 (--4-$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGroupSorter@GridGroupin.c)
 *     SHFormatResMessageArgAlloc @ 0x18053199C (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::InitNoContentAutoplay(
        unsigned __int16 **this,
        struct IAutoPlayDeviceDataManager *a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        int a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8,
        const unsigned __int16 *a9)
{
  PVOID v13; // rcx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // r9
  int Instance; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r9
  int v21; // eax
  unsigned __int16 *EventW; // rax
  signed int LastError; // eax
  unsigned __int16 *v24; // rax
  signed int v25; // eax
  _QWORD *v26; // r14
  __int64 v27; // r9
  __int64 v28; // r9
  LPVOID *ppv; // [rsp+20h] [rbp-30h]
  LPVOID *ppva; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v32; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v33; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v34; // [rsp+40h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+30h] BYREF

  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 7), 0x16u, (__int64)&WPP_73a754b2d7cece5985e25247646a603d_Traceguids, a4);
  }
  v14 = -1LL;
  v15 = -1LL;
  do
    ++v15;
  while ( a4[v15] );
  Instance = _AllocStringWorker<CTCoAllocPolicy>((__int64)v13, (__int64)a2, a4, v15, (__int64)ppv, this + 2);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IGroupSorter>::operator=(this + 47, a2);
    *((_DWORD *)this + 82) = a5;
    *((_DWORD *)this + 106) = a6;
    *((struct _GUID *)this + 7) = *a3;
    if ( StringFromGUID2((const GUID *const)this + 7, (LPOLESTR)this + 16, 39) )
    {
      Instance = 0;
      if ( a7 )
      {
        v19 = -1LL;
        do
          ++v19;
        while ( a7[v19] );
        Instance = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, a7, v19, (__int64)ppva, this + 54);
      }
      if ( a8 )
      {
        v20 = -1LL;
        do
          ++v20;
        while ( a8[v20] );
        Instance = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, a8, v20, (__int64)ppva, this + 3);
      }
      if ( Instance >= 0 )
      {
        if ( a9 )
        {
          do
            ++v14;
          while ( a9[v14] );
          v21 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, a9, v14, (__int64)ppva, this + 55);
          *((_DWORD *)this + 82) |= 4u;
          Instance = v21;
        }
        if ( Instance >= 0 )
        {
          EventW = (unsigned __int16 *)CreateEventW(0LL, 1, 0, 0LL);
          this[45] = EventW;
          if ( EventW )
            goto LABEL_26;
          LastError = GetLastError();
          Instance = LastError;
          if ( LastError > 0 )
            Instance = (unsigned __int16)LastError | 0x80070000;
          if ( Instance >= 0 )
          {
LABEL_26:
            v24 = (unsigned __int16 *)CreateEventW(0LL, 1, 0, 0LL);
            this[46] = v24;
            if ( v24 )
              goto LABEL_30;
            v25 = GetLastError();
            Instance = v25;
            if ( v25 > 0 )
              Instance = (unsigned __int16)v25 | 0x80070000;
            if ( Instance >= 0 )
            {
LABEL_30:
              v26 = this + 51;
              Instance = CoCreateInstance(
                           &CLSID_AutoplayDeviceHandler,
                           0LL,
                           3u,
                           &GUID_a74de05b_c901_4506_a161_7f66e5f908f9,
                           (LPVOID *)this + 51);
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(*(_QWORD *)*v26 + 24LL))(
                             *v26,
                             a4);
                if ( Instance >= 0 )
                {
                  Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(*(_QWORD *)*v26 + 72LL))(
                               *v26,
                               &v34);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(*(_QWORD *)*v26 + 64LL))(
                                 *v26,
                                 &v33);
                    if ( Instance >= 0 )
                    {
                      Instance = SHFormatResMessageArgAlloc(&_ImageBase, 9979LL, &v32, v27);
                      if ( Instance >= 0 )
                      {
                        Instance = CAutoPlayHandlerChooser::Init(this, v34, v32, v33);
                        if ( Instance >= 0 )
                        {
                          Instance = SHFormatResMessageArgAlloc(&_ImageBase, 9991LL, &pv, v28);
                          if ( Instance >= 0 )
                          {
                            Instance = CAutoPlayHandlerChooser::SetToastText(
                                         (LPVOID *)this,
                                         (const unsigned __int16 *)pv);
                            CoTaskMemFree(pv);
                          }
                        }
                        CoTaskMemFree(v32);
                      }
                      CoTaskMemFree(v33);
                    }
                    CoTaskMemFree(v34);
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Instance;
}
