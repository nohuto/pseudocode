/*
 * XREFs of ?Invoke@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJPEAUIInspectable@@0@Z @ 0x18035B150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180093F20 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Invoke(
        Windows::Internal::AsyncWindowOperation::CWindowData *this,
        struct IInspectable *a2,
        struct IInspectable *a3)
{
  __int64 *v3; // rbx
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v7; // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+10h] BYREF
  void (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp+28h] BYREF

  v3 = (__int64 *)((char *)this + 72);
  v9 = 0LL;
  Microsoft::WRL::WeakRef::As<IInspectable>((_QWORD *)this + 9, (__int64 *)&v9);
  v8 = *v3;
  v7 = 0LL;
  *v3 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
  if ( v9 )
  {
    v8 = 0LL;
    v5 = **v9;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
    v5(v4, &GUID_7a900af8_b975_45f7_8c93_3ae17df5c5d0, &v8);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  return 0LL;
}
