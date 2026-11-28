/*
 * XREFs of sub_18005260C @ 0x18005260C
 * Callers:
 *     EnumSystemGeoID @ 0x180052500 (EnumSystemGeoID.c)
 * Callees:
 *     QueryRegValue @ 0x18000E880 (QueryRegValue.c)
 *     OpenRegKeyForUser @ 0x18001F520 (OpenRegKeyForUser.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

_WORD *__fastcall sub_18005260C(unsigned int *a1)
{
  unsigned int v2; // ebx
  _WORD *Heap; // rsi
  int v5; // eax
  HANDLE v6; // rdi
  char *v7; // rdi
  char *v8; // rcx
  __int16 v9; // ax
  wchar_t *i; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  wchar_t *v13; // r8
  ULONG Type; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultDataSize; // [rsp+34h] [rbp-CCh] BYREF
  int Data; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t *Context; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  char *v19; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v21[544]; // [rsp+70h] [rbp-90h] BYREF

  Handle = 0LL;
  v2 = 0;
  v19 = v21;
  Heap = 0LL;
  Context = 0LL;
  Data = 0;
  Type = 0;
  ResultDataSize = 0;
  if ( !dword_1801B85A0 )
  {
    dword_1801B85A0 = 1;
    RtlInitUnicodeString(&DestinationString, L"Kernel-NLS-ExcludedNationsList-Allowed");
    if ( NtQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize) >= 0
      && ResultDataSize == 4
      && Type == 4 )
    {
      v5 = dword_1801B8C60;
      if ( Data == 1 )
        v5 = 1;
      dword_1801B8C60 = v5;
    }
  }
  if ( dword_1801B8C60 )
  {
    if ( a1 )
    {
      *a1 = 0;
      if ( (int)OpenRegKeyForUser(
                  &Handle,
                  L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
                  (__int64)L"\\Nls\\GeoIDs",
                  0x20019u,
                  1) >= 0 )
      {
        v6 = Handle;
        if ( !Handle )
          return Heap;
        memset_0(v21, 0, 0x214uLL);
        if ( (int)QueryRegValue(v6, L"ExcludedNations", (void **)&v19, 0x214u, 1, 0LL) >= 0 && v19 )
        {
          v7 = &v19[*((unsigned int *)v19 + 2)];
          v8 = v7;
          v9 = *(_WORD *)v7;
          if ( *(_WORD *)v7 )
          {
            do
            {
              if ( v9 == 59 )
                ++v2;
              v8 += 2;
              v9 = *(_WORD *)v8;
            }
            while ( *(_WORD *)v8 );
            if ( v2 && *((_WORD *)v8 - 1) != 59 )
              ++v2;
          }
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 6LL * v2);
          if ( Heap )
          {
            Context = 0LL;
            for ( i = (wchar_t *)v7; ; i = 0LL )
            {
              v13 = wcstok_s(i, L";", &Context);
              if ( !v13 || *a1 >= v2 )
                break;
              v11 = -1LL;
              do
                ++v11;
              while ( v13[v11] );
              if ( v11 == 2 )
              {
                v12 = 3 * *a1;
                Heap[v12] = *v13;
                Heap[(unsigned int)(v12 + 1)] = v13[1];
                Heap[(unsigned int)(v12 + 2)] = 0;
                ++*a1;
              }
            }
            qsort(Heap, *a1, 6uLL, CompareFunction);
          }
        }
      }
    }
  }
  if ( Handle )
    NtClose(Handle);
  return Heap;
}
