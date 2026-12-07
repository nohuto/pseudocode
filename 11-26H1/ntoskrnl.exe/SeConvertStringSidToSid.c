/*
 * XREFs of SeConvertStringSidToSid
 * Callers:
 *     ExWnfHiveUnloaded
 * Callees:
 *     LocalpConvertStringSidToSid
 *     LookupSidInTable
 *     RtlCopySid
 *     SddlpAlloc
 *     SddlpFree
 */

__int64 __fastcall SeConvertStringSidToSid(wchar_t *Str1, __int64 *a2)
{
  int v4; // ebx
  __int64 v5; // r9
  PSID *v6; // rax
  PSID *v7; // rbp
  void *v8; // rcx
  __int64 v10; // rdx
  unsigned __int8 *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  ULONG v14; // ebx
  PVOID v15; // rax
  int v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  wchar_t *v18; // [rsp+70h] [rbp+18h] BYREF

  v18 = 0LL;
  v17 = 0LL;
  if ( !Str1 || !a2 )
  {
    return (unsigned int)-1073741811;
  }
  v4 = LocalpConvertStringSidToSid(Str1, a2, &v18);
  if ( v4 < 0 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( Str1[v10] );
    if ( (unsigned int)(v18 - Str1) == v10 )
    {
      return 0;
    }
    else
    {
      v4 = -1073741704;
      SddlpFree((void *)*a2);
      *a2 = 0LL;
    }
  }
  else
  {
    v6 = (PSID *)LookupSidInTable(Str1, 0LL, 0LL, v5, v16, 0, &v17);
    v7 = v6;
    if ( v6 && (v11 = (unsigned __int8 *)v6[2]) != 0LL )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( Str1[v12] );
      if ( v12 == *((_DWORD *)v6 + 3) )
      {
        v14 = 4 * v11[1] + 8;
        v15 = SddlpAlloc(v14);
        *a2 = (__int64)v15;
        if ( v15 )
        {
          v4 = RtlCopySid(v14, v15, v7[2]);
          if ( v4 < 0 )
          {
            SddlpFree((void *)*a2);
            *a2 = 0LL;
          }
        }
        else
        {
          v4 = -1073741801;
        }
      }
      else
      {
        v4 = -1073741704;
      }
      v8 = (void *)v17;
    }
    else
    {
      v8 = (void *)v17;
      if ( !v17 )
      {
        return (unsigned int)v4;
      }
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( Str1[v13] );
      if ( v13 == 2 )
      {
        *a2 = v17;
        v4 = 0;
        v8 = 0LL;
      }
    }
    if ( v8 )
    {
      SddlpFree(v8);
    }
  }
  return (unsigned int)v4;
}
