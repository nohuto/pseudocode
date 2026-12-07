/*
 * XREFs of PiDqTraceQueryCreate
 * Callers:
 *     PiDqIrpQueryCreate
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FilterConvertToString
 *     McTemplateK0pqzzzzzzz_EtwWriteTransfer
 *     memmove
 *     PiDqConvertObjectTypeToString
 *     PiDqConvertQueryFlagsToString
 *     PnpConvertDevpropcompkeyArrayToString
 *     PsGetCurrentThreadProcessId
 */

__int64 __fastcall PiDqTraceQueryCreate(__int64 a1)
{
  wchar_t *v1; // r15
  int FlagsToString; // ebx
  __int64 v4; // rdi
  int v5; // ecx
  _WORD *v6; // rsi
  int v7; // ecx
  const wchar_t *v8; // rax
  wchar_t *v9; // r14
  _WORD *v10; // r12
  wchar_t *v11; // rax
  wchar_t *v12; // r13
  wchar_t *v13; // rax
  __int64 v14; // rdx
  unsigned int v15; // eax
  _WORD *Pool2; // rax
  __int64 v17; // rax
  const void *v18; // rdx
  size_t v19; // r8
  __int64 v20; // rax
  bool v21; // zf
  _WORD *v22; // rax
  __int64 v23; // rax
  __int64 v24; // [rsp+20h] [rbp-58h]
  const wchar_t *v25; // [rsp+60h] [rbp-18h] BYREF
  SIZE_T NumberOfBytes; // [rsp+C8h] [rbp+50h] BYREF
  _WORD *v28; // [rsp+D0h] [rbp+58h]
  const wchar_t *v29; // [rsp+D8h] [rbp+60h]

  v1 = 0LL;
  FlagsToString = 0;
  if ( byte_140EF466A >= 0 )
  {
    return (unsigned int)FlagsToString;
  }
  v4 = *(_QWORD *)(a1 + 24);
  v25 = 0LL;
  FlagsToString = PiDqConvertObjectTypeToString(*(_DWORD *)(v4 + 16), &v25);
  if ( FlagsToString < 0 )
  {
    return (unsigned int)FlagsToString;
  }
  v5 = *(_DWORD *)(v4 + 20);
  v6 = 0LL;
  if ( v5 )
  {
    v7 = v5 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
      {
        return (unsigned int)-1073741811;
      }
      v15 = *(_DWORD *)(v4 + 24);
      if ( v15 <= 2 )
      {
        return (unsigned int)-1073741811;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v15, 'XpnP');
      v6 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      v18 = *(const void **)(v4 + 32);
      v19 = 2LL * *(unsigned int *)(v4 + 24);
      v29 = L"Instances";
      memmove(Pool2, v18, v19);
      v20 = (unsigned int)(*(_DWORD *)(v4 + 24) - 2);
      if ( *(_DWORD *)(v4 + 24) != 2 )
      {
        do
        {
          if ( !v6[v20] )
          {
            v6[v20] = 32;
          }
          v21 = (_DWORD)v20 == 1;
          v20 = (unsigned int)(v20 - 1);
        }
        while ( !v21 );
      }
      v28 = v6;
      goto LABEL_8;
    }
    v8 = L"Instance";
    v28 = *(_WORD **)(v4 + 24);
  }
  else
  {
    v8 = L"Type";
    v28 = 0LL;
  }
  v29 = v8;
