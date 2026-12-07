/*
 * XREFs of RtlpReadExtendedContextLayout
 * Callers:
 *     RtlpReadExtendedContext
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyFromUser
 */

__int64 __fastcall RtlpReadExtendedContextLayout(__int64 a1, int a2, __int64 a3, int a4, int *a5)
{
  char v5; // si
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r8
  int v8; // eax
  unsigned __int64 v9; // rdx
  int v10; // r9d
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // r8d
  unsigned __int64 v15; // rdx
  __int128 Destination; // [rsp+28h] [rbp-30h] BYREF
  __int128 v18; // [rsp+38h] [rbp-20h]

  v5 = a4;
  Destination = 0LL;
  v18 = 0LL;
  if ( (a2 & 0x10000) != 0 )
  {
    v6 = a3 + 716;
    a5[2] = -716;
    a5[3] = 204;
    if ( (a2 & 0x10020) == 0x10020 )
    {
      a5[3] = 716;
    }
  }
  else
  {
    if ( (a2 & 0x100000) != 0 )
    {
      v6 = a3 + 1232;
      a5[3] = 1232;
    }
    else if ( (a2 & 0x200000) != 0 )
    {
      v6 = a3 + 416;
      a5[3] = 416;
    }
    else
    {
      v6 = 0LL;
      if ( (a2 & 0x400000) == 0 )
      {
        goto LABEL_11;
      }
      v6 = a3 + 912;
      a5[3] = 912;
    }
    a5[2] = a3 - v6;
  }
LABEL_11:
  *a5 = a5[2];
  a5[1] = v6 - a3 + 32;
  if ( (a4 & 0xFFFFFFFE) == 0 )
  {
    return 0LL;
  }
  if ( (v6 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  RtlCopyFromUser(&Destination, (volatile void *)v6, 0x20uLL);
  if ( SDWORD2(Destination) > HIDWORD(Destination) + DWORD2(Destination) )
  {
    return 3221225485LL;
  }
  v7 = SDWORD2(Destination) + v6;
  if ( (SDWORD2(Destination) & 0x80000000) == 0 )
  {
    if ( v7 < v6 )
    {
      return 3221225485LL;
    }
  }
  else if ( v7 >= v6 )
  {
    return 3221225485LL;
  }
  if ( v6 + SDWORD2(Destination) + (unsigned __int64)HIDWORD(Destination) < v7
    || a5[2] != DWORD2(Destination)
    || (unsigned int)a5[3] > HIDWORD(Destination) )
  {
    return 3221225485LL;
  }
  if ( (v5 & 2) != 0 )
  {
    v8 = v18;
    if ( (int)v18 > DWORD1(v18) + (int)v18 )
    {
      return 3221225485LL;
    }
    v9 = (int)v18 + v6;
    if ( (int)v18 >= 0 )
    {
      if ( v9 < v6 )
      {
        return 3221225485LL;
      }
    }
    else if ( v9 >= v6 )
    {
      return 3221225485LL;
    }
    if ( v6 + (int)v18 + (unsigned __int64)DWORD1(v18) < v9 )
    {
      return 3221225485LL;
    }
    *((_QWORD *)a5 + 2) = v18;
    v10 = *a5;
    v11 = a5[1];
    if ( v11 + *a5 > v8 )
    {
      if ( v8 + a5[5] > v10 )
      {
        return 3221225485LL;
      }
      a5[1] = v10 + v11 - v8;
      *a5 = v8;
    }
    else
    {
      a5[1] = v8 + a5[5] - v10;
    }
  }
  v12 = *a5;
  v13 = (unsigned int)a5[1];
  v14 = v12 + v13;
  if ( (int)v12 > (int)v12 + (int)v13 )
  {
    return 3221225485LL;
  }
  v15 = v12 + v6;
  if ( (int)v12 < 0 )
  {
    if ( v15 >= v6 )
    {
      return 3221225485LL;
    }
    goto LABEL_37;
  }
  if ( v15 < v6 )
  {
    return 3221225485LL;
  }
LABEL_37:
  if ( v6 + v12 + v13 < v15
    || (int)v12 < (int)Destination
    || (int)Destination + DWORD1(Destination) < v14
    || v15 > v6
    || v6 + v14 < v6 )
  {
    return 3221225485LL;
  }
  return 0LL;
}
