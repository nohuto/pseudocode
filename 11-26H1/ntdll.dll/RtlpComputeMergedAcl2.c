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
        __int64 a5,
        __int64 a6,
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
  int v20; // ebx
  int v21; // eax
  int v22; // ecx
  unsigned int v23; // eax
  __int64 result; // rax
  int v25; // eax
  unsigned int v26; // ecx
  ULONG v27; // ecx
  unsigned int v28[18]; // [rsp+70h] [rbp-48h] BYREF
  unsigned int v30; // [rsp+D8h] [rbp+20h] BYREF

  v11 = a9;
  v13 = Acl;
  v30 = 0;
  v28[0] = 0;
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
      goto LABEL_24;
    }
    if ( *a3 >= 2u )
    {
      LOBYTE(v18) = *a3;
    }
    v25 = RtlpCopyAces((__int64)a3, a7, 2, 16, 1, a5, a6, a5, a6, 1, 0, a8, &v30, (__int64)v13);
    goto LABEL_20;
  }
  if ( (a2 & 0x1000) != 0 )
  {
    if ( !a3 )
    {
      if ( a8 != 1 )
      {
        goto LABEL_24;
      }
      return 3221225591LL;
    }
    if ( *a3 >= 2u )
    {
      LOBYTE(v18) = *a3;
    }
    v25 = RtlpCopyAces((__int64)a3, a7, 2, 0, 1, a5, a6, a5, a6, 1, 1, a8, &v30, (__int64)v13);
LABEL_20:
    v22 = 0;
    if ( v25 != -1073741789 )
    {
      v22 = v25;
    }
    v16 = v25 == -1073741789;
    if ( v22 >= 0 )
    {
      v17 = 0;
      goto LABEL_24;
    }
    return (unsigned int)v22;
  }
  v20 = a8;
  v17 = a8 != 1;
  if ( !a3 )
  {
    if ( a8 != 1 )
    {
      goto LABEL_11;
    }
    return 3221225591LL;
  }
  if ( *a3 >= 2u )
  {
    v18 = *a3;
  }
  v21 = RtlpCopyAces((__int64)a3, a7, 1, 0, 1, a5, a6, a5, a6, 1, 0, a8, &v30, (__int64)v13);
  v22 = 0;
  if ( v21 != -1073741789 )
  {
    v22 = v21;
  }
  v16 = v21 == -1073741789;
  if ( v22 < 0 )
  {
    return (unsigned int)v22;
  }
  if ( !*((_WORD *)a3 + 2) )
  {
    v17 = 0;
  }
LABEL_11:
  if ( a1 )
  {
    v23 = *a1;
    if ( v18 > v23 )
    {
      LOBYTE(v23) = v18;
    }
    LOBYTE(v18) = v23;
    result = RtlpCopyAces((__int64)a1, a7, 0, 0, 0, 0LL, 0LL, 0LL, 0LL, 1, 0, v20, v28, (__int64)v13);
    if ( (_DWORD)result == -1073741789 )
    {
      v16 = 1;
    }
    else if ( (int)result < 0 )
    {
      return result;
    }
  }
LABEL_24:
  v26 = v30 + v28[0];
  if ( !(v30 + v28[0]) && v17 )
  {
    *v11 = 0;
    return 0LL;
  }
  if ( (unsigned __int64)v26 + 8 > 0xFFFF )
  {
    return 3221225597LL;
  }
  v27 = v26 + 8;
  *v11 = v27;
  if ( !v16 )
  {
    v13->AclSize = v27;
    v13->AclRevision = v18;
    return 0LL;
  }
  return 3221225507LL;
}
