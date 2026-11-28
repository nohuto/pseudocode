/*
 * XREFs of ?CopyTo@CFilePlaceholderRemoteStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x180476640
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::CopyTo(
        CFilePlaceholderRemoteStream *this,
        struct IStream *a2,
        union _ULARGE_INTEGER a3,
        union _ULARGE_INTEGER *a4,
        union _ULARGE_INTEGER *a5)
{
  DWORD LowPart; // ebx
  int v9; // edi
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v13; // [rsp+2Ch] [rbp-4Ch] BYREF

  LowPart = a3.LowPart;
  if ( a4 )
    a4->QuadPart = 0LL;
  if ( a5 )
    a5->QuadPart = 0LL;
  pv = 0LL;
  if ( is_mul_ok(a3.QuadPart, 1uLL) )
  {
    v9 = CTCoAllocPolicy::Alloc((void *)1, 1, a3.QuadPart, &pv);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(char *, LPVOID, _QWORD, unsigned int *))(*((_QWORD *)this - 1) + 24LL))(
             (char *)this - 8,
             pv,
             LowPart,
             &v12);
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(struct IStream *, LPVOID, _QWORD, unsigned int *))a2->lpVtbl->Write)(
               a2,
               pv,
               v12,
               &v13);
        if ( v9 >= 0 )
        {
          if ( a4 )
            a4->QuadPart = v12;
          if ( a5 )
            a5->QuadPart = v13;
        }
      }
      CoTaskMemFree(pv);
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v9;
}