LABEL_8:
  LODWORD(NumberOfBytes) = 512;
  v9 = 0LL;
  v10 = 0LL;
  v11 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'XpnP');
  v12 = v11;
  if ( !v11 )
  {
    goto LABEL_35;
  }
  FlagsToString = PiDqConvertQueryFlagsToString(*(_DWORD *)(v4 + 40), v11, 0x200u, (unsigned int *)&NumberOfBytes);
  if ( FlagsToString == -1073741789 )
  {
    ExFreePoolWithTag(v12, 'XpnP');
    v13 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'XpnP');
    v12 = v13;
    if ( !v13 )
    {
      goto LABEL_35;
    }
    FlagsToString = PiDqConvertQueryFlagsToString(
                      *(_DWORD *)(v4 + 40),
                      v13,
                      NumberOfBytes,
                      (unsigned int *)&NumberOfBytes);
  }
  if ( FlagsToString < 0 )
  {
    goto LABEL_23;
  }
  if ( (*(_DWORD *)(v4 + 40) & 4) != 0 )
  {
    v17 = *(unsigned int *)(v4 + 48);
    if ( (unsigned int)v17 <= 2 )
    {
      FlagsToString = -1073741811;
      goto LABEL_23;
    }
    v22 = ExAllocatePool2(POOL_FLAG_PAGED, 2 * v17, 'XpnP');
    FlagsToString = 0;
    v10 = v22;
    if ( !v22 )
    {
      goto LABEL_35;
    }
    memmove(v22, *(const void **)(v4 + 56), 2LL * *(unsigned int *)(v4 + 48));
    v23 = (unsigned int)(*(_DWORD *)(v4 + 48) - 2);
    if ( *(_DWORD *)(v4 + 48) != 2 )
    {
      do
      {
        if ( !v10[v23] )
        {
          v10[v23] = 32;
        }
        v21 = (_DWORD)v23 == 1;
        v23 = (unsigned int)(v23 - 1);
      }
      while ( !v21 );
    }
  }
  else
  {
    FlagsToString = 0;
  }
  if ( *(_DWORD *)(v4 + 64) )
  {
    LODWORD(NumberOfBytes) = 512;
    v1 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'XpnP');
    if ( !v1 )
    {
      goto LABEL_35;
    }
    FlagsToString = PnpConvertDevpropcompkeyArrayToString(
                      *(_QWORD *)(v4 + 72),
                      *(_DWORD *)(v4 + 64),
                      v1,
                      0x200u,
                      (unsigned int *)&NumberOfBytes);
    if ( FlagsToString == -1073741789 )
    {
      ExFreePoolWithTag(v1, 'XpnP');
      v1 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'XpnP');
      if ( !v1 )
      {
        goto LABEL_35;
      }
      FlagsToString = PnpConvertDevpropcompkeyArrayToString(
                        *(_QWORD *)(v4 + 72),
                        *(_DWORD *)(v4 + 64),
                        v1,
                        NumberOfBytes,
                        (unsigned int *)&NumberOfBytes);
    }
    if ( FlagsToString < 0 )
    {
      goto LABEL_23;
    }
    FlagsToString = 0;
  }
  if ( !*(_DWORD *)(v4 + 80) )
  {
    goto LABEL_21;
  }
  LODWORD(NumberOfBytes) = 512;
  v9 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'XpnP');
  if ( !v9 )
  {
    goto LABEL_35;
  }
  FlagsToString = FilterConvertToString(
                    *(_DWORD *)(v4 + 80),
                    *(_QWORD *)(v4 + 88),
                    0x200u,
                    v9,
                    (unsigned int *)&NumberOfBytes);
  if ( FlagsToString != -1073741789 )
  {
    goto LABEL_59;
  }
  ExFreePoolWithTag(v9, 'XpnP');
  v9 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'XpnP');
  if ( !v9 )
  {
LABEL_35:
    FlagsToString = -1073741670;
    goto LABEL_23;
  }
  FlagsToString = FilterConvertToString(
                    *(_DWORD *)(v4 + 80),
                    *(_QWORD *)(v4 + 88),
                    NumberOfBytes,
                    v9,
                    (unsigned int *)&NumberOfBytes);
LABEL_59:
  if ( FlagsToString >= 0 )
  {
    FlagsToString = 0;
LABEL_21:
    if ( byte_140EF466A < 0 )
    {
      LODWORD(v24) = PsGetCurrentThreadProcessId();
      FlagsToString = McTemplateK0pqzzzzzzz_EtwWriteTransfer(
                        (__int64)v25,
                        v14,
                        (const GUID *)v4,
                        a1,
                        v24,
                        v25,
                        v29,
                        v28,
                        v12,
                        v10,
                        v1,
                        v9);
    }
  }
LABEL_23:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'XpnP');
  }
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 'XpnP');
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'XpnP');
  }
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 'XpnP');
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'XpnP');
  }
  return (unsigned int)FlagsToString;
}
