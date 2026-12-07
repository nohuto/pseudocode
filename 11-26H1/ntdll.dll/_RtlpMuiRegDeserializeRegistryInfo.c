/*
 * XREFs of _RtlpMuiRegDeserializeRegistryInfo
 * Callers:
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpMuiRegDeserializeRegistryInfo(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 result; // rax

  if ( !a3 || !a1 || a2 < 0xA8 )
  {
    return 3221225485LL;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
  {
    if ( a2 < (unsigned __int64)(unsigned int)v4 + 24 )
    {
      return 3221225485LL;
    }
    *(_QWORD *)(a1 + 24) = (unsigned int)v4 + a1;
    if ( a2 < (int)v4 + *(_DWORD *)((unsigned int)v4 + a1) )
    {
      return 3221225485LL;
    }
    *(_QWORD *)((unsigned int)v4 + a1 + 16) = (unsigned int)v4 + a1 + 24;
  }
  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 )
  {
    if ( a2 < (unsigned __int64)(unsigned int)v5 + 32 )
    {
      return 3221225485LL;
    }
    *(_QWORD *)(a1 + 32) = (unsigned int)v5 + a1;
    if ( a2 < *(_DWORD *)((unsigned int)v5 + a1) + (int)v5 )
    {
      return 3221225485LL;
    }
    *(_QWORD *)((unsigned int)v5 + a1 + 16) = (unsigned int)v5 + a1 + 32;
    *(_QWORD *)(*(_QWORD *)(a1 + 32) + 24LL) = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL)
                                             + 2LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 4LL);
  }
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 )
  {
    if ( a2 < (unsigned __int64)(unsigned int)v6 + 16 )
    {
      return 3221225485LL;
    }
    *(_QWORD *)(a1 + 40) = (unsigned int)v6 + a1;
    if ( a2 < *(_DWORD *)((unsigned int)v6 + a1) + (int)v6 )
    {
      return 3221225485LL;
    }
    *(_QWORD *)((unsigned int)v6 + a1 + 8) = (unsigned int)v6 + a1 + 16;
  }
  v7 = *(_QWORD *)(a1 + 56);
  if ( v7 )
  {
    if ( a2 < (unsigned __int64)(unsigned int)v7 + 64 )
    {
      return 3221225485LL;
    }
    *(_QWORD *)(a1 + 56) = (unsigned int)v7 + a1;
    if ( a2 < *(_DWORD *)((unsigned int)v7 + a1) + (int)v7 )
    {
      return 3221225485LL;
    }
    *(_QWORD *)((unsigned int)v7 + a1 + 24) = (unsigned int)v7 + a1 + 64;
    *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL) = 0LL;
  }
  v8 = *(_QWORD *)(a1 + 128);
  if ( v8 )
  {
    if ( a2 < (int)v8 + *(_DWORD *)(a1 + 148) )
    {
      return 3221225485LL;
    }
    *(_QWORD *)(a1 + 128) = a1 + (unsigned int)v8;
  }
  v9 = *(_QWORD *)(a1 + 152);
  if ( v9 )
  {
    if ( a2 < (int)v9 + *(_DWORD *)(a1 + 160) )
    {
      return 3221225485LL;
    }
    *(_QWORD *)(a1 + 152) = a1 + (unsigned int)v9;
  }
  v10 = *(_QWORD *)(a1 + 136);
  if ( !v10 )
  {
LABEL_23:
    *(_DWORD *)a1 = 1024;
    result = 0LL;
    *a3 = a1;
    return result;
  }
  if ( a2 >= (int)v10 + *(_DWORD *)(a1 + 144) )
  {
    *(_QWORD *)(a1 + 136) = a1 + (unsigned int)v10;
    goto LABEL_23;
  }
  return 3221225485LL;
}
