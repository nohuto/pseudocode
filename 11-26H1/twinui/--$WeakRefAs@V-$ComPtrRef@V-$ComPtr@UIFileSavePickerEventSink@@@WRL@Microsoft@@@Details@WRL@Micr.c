/*
 * XREFs of ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180288D0C
 * Callers:
 *     ?OnCommit@CAppInstanceView@@UEAAJXZ @ 0x180292B10 (-OnCommit@CAppInstanceView@@UEAAJXZ.c)
 *     ?OnSaveFileNameChanged@CAppInstanceView@@UEAAJPEBG@Z @ 0x180293140 (-OnSaveFileNameChanged@CAppInstanceView@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180093F20 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSavePickerEventSink>>>(
        _QWORD *a1,
        __int64 *a2)
{
  int v3; // ebx
  __int64 (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = Microsoft::WRL::WeakRef::As<IInspectable>(a1, (__int64 *)&v7);
  if ( v3 >= 0 )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
    if ( v7 )
    {
      v5 = **v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
      v3 = v5(v4, &GUID_130a644e_4409_49a4_bff6_c0e3b5ed0ddb, a2);
    }
    else
    {
      v3 = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v3;
}
