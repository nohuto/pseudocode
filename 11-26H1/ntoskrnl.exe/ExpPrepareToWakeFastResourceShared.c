/*
 * XREFs of ExpPrepareToWakeFastResourceShared
 * Callers:
 *     ExpReleaseDisownedFastResourceShared
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpPrepareToWakeFastResourceShared(
        signed __int64 *a1,
        signed __int64 **a2,
        signed __int64 *a3,
        int *a4,
        _DWORD *a5)
{
  signed __int64 v8; // rax
  int v9; // esi
  signed __int64 v10; // rdx
  __int64 v11; // r11
  int v12; // edi
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  signed __int64 v15; // rtt
  signed __int64 v16; // rdx
  signed __int64 *v17; // rax
  signed __int64 v18; // rdx
  signed __int64 *v19; // rcx
  signed __int64 v20; // rcx
  __int64 result; // rax
  signed __int64 **v22; // r8
  unsigned int v23; // edx

  _m_prefetchw(a1);
  v8 = *a1;
  v9 = 1;
  do
  {
    v10 = a1[2];
    v11 = (v8 >> 2) - 1;
    if ( v10 || *((_DWORD *)a1 + 14) )
    {
      v12 = 1;
      v13 = 2LL;
    }
    else
    {
      v12 = 0;
      v13 = 0LL;
    }
    v14 = (v8 & 0xFFFFFFFFFFFFFFFDuLL | v13) ^ ((v8 & 0xFFFFFFFFFFFFFFFDuLL | v13) ^ ((v8 & 0xFFFFFFFFFFFFFFFCuLL | v13 & 0xFFFFFFFFFFFFFFFCuLL)
                                                                                    - 1)) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v8 >> 2 == 1 )
    {
      if ( v10 )
      {
        v14 |= 1uLL;
      }
      else
      {
        v23 = *((_DWORD *)a1 + 14);
        if ( v23 )
        {
          v14 = ((v14 & 0xFFFFFFFFFFFFFFFCuLL) + 4LL * v23) | v14 & 3;
        }
      }
    }
    if ( v14 == v8 )
    {
      break;
    }
    v15 = v8;
    v8 = _InterlockedCompareExchange64(a1, v14, v8);
  }
  while ( v15 != v8 );
  v16 = 0LL;
  if ( v11 )
  {
    goto LABEL_30;
  }
  if ( a1[2] )
  {
    *a2 = 0LL;
    v17 = (signed __int64 *)a1[2];
    if ( !v17 )
    {
      goto LABEL_19;
    }
    if ( (signed __int64 *)*v17 == v17 )
    {
      a1[2] = 0LL;
    }
    else
    {
      a1[2] = *v17;
      v18 = *v17;
      if ( *(signed __int64 **)(*v17 + 8) != v17 )
      {
        goto LABEL_28;
      }
      v19 = (signed __int64 *)v17[1];
      if ( (signed __int64 *)*v19 != v17 )
      {
        goto LABEL_28;
      }
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
    }
    v20 = (signed __int64)*a2;
    v16 = v17[2];
    if ( !*a2 )
    {
      v17[1] = (signed __int64)v17;
      *v17 = (signed __int64)v17;
LABEL_18:
      *a2 = v17;
      goto LABEL_19;
    }
    v22 = *(signed __int64 ***)(v20 + 8);
    if ( *v22 == (signed __int64 *)v20 )
    {
      *v17 = v20;
      v17[1] = (signed __int64)v22;
      *v22 = v17;
      *(_QWORD *)(v20 + 8) = v17;
      goto LABEL_18;
    }
LABEL_28:
    __fastfail(3u);
  }
  if ( *((_DWORD *)a1 + 14) )
  {
    *a2 = (signed __int64 *)a1[1];
    a1[1] = 0LL;
    v9 = *((_DWORD *)a1 + 14);
    *((_DWORD *)a1 + 14) = 0;
  }
  else
  {
LABEL_30:
    v9 = 0;
    *a2 = 0LL;
  }
LABEL_19:
  result = 0LL;
  *a4 = v9;
  *a3 = v16;
  *a5 = 0;
  if ( v12 )
  {
    *a5 = 2;
    result = 2LL;
  }
  if ( v16 )
  {
    result = (unsigned int)result | 1;
    *a5 = result;
  }
  return result;
}
