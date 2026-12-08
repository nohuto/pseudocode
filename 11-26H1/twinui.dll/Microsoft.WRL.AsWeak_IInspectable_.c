/*
 * XREFs of ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z
 * Callers:
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::AsWeak<IInspectable>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        RTL_SRWLOCK *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdx
  void *v6; // rbx
  PVOID Ptr; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp+10h] BYREF
  void *v11; // [rsp+40h] [rbp+20h] BYREF

  v10 = 0LL;
  v3 = (**a1)(a1, &GUID_00000038_0000_0000_c000_000000000046, &v10);
  v4 = v10;
  if ( v3 >= 0 )
  {
    v11 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v10 + 24LL))(v10, &v11);
    if ( v3 >= 0 )
    {
      v5 = (__int64)v11;
      v6 = v11;
      if ( v11 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 8LL))(v11);
        v5 = (__int64)v11;
      }
      Ptr = a2->Ptr;
      a2->Ptr = v6;
      if ( Ptr )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
        v5 = (__int64)v11;
      }
      if ( v5 )
      {
        v11 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      v8 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      return 0LL;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    v4 = v10;
  }
  if ( v4 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v3;
}
