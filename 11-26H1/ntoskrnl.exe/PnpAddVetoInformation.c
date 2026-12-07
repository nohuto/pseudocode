/*
 * XREFs of PnpAddVetoInformation
 * Callers:
 *     PnpCollectOpenHandlesCallBack
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PsReferenceSiloContext
 */

void __fastcall PnpAddVetoInformation(PVOID SiloContext, __int64 *a2, unsigned int a3)
{
  __int64 *v6; // rbx
  char v7; // dl
  __int64 i; // rax
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 *v12; // rsi
  _QWORD *v13; // rdi
  __int64 **v14; // rcx
  __int64 **v15; // rax
  __int64 *Pool2; // rax

  v6 = 0LL;
  v7 = 1;
  for ( i = *a2; ; i = v9[3] )
  {
    v9 = (__int64 *)(i - 24);
    if ( a2 == v9 + 3 )
    {
      break;
    }
    if ( *((_DWORD *)v9 + 4) == a3 )
    {
      v10 = *v9;
      v6 = v9;
      while ( 1 )
      {
        v11 = v10 - 8;
        if ( v9 == (__int64 *)(v11 + 8) )
        {
          break;
        }
        if ( *(PVOID *)v11 == SiloContext )
        {
          return;
        }
        if ( *(_QWORD *)v11 > (unsigned __int64)SiloContext )
        {
          v6 = (__int64 *)(v11 + 8);
          break;
        }
        v10 = *(_QWORD *)(v11 + 8);
      }
      v7 = 0;
    }
    else if ( *((_DWORD *)v9 + 4) > a3 )
    {
      a2 = v9 + 3;
      break;
    }
  }
  v12 = 0LL;
  if ( v7 )
  {
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'OpnP');
    v6 = Pool2;
    v12 = Pool2;
    if ( !Pool2 )
    {
LABEL_22:
      if ( v12 )
      {
        ExFreePoolWithTag(v12, 'OpnP');
      }
      return;
    }
    *((_DWORD *)Pool2 + 4) = a3;
    v15 = (__int64 **)a2[1];
    if ( *v15 != a2 )
    {
LABEL_13:
      __fastfail(3u);
    }
    v6[4] = (__int64)v15;
    v6[3] = (__int64)a2;
    *v15 = v6 + 3;
    a2[1] = (__int64)(v6 + 3);
    v6[1] = (__int64)v6;
    *v6 = (__int64)v6;
  }
  v13 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'PpnP');
  if ( !v13 )
  {
    goto LABEL_22;
  }
  PsReferenceSiloContext(SiloContext);
  *v13 = SiloContext;
  v14 = (__int64 **)v6[1];
  if ( *v14 != v6 )
  {
    goto LABEL_13;
  }
  v13[2] = v14;
  v13[1] = v6;
  *v14 = v13 + 1;
  v6[1] = (__int64)(v13 + 1);
}
