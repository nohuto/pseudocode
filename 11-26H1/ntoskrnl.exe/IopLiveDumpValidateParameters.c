/*
 * XREFs of IopLiveDumpValidateParameters
 * Callers:
 *     IoCaptureLiveDump
 * Callees:
 *     ExAllocatePool2
 *     IopLiveDumpValidateDumpFileHandle
 */

__int64 __fastcall IopLiveDumpValidateParameters(__int64 a1, __int64 a2)
{
  unsigned int v4; // ecx
  __int64 v5; // rsi
  _OWORD *Pool2; // rax
  NTSTATUS v7; // ecx
  __int64 i; // rax
  unsigned int v9; // eax
  __int64 v10; // rdx
  POBJECT_TYPE *v11; // rcx
  __int64 v12; // rax

  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( *(_DWORD *)a2 != 2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( *(_DWORD *)(a2 + 4) < 0x38u )
  {
    return (unsigned int)-1073741811;
  }
  v4 = *(_DWORD *)(a2 + 28);
  if ( v4 >= 4 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x20) == 0 )
  {
    goto LABEL_14;
  }
  v5 = *(_QWORD *)(a2 + 48);
  if ( !v5 || *(_DWORD *)v5 != 1 || *(_DWORD *)(v5 + 4) != 48 || *(_QWORD *)(v5 + 8) >= 2uLL || v4 )
  {
    return (unsigned int)-1073741811;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'pmdL');
  *(_QWORD *)(a1 + 1168) = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  *Pool2 = *(_OWORD *)v5;
  Pool2[1] = *(_OWORD *)(v5 + 16);
  Pool2[2] = *(_OWORD *)(v5 + 32);
LABEL_14:
  *(_DWORD *)(a1 + 44) = *(_DWORD *)(a2 + 28);
  if ( *(_DWORD *)(a2 + 36) || *(_DWORD *)(a2 + 32) )
  {
    return (unsigned int)-1073741811;
  }
  for ( i = *(_QWORD *)(a2 + 40); i; i = *(_QWORD *)(i + 32) )
  {
    if ( *(_DWORD *)(i + 28) || !*(_QWORD *)(i + 16) || !*(_DWORD *)(i + 24) )
    {
      return (unsigned int)-1073741811;
    }
  }
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 32);
  v9 = *(_DWORD *)(a2 + 24);
  if ( v9 >= 0x40 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (v9 & 3) != 0 )
  {
    return (unsigned int)-1073741822;
  }
  *(_DWORD *)(a1 + 40) = v9;
  if ( (v9 & 8) == 0 )
  {
    v7 = IopLiveDumpValidateDumpFileHandle(*(void **)(a2 + 8));
    if ( v7 < 0 )
    {
      *(_QWORD *)(a1 + 64) = 0LL;
      return (unsigned int)v7;
    }
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 8);
  }
  v10 = *(_QWORD *)(a2 + 16);
  if ( !v10
    || (v11 = (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v10 - 24) ^ ((unsigned __int16)(v10 - 48) >> 8))],
        v11 == ExEventObjectType)
    || v11 == PsProcessType
    || v11 == PsThreadType
    || v11 == (POBJECT_TYPE *)ExTimerObjectType )
  {
    v7 = 0;
  }
  else
  {
    v7 = STATUS_INVALID_PARAMETER;
  }
  v12 = 0LL;
  if ( v7 >= 0 )
  {
    v12 = *(_QWORD *)(a2 + 16);
  }
  *(_QWORD *)(a1 + 72) = v12;
  return (unsigned int)v7;
}
