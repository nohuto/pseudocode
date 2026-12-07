/*
 * XREFs of PiDqActionDataGetRequestedProperties
 * Callers:
 *     PiDqActionDataCreate
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDqOpenUserObjectRegKey
 *     PiDqPnPGetObjectProperty
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     ZwClose
 */

__int64 __fastcall PiDqActionDataGetRequestedProperties(
        struct _SECURITY_SUBJECT_CONTEXT *a1,
        unsigned int a2,
        __int64 a3,
        char a4,
        _WORD *a5,
        __int64 a6,
        unsigned int a7,
        _QWORD *a8,
        _DWORD *a9)
{
  unsigned int v10; // r15d
  __int64 v11; // rsi
  struct _SECURITY_SUBJECT_CONTEXT *v12; // r12
  PVOID Pool2; // rax
  _QWORD *v14; // rdi
  int v15; // ebx
  unsigned int v16; // r13d
  __int64 v17; // rbp
  __int64 v18; // rdi
  int v19; // ecx
  HANDLE v20; // r12
  int v21; // eax
  _WORD *v22; // rsi
  void *v23; // rcx
  void *v24; // rcx
  __int64 v25; // rax
  _WORD *v26; // rsi
  int v27; // eax
  __int128 v29; // xmm1
  HANDLE Handle; // [rsp+40h] [rbp-58h] BYREF
  PVOID P; // [rsp+48h] [rbp-50h] BYREF
  int v36; // [rsp+E0h] [rbp+48h]

  v10 = a2;
  Handle = 0LL;
  P = 0LL;
  v11 = a3;
  v12 = a1;
  *a9 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 48LL * a7, 'XpnP');
  v14 = a8;
  *a8 = Pool2;
  if ( !Pool2 )
  {
    v15 = -1073741670;
    goto LABEL_23;
  }
  v15 = 0;
  PiPnpRtlBeginOperation((__int64 **)&P);
  v16 = 0;
  if ( !a7 )
  {
    goto LABEL_23;
  }
  while ( 1 )
  {
    v17 = a6 + 32LL * v16;
    v18 = 48LL * (unsigned int)*a9 + *v14;
    v19 = *(_DWORD *)(v17 + 20);
    if ( !v19 )
    {
      v20 = 0LL;
      goto LABEL_5;
    }
    if ( v19 != 1 )
    {
      break;
    }
    if ( !Handle )
    {
      Handle = 0LL;
      v15 = PiDqOpenUserObjectRegKey(v11, v10, 1u, 0, v12, &Handle);
      if ( v15 == -1073741772 )
      {
        v15 = 0;
        Handle = (HANDLE)-1LL;
LABEL_32:
        *(_OWORD *)v18 = *(_OWORD *)v17;
        v29 = *(_OWORD *)(v17 + 16);
        *(_QWORD *)(v18 + 32) = 0LL;
        *(_QWORD *)(v18 + 40) = 0LL;
        *(_OWORD *)(v18 + 16) = v29;
        goto LABEL_22;
      }
    }
    if ( Handle == (HANDLE)-1LL )
    {
      goto LABEL_32;
    }
    v20 = Handle;
    v10 = 0;
LABEL_5:
    if ( v15 < 0 )
    {
      goto LABEL_23;
    }
    if ( a4 )
    {
      v21 = *(_DWORD *)(v17 + 20);
      v22 = a5;
      *(_OWORD *)v18 = 0LL;
      v36 = v21;
      *(_OWORD *)(v18 + 16) = 0LL;
      *(_OWORD *)(v18 + 32) = 0LL;
      while ( 1 )
      {
        if ( !*v22 )
        {
          v11 = a3;
          v27 = PiDqPnPGetObjectProperty(a3, v10, v20, v17, v21, 0LL, (PVOID *)v18);
          goto LABEL_19;
        }
        v15 = PiDqPnPGetObjectProperty(a3, v10, v20, v17, v21, v22, (PVOID *)v18);
        if ( v15 < 0 || *(_DWORD *)(v18 + 32) )
        {
          break;
        }
        v23 = *(void **)(v18 + 24);
        if ( v23 )
        {
          ExFreePoolWithTag(v23, 'XpnP');
        }
        v24 = *(void **)(v18 + 40);
        if ( v24 )
        {
          ExFreePoolWithTag(v24, 'XpnP');
        }
        v25 = -1LL;
        do
        {
          ++v25;
        }
        while ( v22[v25] );
        v26 = &v22[v25];
        v21 = v36;
        v22 = v26 + 1;
      }
      v11 = a3;
    }
    else
    {
      v27 = PiDqPnPGetObjectProperty(v11, v10, v20, v17, *(_DWORD *)(v17 + 20), *(_WORD **)(v17 + 24), (PVOID *)v18);
LABEL_19:
      v15 = v27;
    }
    if ( v15 < 0 )
    {
      goto LABEL_23;
    }
    v10 = a2;
    v12 = a1;
LABEL_22:
    ++*a9;
    if ( ++v16 >= a7 )
    {
      goto LABEL_23;
    }
    v14 = a8;
  }
  v15 = -1073741811;
LABEL_23:
  if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    ZwClose(Handle);
  }
  if ( P )
  {
    PiPnpRtlEndOperation((char *)P);
  }
  return (unsigned int)v15;
}
