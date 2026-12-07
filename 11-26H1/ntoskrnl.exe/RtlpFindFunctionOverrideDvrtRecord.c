/*
 * XREFs of ?RtlpFindFunctionOverrideDvrtRecord@@YAJV?$span@$$CBE$0?0@gsl@@PEAV12@@Z
 * Callers:
 *     RtlCreateFunctionOverrideFixupInfo
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall RtlpFindFunctionOverrideDvrtRecord(gsl::details **a1, _QWORD *a2)
{
  gsl::details *v4; // rdx
  gsl::details *v5; // rcx
  gsl::details *i; // rdx
  gsl::details *v7; // rdx
  __int64 Destination; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-18h]

  if ( (unsigned __int64)*a1 >= 8 )
  {
    v4 = a1[1];
    *a1 = (gsl::details *)((char *)*a1 - 8);
    a1[1] = (gsl::details *)((char *)v4 + 8);
  }
  else
  {
    v4 = 0LL;
  }
  Destination = 0LL;
  if ( !v4 )
  {
    return 3221225595LL;
  }
  RtlCopyVolatileMemory(&Destination, v4, 8uLL);
  if ( (_DWORD)Destination != 1 )
  {
    return 3221225659LL;
  }
  v5 = *a1;
  if ( (gsl::details *)HIDWORD(Destination) != *a1 )
  {
    return 3221225595LL;
  }
  if ( (unsigned __int64)v5 >= 0xC )
  {
    i = a1[1];
    goto LABEL_25;
  }
LABEL_7:
  for ( i = 0LL; i; a1[1] = (gsl::details *)((char *)i + 12) )
  {
    v10 = 0LL;
    v11 = 0;
    RtlCopyVolatileMemory(&v10, i, 0xCuLL);
    v5 = *a1;
    if ( v11 > (unsigned __int64)*a1 || (v11 & 3) != 0 || !v11 )
    {
      return 3221225595LL;
    }
    v7 = a1[1];
    if ( v10 == 7 )
    {
      if ( !v7 )
      {
LABEL_22:
        gsl::details::terminate(v5);
        __debugbreak();
      }
      *a2 = v11;
      a2[1] = v7;
      return 0LL;
    }
    v5 = (gsl::details *)((char *)v5 - v11);
    if ( v5 == (gsl::details *)-1LL )
    {
      goto LABEL_22;
    }
    i = (gsl::details *)((char *)v7 + v11);
    *a1 = v5;
    a1[1] = i;
    if ( (unsigned __int64)v5 < 0xC )
    {
      goto LABEL_7;
    }
LABEL_25:
    v5 = (gsl::details *)((char *)v5 - 12);
    *a1 = v5;
  }
  if ( v5 )
  {
    return 3221225595LL;
  }
  return 3221226021LL;
}
