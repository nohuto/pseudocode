/*
 * XREFs of ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1804125A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18002DB84 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x180411CB8 (-CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GU.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x1804129DC (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 *     ?_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ @ 0x1804153E4 (-_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ.c)
 *     ?_CheckEncryptionDest@CFSTransfer@@AEAAJXZ @ 0x1804154C8 (-_CheckEncryptionDest@CFSTransfer@@AEAAJXZ.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x180415AB0 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180415E0C (-_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180415FE8 (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x18041A984 (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CFSTransfer::CreateItem(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        int a3,
        unsigned __int64 a4,
        unsigned int a5,
        const struct _GUID *a6,
        void **a7,
        const struct _GUID *a8,
        void **a9)
{
  IUnknown *v13; // rdx
  const WCHAR *v14; // rcx
  int Instance; // esi
  const WCHAR *v16; // rcx
  HRESULT v17; // eax
  const struct _GUID *v18; // r8
  HANDLE v19; // r15
  int v20; // eax
  int v22; // [rsp+50h] [rbp-39h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-31h] BYREF
  const struct _GUID *v24; // [rsp+60h] [rbp-29h]
  const struct _GUID *v25; // [rsp+68h] [rbp-21h]
  unsigned __int64 v26; // [rsp+70h] [rbp-19h]
  struct IUnknown *v27; // [rsp+78h] [rbp-11h] BYREF
  void *v28; // [rsp+80h] [rbp-9h] BYREF

  v25 = a6;
  *a9 = 0LL;
  *a7 = 0LL;
  v26 = a4;
  v24 = a8;
  SafeRelease<IShellItemArray>((__int64 *)this + 25);
  v13 = (IUnknown *)*((_QWORD *)this + 23);
  *((_DWORD *)this + 54) = a3;
  *((_QWORD *)this + 28) = a4;
  IUnknown_Set((IUnknown **)this + 30, v13);
  CoTaskMemFree(*((LPVOID *)this + 31));
  v14 = (const WCHAR *)*((_QWORD *)this + 24);
  *((_QWORD *)this + 31) = 0LL;
  if ( v14 )
    Instance = SHStrDupW(v14, (LPWSTR *)this + 31);
  else
    Instance = -2147467259;
  if ( Instance >= 0 )
  {
    Instance = CFSTransfer::_SetNameDst(this, a2);
    if ( Instance >= 0 )
    {
      if ( (*((_BYTE *)this + 216) & 1) != 0 )
      {
        CoTaskMemFree(*((LPVOID *)this + 33));
        v16 = (const WCHAR *)*((_QWORD *)this + 32);
        *((_QWORD *)this + 33) = 0LL;
        v17 = SHStrDupW(v16, (LPWSTR *)this + 33);
        *((_DWORD *)this + 54) &= ~1u;
        Instance = v17;
      }
      if ( Instance >= 0 )
      {
        *((_DWORD *)this + 43) = 0;
        Instance = CFSTransfer::_CheckEncryptionDest(this);
        if ( Instance >= 0 )
        {
          v22 = 0;
          hObject = (HANDLE)-1LL;
          Instance = CFSTransfer::_CreateFileWithRetry(this, a4, a5, &hObject, (enum FSITEMRESOURCEFLAGS *)&v22);
          if ( ShouldProceedWithOperation(Instance) )
          {
            if ( (a5 & 0x800) == 0 )
              SHChangeNotify((*((_BYTE *)this + 216) & 0x10) != 0 ? 8 : 2, 5u, *((LPCVOID *)this + 32), 0LL);
            v19 = hObject;
            v28 = 0LL;
            Instance = CFSTransfer::_CreateDestinationItemFromHandle(this, hObject, v18, &v28);
            if ( Instance >= 0 )
            {
              v20 = *((_DWORD *)this + 202);
              v27 = 0LL;
              Instance = CFSItemResources_CreateInstance(
                           *((const unsigned __int16 **)this + 32),
                           v19,
                           0LL,
                           a5,
                           *((_DWORD *)this + 54),
                           v22,
                           v26,
                           v20,
                           &GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9,
                           (void **)&v27);
              if ( Instance < 0
                || (Instance = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v28)(v28, v25, a7),
                    Instance < 0)
                || (Instance = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v27->lpVtbl->QueryInterface)(
                                 v27,
                                 v24,
                                 a9),
                    ATL::AtlComPtrAssign(&v27, 0LL),
                    Instance < 0) )
              {
                SafeRelease<IUnknown>((ElementWrapper **)a7);
                SafeRelease<IUnknown>((ElementWrapper **)a9);
              }
              if ( v27 )
                ((void (__fastcall *)(struct IUnknown *))v27->lpVtbl->Release)(v27);
              if ( Instance >= 0 )
              {
                Instance = CFSTransfer::_CheckAndScheduleProfileFlush(this);
                if ( Instance < 0 )
                {
                  SafeRelease<IUnknown>((ElementWrapper **)a7);
                  SafeRelease<IUnknown>((ElementWrapper **)a9);
                  DeleteFileOrFolderAndCloseHandle(
                    &hObject,
                    *((const unsigned __int16 **)this + 32),
                    *((_DWORD *)this + 54));
                }
                else
                {
                  CloseHandle(v19);
                }
              }
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v28);
          }
        }
      }
    }
  }
  CFSTransfer::_ClearTransferInfo(this);
  return (unsigned int)Instance;
}
