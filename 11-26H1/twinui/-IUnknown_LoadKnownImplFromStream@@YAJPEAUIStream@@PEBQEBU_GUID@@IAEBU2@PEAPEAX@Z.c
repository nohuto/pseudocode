/*
 * XREFs of ?IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z @ 0x1802AFB94
 * Callers:
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x1802B0370 (-Load@CFilterCondition@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z @ 0x1802AFFC0 (-IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_LoadKnownImplFromStream(
        struct IStream *a1,
        const struct _GUID *const *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v6; // edx
  const struct _GUID *const *v7; // rcx
  HRESULT v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  struct _GUID pv; // [rsp+40h] [rbp-20h] BYREF

  pv = 0LL;
  *a5 = 0LL;
  v8 = IStream_Read(a1, &pv, 0x10u);
  if ( v8 >= 0 )
  {
    if ( (unsigned int)IsExpectedCLSID(v7, v6, &pv) )
    {
      ppv = 0LL;
      v8 = CoCreateInstance(&pv, 0LL, 0x415u, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &ppv);
      if ( v8 >= 0 )
      {
        v10 = 0LL;
        v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
               ppv,
               &GUID_00000109_0000_0000_c000_000000000046,
               &v10);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v10 + 40LL))(v10, a1);
          if ( v8 >= 0 )
            v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v10)(
                   v10,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   a5);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)v8;
}
