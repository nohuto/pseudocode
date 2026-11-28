/*
 * XREFs of ?MarshalInterface@CMarshalByValue@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x180383F90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMarshalByValue::MarshalInterface(
        CMarshalByValue *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void *a4,
        unsigned int a5)
{
  if ( (*(unsigned __int8 (__fastcall **)(CMarshalByValue *, _QWORD, const struct _GUID *, void *))(*(_QWORD *)this
                                                                                                  + 112LL))(
         this,
         a5,
         a3,
         a4) )
  {
    return (*(__int64 (__fastcall **)(CMarshalByValue *, struct IStream *, _QWORD))(*(_QWORD *)this + 88LL))(
             this,
             a2,
             0LL);
  }
  else
  {
    return 2147500033LL;
  }
}
