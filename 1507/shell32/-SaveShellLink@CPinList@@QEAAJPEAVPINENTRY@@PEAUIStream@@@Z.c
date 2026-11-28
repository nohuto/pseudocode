/*
 * XREFs of ?SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z @ 0x180462F0C
 * Callers:
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x180461A30 (-ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPinList::SaveShellLink(CPinList *this, struct PINENTRY *a2, struct IStream *a3)
{
  struct IStreamVtbl *lpVtbl; // rax
  HRESULT v7; // esi
  DWORD *v8; // r15
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  int pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF

  if ( *((_QWORD *)a2 + 1) )
  {
    lpVtbl = a3->lpVtbl;
    pv = 0;
    v10 = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))lpVtbl->Seek)(a3, 0LL, 1LL, &v12);
    if ( v7 >= 0 )
    {
      v7 = IStream_Write(a3, &pv, 4u);
      if ( v7 >= 0 )
      {
        v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 1))(
               *((_QWORD *)a2 + 1),
               &GUID_00000109_0000_0000_c000_000000000046,
               &v10);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, struct IStream *, __int64))(*(_QWORD *)v10 + 48LL))(v10, a3, 1LL);
          if ( v7 >= 0 )
          {
            v7 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))a3->lpVtbl->Seek)(
                   a3,
                   0LL,
                   1LL,
                   &v13);
            if ( v7 >= 0 )
            {
              v7 = ((__int64 (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))a3->lpVtbl->Seek)(
                     a3,
                     v12,
                     0LL,
                     0LL);
              if ( v7 >= 0 )
              {
                pv = v13 - v12 - 4;
                v7 = IStream_Write(a3, &pv, 4u);
                if ( v7 >= 0 )
                  v7 = ((__int64 (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))a3->lpVtbl->Seek)(
                         a3,
                         v13,
                         0LL,
                         0LL);
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
    }
  }
  else
  {
    v8 = (DWORD *)((char *)a2 + 24);
    v7 = IStream_Write(a3, (char *)a2 + 24, 4u);
    if ( v7 >= 0 )
    {
      if ( *v8 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 40LL))(
               *((_QWORD *)this + 1),
               *((_QWORD *)a2 + 2),
               0LL,
               0LL);
        if ( v7 >= 0 )
          return (unsigned int)IStream_Copy(*((IStream **)this + 1), a3, *v8);
      }
    }
  }
  return (unsigned int)v7;
}
