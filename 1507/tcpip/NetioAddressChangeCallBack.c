/*
 * XREFs of NetioAddressChangeCallBack @ 0x1C0085EF0
 * Callers:
 *     <none>
 * Callees:
 *     FillAddressEntry @ 0x1C0085F90 (FillAddressEntry.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NetioAddressChangeCallBack(unsigned __int16 *a1, __int64 *a2, __int64 a3, unsigned int a4)
{
  unsigned __int16 *v6; // rdi
  int v7; // eax
  __int64 v8; // r9
  __int64 result; // rax
  int v10; // [rsp+68h] [rbp+10h] BYREF

  v6 = 0LL;
  if ( *((_DWORD *)a2 + 2) )
  {
    v7 = *((_DWORD *)a1 + 1);
    if ( v7 == -1 || *((_DWORD *)a1 + 2) != 1 )
    {
      v8 = *a2 + 8;
      if ( v7 != -1 )
      {
        result = *(unsigned int *)*a2;
        if ( *((_DWORD *)a1 + 2) != (_DWORD)result )
          return result;
      }
    }
    else
    {
      v8 = *a2;
    }
    v6 = a1 + 8;
    FillAddressEntry(*a1, *((unsigned int *)a1 + 3), a1 + 8, v8, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)a1 + 2) != 1 )
  {
    v10 = *((_DWORD *)a1 + 2);
    NsiSetParameter(1LL, 0LL, &NPI_MS_NDIS_MODULEID, 8LL, 0LL, 0, 0, &v10, 4, 0);
  }
  result = (*((__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD))a1 + 12))(*((_QWORD *)a1 + 13), v6, a4);
  if ( *((_DWORD *)a1 + 2) != 1 )
  {
    v10 = 0;
    return NsiSetParameter(1LL, 0LL, &NPI_MS_NDIS_MODULEID, 8LL, 0LL, 0, 0, &v10, 4, 0);
  }
  return result;
}
