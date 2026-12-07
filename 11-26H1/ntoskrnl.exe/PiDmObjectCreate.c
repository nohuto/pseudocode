/*
 * XREFs of PiDmObjectCreate
 * Callers:
 *     PiDmAddCacheReferenceForObject
 *     PiDmObjectManagerPopulate
 * Callees:
 *     _CmValidateDeviceInterfaceName
 *     _PnpValidateObjectName
 *     ExAllocatePool2
 *     PiDmGetCachedKeyIndex
 *     PiDmObjectRelease
 *     PnpAllocatePWSTR
 *     RtlHashUnicodeString
 */

__int64 __fastcall PiDmObjectCreate(unsigned int a1, _WORD *a2, const WCHAR ***a3)
{
  DEVPROPKEY **v6; // r12
  SIZE_T v7; // rdx
  unsigned int v8; // ebp
  const WCHAR **Pool2; // rax
  const WCHAR **v10; // rdi
  const WCHAR **v11; // r14
  __int64 v12; // rcx
  signed int PWSTR; // ebx
  WCHAR *v14; // rsi
  const WCHAR *v15; // rdx
  const WCHAR *v16; // r8
  wchar_t *v17; // r8
  wchar_t *v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rax
  unsigned int i; // edx
  __int64 v22; // rax
  unsigned int j; // r9d
  __int64 v24; // r8
  unsigned int CachedKeyIndex; // eax
  __int64 v26; // rcx
  wchar_t *v28; // rax
  UNICODE_STRING String; // [rsp+20h] [rbp-48h] BYREF

  *a3 = 0LL;
  switch ( a1 )
  {
    case 1u:
      v6 = &PiDmCachedDeviceKeys;
      v7 = 352LL;
      v8 = 10;
      break;
    case 3u:
      v8 = 1;
      v7 = 136LL;
      v6 = &PiDmCachedDeviceInterfaceKeys;
      break;
    case 5u:
      v6 = &PiDmCachedDeviceContainerKeys;
      v8 = 3;
      v7 = 184LL;
      break;
    default:
      v6 = 0LL;
      v8 = 0;
      v7 = 112LL;
      break;
  }
  Pool2 = (const WCHAR **)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'ZpnP');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v11 = Pool2 + 2;
  *Pool2 = 0LL;
  *((_DWORD *)Pool2 + 2) = 1;
  *((_DWORD *)Pool2 + 7) = a1;
  PWSTR = PnpAllocatePWSTR(a2, 0x7FFFFFFFuLL, 0x5A706E50u, (PVOID *)Pool2 + 2);
  if ( PWSTR < 0 )
  {
    goto LABEL_46;
  }
  v14 = (WCHAR *)*v11;
  v15 = *v11;
  if ( a1 == 3 )
  {
    PWSTR = CmValidateDeviceInterfaceName(v12, v15);
    if ( PWSTR < 0 )
    {
      goto LABEL_46;
    }
    *(_QWORD *)v14 = *(_QWORD *)L"\\\\?\\";
    v16 = *v11;
    String = 0LL;
    v17 = (wchar_t *)(v16 + 4);
    if ( !v17 )
    {
      goto LABEL_13;
    }
    v18 = v17;
    v19 = 0x7FFFLL;
    do
    {
      if ( !*v18 )
      {
        break;
      }
      ++v18;
      --v19;
    }
    while ( v19 );
    goto LABEL_11;
  }
  PWSTR = PnpValidateObjectName(v12, (__int64)v15, a1);
  if ( PWSTR < 0 )
  {
    goto LABEL_46;
  }
  v17 = (wchar_t *)*v11;
  String = 0LL;
  if ( v17 )
  {
    v28 = v17;
    v19 = 0x7FFFLL;
    do
    {
      if ( !*v28 )
      {
        break;
      }
      ++v28;
      --v19;
    }
    while ( v19 );
LABEL_11:
    PWSTR = v19 == 0 ? 0xC000000D : 0;
    if ( v19 )
    {
      String.Buffer = v17;
      String.Length = 2 * (0x7FFF - v19);
      String.MaximumLength = String.Length + 2;
      goto LABEL_13;
    }
LABEL_46:
    PiDmObjectRelease(v10);
    return (unsigned int)PWSTR;
  }
LABEL_13:
  PWSTR = RtlHashUnicodeString(&String, 1u, 0, (PULONG)v10 + 6);
  switch ( a1 )
  {
    case 1u:
      v20 = v10 + 11;
      v10[12] = (const WCHAR *)(v10 + 11);
      goto LABEL_17;
    case 2u:
    case 4u:
      goto LABEL_16;
    case 5u:
      v10[6] = (const WCHAR *)(v10 + 5);
      v10[5] = (const WCHAR *)(v10 + 5);
      v20 = v10 + 8;
      v10[9] = (const WCHAR *)(v10 + 8);
      goto LABEL_17;
    case 6u:
LABEL_16:
      v20 = v10 + 5;
      v10[6] = (const WCHAR *)(v10 + 5);
LABEL_17:
      *v20 = v20;
      break;
  }
  for ( i = 0; i < v8; LODWORD(v10[3 * v22 + 14]) = 1 )
  {
    v22 = i++;
  }
  for ( j = 0; j < 3; ++j )
  {
    v24 = 7LL * j;
    if ( a1 == LODWORD(PiDmAggregatedBooleanDefs[v24]) )
    {
      CachedKeyIndex = PiDmGetCachedKeyIndex((__int64)v6, v8, PiDmAggregatedBooleanDefs[v24 + 1]);
      if ( CachedKeyIndex >= v8 )
      {
        PWSTR = -1073741595;
        goto LABEL_46;
      }
      v26 = 3LL * CachedKeyIndex;
      LOBYTE(v10[v26 + 16]) = 0;
      HIDWORD(v10[v26 + 15]) = 1;
      LODWORD(v10[v26 + 15]) = 17;
      LODWORD(v10[v26 + 14]) = 3;
      PWSTR = 0;
    }
  }
  if ( PWSTR < 0 )
  {
    goto LABEL_46;
  }
  *a3 = v10;
  return (unsigned int)PWSTR;
}
