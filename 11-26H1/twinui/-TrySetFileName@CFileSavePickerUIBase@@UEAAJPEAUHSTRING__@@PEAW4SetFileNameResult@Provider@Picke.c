/*
 * XREFs of ?TrySetFileName@CFileSavePickerUIBase@@UEAAJPEAUHSTRING__@@PEAW4SetFileNameResult@Provider@Pickers@Storage@Windows@@@Z @ 0x1802A6000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18029E8A4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileSavePickerUIBase::TrySetFileName(
        CFileSavePickerUIBase *this,
        HSTRING a2,
        enum Windows::Storage::Pickers::Provider::SetFileNameResult *a3)
{
  int v5; // ebx
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)a3 = 0;
  v8 = 0LL;
  v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (_QWORD *)this + 4,
         &v8);
  if ( v5 < 0 )
    goto LABEL_9;
  v6 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v8 + 112LL))(v8, a2);
  v5 = v6;
  switch ( v6 )
  {
    case -2147024891:
      *(_DWORD *)a3 = 2;
      goto LABEL_8;
    case -2147024809:
      *(_DWORD *)a3 = 1;
LABEL_8:
      v5 = 0;
      break;
    case 0:
      *(_DWORD *)a3 = 0;
      break;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v5;
}
