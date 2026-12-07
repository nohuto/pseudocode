/*
 * XREFs of DrvDbDeleteObjectSubKey
 * Callers:
 *     DrvDbDeleteObjectRegKey
 * Callees:
 *     _PnpCtxRegDeleteKey
 *     _PnpCtxRegDeleteTree
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegEnumValue
 *     _PnpCtxRegQueryInfoKey
 *     _PnpDeletePropertyWorker
 *     _PnpGetGenericStorePropertyKeys
 *     _RegRtlOpenKeyTransacted
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchCopyExW
 *     wcschr
 *     wcsrchr
 *     ZwClose
 */

__int64 __fastcall DrvDbDeleteObjectSubKey(__int64 *a1, void *a2, const WCHAR *a3, unsigned int a4)
{
  __int64 v4; // rax
  unsigned int v5; // r12d
  __int64 v8; // rcx
  __int64 v9; // rax
  int i; // ebx
  PVOID Pool2; // rdi
  unsigned int v12; // r14d
  PVOID v13; // rsi
  int GenericStorePropertyKeys; // eax
  int v15; // eax
  __int64 v16; // r14
  __int64 v17; // rbx
  wchar_t *v18; // rax
  WCHAR *v19; // r14
  HANDLE j; // rax
  int v21; // eax
  wchar_t *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rcx
  bool v27; // zf
  int v29; // eax
  int v30; // eax
  __int64 v31; // rcx
  unsigned int v32; // edi
  __int64 v33; // rcx
  PVOID v34; // r14
  __int64 v35; // rcx
  int dwFlags; // [rsp+28h] [rbp-38h]
  unsigned int v37; // [rsp+40h] [rbp-20h] BYREF
  int v38; // [rsp+44h] [rbp-1Ch] BYREF
  int v39; // [rsp+48h] [rbp-18h] BYREF
  HANDLE Handle[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v42; // [rsp+B8h] [rbp+58h] BYREF

  v4 = *a1;
  v5 = 0;
  Handle[0] = 0LL;
  v37 = 0;
  v38 = 0;
  v42 = 0;
  v39 = 0;
  if ( a4 <= 1 )
  {
    i = PnpCtxRegDeleteTree(v4, a2, a3);
    if ( i == -1073741444 )
    {
      i = 0;
    }
    goto LABEL_40;
  }
  if ( v4 && (v8 = *(_QWORD *)(v4 + 224)) != 0 )
  {
    v9 = *(_QWORD *)(v8 + 8);
  }
  else
  {
    v9 = 0LL;
  }
  i = RegRtlOpenKeyTransacted((__int64)a2, a3, 0, 0x3001Fu, Handle, v9);
  if ( i < 0 )
  {
    if ( i == -1073741444 )
    {
      i = 0;
    }
    goto LABEL_40;
  }
  Pool2 = 0LL;
  v12 = 0;
  while ( 1 )
  {
    v13 = Pool2;
    GenericStorePropertyKeys = PnpGetGenericStorePropertyKeys(
                                 *a1,
                                 (__int64)Handle[0],
                                 0LL,
                                 0,
                                 (__int64)Pool2,
                                 v12,
                                 &v37);
    i = GenericStorePropertyKeys;
    if ( GenericStorePropertyKeys != -1073741789 )
    {
      break;
    }
    if ( v37 <= v12 )
    {
      i = -1073741595;
      goto LABEL_38;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    v12 = v37;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 20LL * v37, 'BDDP');
    if ( !Pool2 )
    {
      i = -1073741801;
      goto LABEL_40;
    }
  }
  if ( (int)(GenericStorePropertyKeys + 0x80000000) >= 0 && GenericStorePropertyKeys != -1073741275 )
  {
    goto LABEL_38;
  }
  if ( GenericStorePropertyKeys != -1073741275 )
  {
    v5 = v12;
  }
  v15 = 0;
  if ( i != -1073741275 )
  {
    v15 = i;
  }
  v16 = 0LL;
  for ( i = v15; (unsigned int)v16 < v5; v16 = (unsigned int)(v16 + 1) )
  {
    v29 = PnpDeletePropertyWorker(*a1, (__int64)Handle[0], 0LL, (__int64)Pool2 + 20 * v16, 0, dwFlags, 0);
    i = v29;
    if ( v29 == -1073741275 || v29 == -1073741790 )
    {
      i = 0;
    }
    else
    {
      if ( v29 < 0 )
      {
        goto LABEL_38;
      }
      Pool2 = v13;
    }
  }
  if ( i < 0 )
  {
    goto LABEL_63;
  }
  if ( !wcschr(a3, 0x5Cu) )
  {
    v30 = PnpCtxRegDeleteKey(*a1, Handle[0], 0LL);
    i = v30;
    if ( v30 == -1073741444 )
    {
      i = 0;
      goto LABEL_63;
    }
    if ( v30 != -1073741535 )
    {
      goto LABEL_63;
    }
    i = PnpCtxRegQueryInfoKey(v31, Handle[0], 0LL, 0LL, &v42, &v39, 0LL);
    if ( i < 0 )
    {
      goto LABEL_63;
    }
    v32 = v39 + 1;
    if ( !v42 )
    {
      goto LABEL_63;
    }
    v34 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v32, 'BDDP');
    if ( !v34 )
    {
      goto LABEL_54;
    }
    while ( 1 )
    {
      v42 = v32;
      i = PnpCtxRegEnumValue(v33, Handle[0], 0, v34, &v42, 0LL, 0LL, 0LL);
      if ( i < 0 )
      {
        break;
      }
      i = PnpCtxRegDeleteValue(v35, Handle[0], (const WCHAR *)v34);
      if ( ((i + 0x80000000) & 0x80000000) == 0 && i != -1073741772 )
      {
        goto LABEL_80;
      }
    }
    if ( i == -2147483622 )
    {
      i = 0;
    }
LABEL_80:
    ExFreePoolWithTag(v34, 0);
LABEL_63:
    Pool2 = v13;
    goto LABEL_38;
  }
  v17 = -1LL;
  do
  {
    ++v17;
  }
  while ( a3[v17] );
  v18 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2 * v17 + 2, 'BDDP');
  v19 = v18;
  if ( !v18 )
  {
LABEL_54:
    i = -1073741801;
    goto LABEL_63;
  }
  RtlStringCchCopyExW(v18, v17 + 1, a3, 0LL, 0LL, 0x900u);
  for ( j = Handle[0]; ; j = 0LL )
  {
    if ( !j )
    {
      if ( *a1 && (v23 = *(_QWORD *)(*a1 + 224)) != 0 )
      {
        v24 = *(_QWORD *)(v23 + 8);
      }
      else
      {
        v24 = 0LL;
      }
      v25 = RegRtlOpenKeyTransacted((__int64)a2, v19, 0, 0x3001Fu, Handle, v24);
      i = v25;
      if ( v25 < 0 )
      {
        v27 = v25 == -1073741444;
        goto LABEL_35;
      }
      i = PnpCtxRegQueryInfoKey(v26, Handle[0], &v38, 0LL, &v42, 0LL, 0LL);
      Pool2 = v13;
      if ( i < 0 || v38 || v42 )
      {
        goto LABEL_37;
      }
      j = Handle[0];
    }
    v21 = PnpCtxRegDeleteKey(*a1, j, 0LL);
    i = v21;
    if ( v21 == -1073741444 )
    {
      i = 0;
      goto LABEL_23;
    }
    if ( v21 < 0 )
    {
      break;
    }
LABEL_23:
    v22 = wcsrchr(v19, 0x5Cu);
    Pool2 = v13;
    if ( !v22 )
    {
      goto LABEL_37;
    }
    *v22 = 0;
    ZwClose(Handle[0]);
    Handle[0] = 0LL;
  }
  v27 = v21 == -1073741535;
LABEL_35:
  Pool2 = v13;
  if ( v27 )
  {
    i = 0;
  }
LABEL_37:
  ExFreePoolWithTag(v19, 0);
LABEL_38:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_40:
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  return (unsigned int)i;
}
