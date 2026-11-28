/*
 * XREFs of ?MoveElementTo@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@0K@Z @ 0x18039E3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x18039E7D0 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x18039E890 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CDynamicStorage::MoveElementTo(
        CDynamicStorage *this,
        const unsigned __int16 *a2,
        struct IStorage *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  int v9; // esi
  struct IStream *v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h] BYREF
  struct IStorage *v13; // [rsp+58h] [rbp-18h] BYREF

  if ( !a2 || !a3 || !a4 || a5 != 1 )
    return 2147942487LL;
  if ( (int)CDynamicStorage::OpenStorage(this, a2, 0LL, 0, 0LL, 0, &v13) < 0 )
  {
    v9 = CDynamicStorage::OpenStream(this, a2, 0LL, 0, 0, &v11);
    if ( v9 >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(struct IStorage *, const unsigned __int16 *, __int64, _QWORD, _DWORD, __int64 *))a3->lpVtbl->CreateStream)(
             a3,
             a4,
             4097LL,
             0LL,
             0,
             &v12);
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(struct IStream *, __int64, __int64, _QWORD, _QWORD))v11->lpVtbl->CopyTo)(
               v11,
               v12,
               -1LL,
               0LL,
               0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      ((void (__fastcall *)(struct IStream *))v11->lpVtbl->Release)(v11);
    }
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(struct IStorage *, const unsigned __int16 *, __int64, _QWORD, _DWORD, struct IStream **))a3->lpVtbl->CreateStorage)(
           a3,
           a4,
           4097LL,
           0LL,
           0,
           &v11);
    if ( v9 >= 0 )
      return ((unsigned int (__fastcall *)(struct IStorage *, _QWORD, _QWORD, _QWORD, struct IStream *))v13->lpVtbl->CopyTo)(
               v13,
               0LL,
               0LL,
               0LL,
               v11);
  }
  return (unsigned int)v9;
}
