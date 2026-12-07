/*
 * XREFs of ExpPrepareToWakeFastResourceExclusive
 * Callers:
 *     ExpReleaseDisownedFastResourceExclusive
 * Callees:
 *     <none>
 */

signed __int64 __fastcall ExpPrepareToWakeFastResourceExclusive(
        signed __int64 *a1,
        signed __int64 **a2,
        signed __int64 *a3,
        int *a4,
        int *a5)
{
  signed __int64 v5; // rax
  int *v6; // rdi
  signed __int64 v11; // r11
  BOOL v12; // r8d
  signed __int64 *v13; // rax
  signed __int64 v14; // rdx
  signed __int64 *v15; // rcx
  signed __int64 v16; // rcx
  int v17; // r9d
  int v18; // eax
  signed __int64 result; // rax
  BOOL v20; // r8d
  signed __int64 v21; // rcx
  signed __int64 v22; // rtt
  BOOL v23; // r8d
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  signed __int64 v26; // rtt
  signed __int64 **v27; // rdx

  v5 = a1[2];
  v6 = (int *)(a1 + 7);
  v11 = 0LL;
  v12 = v5 || *v6;
  if ( *v6 )
  {
    *a2 = (signed __int64 *)a1[1];
    a1[1] = 0LL;
    v17 = *v6;
    *v6 = 0;
  }
  else
  {
    if ( v5 )
    {
      *a2 = 0LL;
      v13 = (signed __int64 *)a1[2];
      if ( !v13 )
      {
LABEL_13:
        v17 = 1;
        goto LABEL_14;
      }
      if ( (signed __int64 *)*v13 == v13 )
      {
        a1[2] = 0LL;
      }
      else
      {
        a1[2] = *v13;
        v14 = *v13;
        if ( *(signed __int64 **)(*v13 + 8) != v13 )
        {
          goto LABEL_44;
        }
        v15 = (signed __int64 *)v13[1];
        if ( (signed __int64 *)*v15 != v13 )
        {
          goto LABEL_44;
        }
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
      }
      v16 = (signed __int64)*a2;
      v11 = v13[2];
      if ( !*a2 )
      {
        v13[1] = (signed __int64)v13;
        *v13 = (signed __int64)v13;
LABEL_12:
        *a2 = v13;
        goto LABEL_13;
      }
      v27 = *(signed __int64 ***)(v16 + 8);
      if ( *v27 == (signed __int64 *)v16 )
      {
        *v13 = v16;
        v13[1] = (signed __int64)v27;
        *v27 = v13;
        *(_QWORD *)(v16 + 8) = v13;
        goto LABEL_12;
      }
LABEL_44:
      __fastfail(3u);
    }
    *a2 = 0LL;
    v17 = 0;
  }
LABEL_14:
  v18 = 0;
  *a4 = v17;
  *a3 = v11;
  *a5 = 0;
  if ( v12 )
  {
    v18 = 2;
    *a5 = 2;
  }
  if ( v11 )
  {
    *a5 = v18 | 1;
  }
  _m_prefetchw(a1);
  result = *a1;
  if ( v11 )
  {
    do
    {
      v20 = a1[2] || *v6;
      v21 = result & 0xFFFFFFFFFFFFFFFDuLL;
      if ( v20 )
      {
        v21 = result | 2;
      }
      if ( v21 == result )
      {
        break;
      }
      v22 = result;
      result = _InterlockedCompareExchange64(a1, v21, result);
    }
    while ( v22 != result );
  }
  else
  {
    do
    {
      v23 = a1[2] || *v6;
      v24 = result & 0xFFFFFFFFFFFFFFFDuLL;
      if ( v23 )
      {
        v24 = result | 2;
      }
      v25 = v24 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( v17 )
      {
        v25 += 4LL * v17;
      }
      if ( v25 == result )
      {
        break;
      }
      v26 = result;
      result = _InterlockedCompareExchange64(a1, v25, result);
    }
    while ( v26 != result );
  }
  return result;
}
