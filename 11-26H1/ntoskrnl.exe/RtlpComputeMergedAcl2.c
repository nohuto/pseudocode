/*
 * XREFs of RtlpComputeMergedAcl2
 * Callers:
 *     RtlpComputeMergedAcl
 * Callees:
 *     RtlCreateAcl
 *     RtlpCopyAces
 */

__int64 __fastcall RtlpComputeMergedAcl2(
        unsigned __int8 *a1,
        __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        unsigned __int8 *a5,
        unsigned __int8 *a6,
        _DWORD *a7,
        int a8,
        ULONG *a9,
        PACL Acl,
        _DWORD *a11)
{
  ULONG *v11; // r12
  PACL v13; // r15
  bool v16; // bp
  bool v17; // si
  unsigned int v18; // r14d
  _DWORD *v19; // rax
  int v20; // eax
  int v21; // ecx
  __int64 result; // rax
  int v23; // ebx
  int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27[18]; // [rsp+70h] [rbp-48h] BYREF
  unsigned int v29; // [rsp+D8h] [rbp+20h] BYREF

  v11 = a9;
  v13 = Acl;
  v29 = 0;
  v27[0] = 0;
  v16 = 0;
  v17 = 1;
  v18 = 2;
  RtlCreateAcl(Acl, *a9, 2u);
  v19 = a11;
  *a11 = 1024;
  if ( (a4 & 0x1000) != 0 )
  {
    *v19 = 5120;
    if ( !a3 )
    {
      goto LABEL_34;
    }
    if ( *a3 >= 2u )
    {
      LOBYTE(v18) = *a3;
    }
    v20 = RtlpCopyAces((__int64)a3, a7, 2, 16, 1, a5, a6, (__int64)a5, (__int64)a6, 1, 0, a8, &v29, v13);
    goto LABEL_6;
  }
  if ( (a2 & 0x1000) != 0 )
  {
    if ( a3 )
    {
      if ( *a3 >= 2u )
      {
        LOBYTE(v18) = *a3;
      }
      v20 = RtlpCopyAces((__int64)a3, a7, 2, 0, 1, a5, a6, (__int64)a5, (__int64)a6, 1, 1, a8, &v29, v13);
LABEL_6:
      v21 = 0;
      if ( v20 != -1073741789 )
      {
        v21 = v20;
      }
      v16 = v20 == -1073741789;
      if ( v21 < 0 )
      {
        return (unsigned int)v21;
      }
      v17 = 0;
      goto LABEL_34;
    }
    if ( a8 != 1 )
    {
      goto LABEL_34;
    }
    return 3221225591LL;
  }
  v23 = a8;
  v17 = a8 != 1;
  if ( a3 )
  {
    if ( *a3 >= 2u )
    {
      v18 = *a3;
    }
    v24 = RtlpCopyAces((__int64)a3, a7, 1, 0, 1, a5, a6, (__int64)a5, (__int64)a6, 1, 0, a8, &v29, v13);
    v21 = 0;
    if ( v24 != -1073741789 )
    {
      v21 = v24;
    }
    v16 = v24 == -1073741789;
    if ( v21 < 0 )
    {
      return (unsigned int)v21;
    }
    if ( !*((_WORD *)a3 + 2) )
    {
      v17 = 0;
    }
  }
  else if ( a8 == 1 )
  {
    return 3221225591LL;
  }
  if ( a1 )
  {
    v25 = *a1;
    if ( v18 > v25 )
    {
      LOBYTE(v25) = v18;
    }
    LOBYTE(v18) = v25;
    result = RtlpCopyAces((__int64)a1, a7, 0, 0, 0, 0LL, 0LL, 0LL, 0LL, 1, 0, v23, v27, v13);
    if ( (_DWORD)result == -1073741789 )
    {
      v16 = 1;
    }
    else if ( (int)result < 0 )
    {
      return result;
    }
  }
LABEL_34:
  v26 = v29 + v27[0];
  if ( v29 + v27[0] || !v17 )
  {
    if ( (unsigned __int64)v26 + 8 > 0xFFFF )
    {
      return 3221225597LL;
    }
    *v11 = v26 + 8;
    if ( v16 )
    {
      return 3221225507LL;
    }
    v13->AclSize = *(_WORD *)v11;
    v13->AclRevision = v18;
  }
  else
  {
    *v11 = 0;
  }
  return 0LL;
}
