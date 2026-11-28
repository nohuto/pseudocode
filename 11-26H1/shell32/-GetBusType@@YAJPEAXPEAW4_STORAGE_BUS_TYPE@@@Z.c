/*
 * XREFs of ?GetBusType@@YAJPEAXPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x1805A3BDC
 * Callers:
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x180233AD0 (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A2664 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetBusType(HANDLE hDevice, enum _STORAGE_BUS_TYPE *a2)
{
  void *v4; // rcx
  const char *v5; // r9
  int v7; // eax
  unsigned int LastError; // ebx
  enum _STORAGE_BUS_TYPE *v9; // rbx
  const char *v10; // r9
  LPVOID v11; // [rsp+40h] [rbp-30h] BYREF
  DWORD BytesReturned; // [rsp+48h] [rbp-28h] BYREF
  int InBuffer; // [rsp+50h] [rbp-20h] BYREF
  __int64 v14; // [rsp+54h] [rbp-1Ch]
  DWORD lpOutBuffer[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a2 = BusTypeUnknown;
  v14 = 0LL;
  InBuffer = 0;
  *(_QWORD *)lpOutBuffer = 0LL;
  BytesReturned = 0;
  if ( !DeviceIoControl(hDevice, 0x2D1400u, &InBuffer, 0xCu, lpOutBuffer, 8u, &BytesReturned, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1C,
             (__int64)"onecoreuap\\internal\\shell\\inc\\private\\util_drive.h",
             v5);
  v11 = 0LL;
  v7 = CTLocalAllocPolicy::Alloc(v4, 64, lpOutBuffer[1], &v11);
  LastError = v7;
  if ( v7 >= 0 )
  {
    v14 = 0LL;
    InBuffer = 0;
    v9 = (enum _STORAGE_BUS_TYPE *)v11;
    if ( DeviceIoControl(hDevice, 0x2D1400u, &InBuffer, 0xCu, v11, lpOutBuffer[1], &BytesReturned, 0LL) )
    {
      *a2 = v9[7];
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x30,
                    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\util_drive.h",
                    v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\util_drive.h",
      (const char *)(unsigned int)v7);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v11);
  return LastError;
}
