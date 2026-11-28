/*
 * XREFs of ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803EFAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800F9578 (-ContinueOnCurrentThread@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180548A60 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTargetFileRequest::put_TargetFile(
        CTargetFileRequest *this,
        struct Windows::Storage::IStorageFile *a2)
{
  int CallingProcessPackageFamilyName; // edi
  CallerIdentity *v5; // rbx
  unsigned __int16 **v6; // rdx
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  __int64 v9; // r9
  int v11; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+38h] [rbp-B0h]
  _BYTE v13[80]; // [rsp+40h] [rbp-A8h] BYREF
  char pData[32]; // [rsp+90h] [rbp-58h] BYREF
  int *v15; // [rsp+B0h] [rbp-38h]
  int v16; // [rsp+B8h] [rbp-30h]
  int v17; // [rsp+BCh] [rbp-2Ch]

  v12 = -2LL;
  if ( *((_BYTE *)this + 24) )
  {
    CallingProcessPackageFamilyName = -2147483634;
  }
  else
  {
    v5 = (CTargetFileRequest *)((char *)this + 384);
    CoTaskMemFree(*((LPVOID *)this + 48));
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(v5, v6);
    if ( CallingProcessPackageFamilyName >= 0 )
      Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 49, (__int64)a2);
  }
  wil::ActivityBase<1,70368744177664,5>::ContinueOnCurrentThread(
    (CTargetFileRequest *)((char *)this + 64),
    (wil::ActivityThreadWatcher *)v13);
  v7 = *(const struct _TlgProvider_t **)(*((_QWORD *)this + 14) + 40LL);
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(v7, 0x400000000000uLL) )
  {
    v11 = CallingProcessPackageFamilyName;
    v15 = &v11;
    v16 = 4;
    v17 = 0;
    TlgWrite(v8, &unk_180626BAB, (LPCGUID)(v9 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v13);
  return (unsigned int)CallingProcessPackageFamilyName;
}
