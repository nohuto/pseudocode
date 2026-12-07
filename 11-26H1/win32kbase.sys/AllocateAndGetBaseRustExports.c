/*
 * XREFs of ?AllocateAndGetBaseRustExports@@YAJPEBU_SYSTEM_GDI_DRIVER_INFORMATION@@PEAPECUBaseRustExportsStorage@@@Z
 * Callers:
 *     Win32kBaseRustPatchCalloutHandler
 * Callees:
 *     ?GetBaseRustExports@@YA?AVLOGGED_NTSTATUS@@PEAUBaseRustExportsStorage@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 */

__int64 __fastcall AllocateAndGetBaseRustExports(
        const struct _SYSTEM_GDI_DRIVER_INFORMATION *a1,
        volatile struct BaseRustExportsStorage **a2)
{
  char *v3; // rax
  char *v4; // rbx
  int v6; // edi
  volatile struct BaseRustExportsStorage **v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = (char *)Win32AllocPoolZInitImpl(256LL, 0x350uLL, 1198814034LL);
  v4 = v3;
  if ( !v3 )
  {
    return 3221225495LL;
  }
  *(UNICODE_STRING *)(v3 + 776) = a1->DriverName;
  *(_OWORD *)(v3 + 792) = *(_OWORD *)&a1->ImageAddress;
  *(_OWORD *)(v3 + 808) = *(_OWORD *)&a1->EntryPoint;
  v6 = *GetBaseRustExports((int *)&v7, (__int64)v3);
  if ( v6 < 0 )
  {
    GreDeleteFastMutex(v4);
  }
  else
  {
    Buffer = v4;
  }
  return (unsigned int)v6;
}
