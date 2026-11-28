/*
 * XREFs of ?CreateHandlerInstance@@YAJPEAUIUnknown@@W4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@2PEAPEAXPEAH@Z @ 0x18043A938
 * Callers:
 *     ?HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x18043B32C (-HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@K.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800BA100 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHShouldCreateExtension@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@K0@Z @ 0x18025E13C (-SHShouldCreateExtension@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@K0@Z.c)
 */

__int64 __fastcall CreateHandlerInstance(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        const struct _GUID *a3,
        __int64 a4,
        IID *a5,
        LPVOID *a6,
        int *a7)
{
  int v9; // ebp
  int Extension; // esi
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF

  *a6 = 0LL;
  if ( a1 && (a2 & 4) != 0 )
  {
    v9 = 1;
    Extension = SHShouldCreateExtension(a3, a2, (__int64)a3, a5);
    if ( Extension >= 0 )
    {
      Extension = (**a1)(a1, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, &v12);
      if ( Extension >= 0 )
      {
        Extension = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, _QWORD, IID *, LPVOID *))(*(_QWORD *)v12 + 24LL))(
                      v12,
                      a3,
                      0LL,
                      a5,
                      a6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  else
  {
    v9 = 0;
    Extension = SHExtCoCreateInstance(a3, 0LL, 0x401u, 2u, a5, a6);
  }
  if ( !*a6 && Extension >= 0 )
    Extension = -2147418113;
  if ( a7 )
    *a7 = v9;
  return (unsigned int)Extension;
}
