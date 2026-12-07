/*
 * XREFs of PiDevCfgResolveMultiSzValue
 * Callers:
 *     PiDevCfgCopyDeviceKey
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     memmove
 *     PnpMultiSzContainsString
 *     PnpValidateMultiSzData
 *     PnpValidateRegistryMultiSz
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall PiDevCfgResolveMultiSzValue(
        int a1,
        unsigned int a2,
        _WORD *a3,
        int a4,
        HANDLE KeyHandle,
        const WCHAR *a6,
        unsigned int *a7,
        _QWORD *a8)
{
  unsigned int v8; // esi
  size_t v9; // rbx
  _WORD *v11; // r14
  unsigned int v13; // edi
  NTSTATUS RegistryValue; // eax
  unsigned int *v16; // r13
  __int64 v17; // r12
  char *Pool2; // rbp
  wchar_t *v19; // rax
  unsigned int v20; // r12d
  int v21; // r15d
  wchar_t *v22; // r13
  __int64 v23; // rax
  int v24; // ebx
  unsigned int v25; // r15d
  const WCHAR *v26; // r15
  int v27; // r13d
  bool v28; // zf
  int Length; // ebx
  unsigned int v30; // eax
  char *v31; // rax
  NTSTATUS v32; // [rsp+20h] [rbp-78h]
  PVOID P; // [rsp+28h] [rbp-70h] BYREF
  UNICODE_STRING String2; // [rsp+30h] [rbp-68h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-58h] BYREF

  v8 = 0;
  v9 = a2;
  P = 0LL;
  DestinationString = 0LL;
  v11 = a3;
  String2 = 0LL;
  *a7 = 0;
  *a8 = 0LL;
  if ( a1 == 1 || a1 == 2 )
  {
    if ( a2 < 2 || a3[((unsigned __int64)a2 >> 1) - 1] )
    {
      return (unsigned int)-1073741823;
    }
  }
  else if ( a1 != 7 || !PnpValidateMultiSzData(a3, a2) )
  {
    return (unsigned int)-1073741823;
  }
  RegistryValue = IopGetRegistryValue(KeyHandle, a6, 0, &P);
  v16 = (unsigned int *)P;
  v13 = RegistryValue;
  v32 = RegistryValue;
  if ( RegistryValue >= 0 )
  {
    if ( !PnpValidateRegistryMultiSz(P) )
    {
      v13 = -1073741823;
      goto LABEL_57;
    }
    if ( (a4 & 0x40000) != 0 )
    {
      v8 = v16[3];
      v17 = v16[2];
      if ( !v8 )
      {
        v8 = 2;
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v8 + (unsigned int)v9, 'cdpP');
      if ( !Pool2 )
      {
        goto LABEL_16;
      }
      v19 = (wchar_t *)((char *)v16 + v17);
      *(_QWORD *)&String2.Length = (char *)v16 + v17;
      if ( v8 <= 2 )
      {
        v20 = 0;
      }
      else
      {
        memmove(Pool2, (char *)v16 + v17, v8);
        v19 = *(wchar_t **)&String2.Length;
        v20 = v8 - 2;
      }
      v21 = a4 & 0x20000;
      if ( a1 != 7 )
      {
        if ( v21 || v8 == 2 || !PnpMultiSzContainsString(v19, v11) )
        {
          memmove(&Pool2[v20], v11, v9);
          v8 += v9;
        }
        goto LABEL_54;
      }
      if ( v21 )
      {
        memmove(&Pool2[v20], v11, v9);
        v8 = v8 + v9 - 2;
        goto LABEL_54;
      }
      if ( !*v11 )
      {
        goto LABEL_54;
      }
      v22 = *(wchar_t **)&String2.Length;
      do
      {
        v23 = -1LL;
        do
        {
          ++v23;
        }
        while ( v11[v23] );
        v24 = 2 * v23;
        v25 = 2 * v23 + 2;
        if ( !PnpMultiSzContainsString(v22, v11) )
        {
          memmove(&Pool2[v20], v11, v25);
          v20 += v24 + 2;
          v8 += v24 + 2;
        }
        v11 += (unsigned __int64)v25 >> 1;
      }
      while ( *v11 );
    }
    else
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v16[3], 'cdpP');
      if ( !Pool2 )
      {
LABEL_16:
        v13 = -1073741670;
        goto LABEL_57;
      }
      if ( a1 != 7 )
      {
        RtlInitUnicodeString(&DestinationString, v11);
      }
      v26 = (const WCHAR *)((char *)v16 + v16[2]);
      v8 = 2;
      if ( !*v26 )
      {
        goto LABEL_54;
      }
      v27 = 0;
      do
      {
        RtlInitUnicodeString(&String2, v26);
        if ( a1 == 7 )
        {
          v28 = PnpMultiSzContainsString(v11, String2.Buffer) == 0LL;
        }
        else
        {
          v28 = RtlEqualUnicodeString(&DestinationString, &String2, 1u) == 0;
        }
        if ( v28 )
        {
          Length = String2.Length;
          memmove(&Pool2[v27], String2.Buffer, (unsigned int)String2.Length + 2);
          v27 += Length + 2;
          v8 += Length + 2;
        }
        v26 += ((unsigned __int64)String2.Length >> 1) + 1;
      }
      while ( *v26 );
      v13 = v32;
    }
    v16 = (unsigned int *)P;
    goto LABEL_54;
  }
  if ( RegistryValue != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    goto LABEL_57;
  }
  v13 = 0;
  if ( (a4 & 0x40000) == 0 )
  {
    Pool2 = 0LL;
    goto LABEL_56;
  }
  v30 = v9 + 2;
  if ( a1 == 7 )
  {
    v30 = v9;
  }
  v8 = v30;
  v31 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v30, 'cdpP');
  Pool2 = v31;
  if ( !v31 )
  {
    goto LABEL_16;
  }
  memmove(v31, v11, v9);
LABEL_54:
  *(_WORD *)&Pool2[2 * ((unsigned __int64)v8 >> 1) - 2] = 0;
LABEL_56:
  *a7 = v8;
  *a8 = Pool2;
LABEL_57:
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
  }
  return v13;
}
