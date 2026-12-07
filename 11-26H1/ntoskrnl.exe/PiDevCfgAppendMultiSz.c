/*
 * XREFs of PiDevCfgAppendMultiSz
 * Callers:
 *     PiDevCfgBuildRollbackDriverPackageIds
 *     PiDevCfgConfigureDevice
 *     PiDevCfgQueryIncludedDriverConfigurations
 *     PiDevCfgRequestDriverConfigurations
 *     PiDrvDbResolveFilePathKeyValues
 *     PpDevCfgProcessDeviceExtensions
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     PnpDuplicateUnicodeString
 *     PnpMultiSzContainsString
 *     RtlFreeAnsiString
 */

__int64 __fastcall PiDevCfgAppendMultiSz(PUNICODE_STRING UnicodeString, const void **a2, const void **a3, char a4)
{
  unsigned __int16 v4; // si
  unsigned int v9; // ebx
  unsigned int v10; // eax
  wchar_t *Pool2; // rax
  wchar_t *v12; // rcx
  unsigned __int16 v13; // ax
  unsigned __int16 Length; // dx
  int v15; // ecx
  unsigned int v16; // ecx
  wchar_t *Buffer; // r12
  unsigned __int64 v18; // rcx
  _WORD *i; // r14
  __int64 v20; // rax
  unsigned int v21; // r15d
  UNICODE_STRING UnicodeStringa; // [rsp+20h] [rbp-58h] BYREF

  v4 = 0;
  v9 = 0;
  *(_QWORD *)&UnicodeStringa.Length = 0LL;
  UnicodeStringa.Buffer = 0LL;
  if ( UnicodeString->Buffer )
  {
    Length = UnicodeString->Length;
    v15 = UnicodeString->Length;
    if ( Length <= 2u )
    {
      v15 = 2;
    }
    if ( a2 )
    {
      v16 = *(unsigned __int16 *)a2 + 2 + v15;
    }
    else
    {
      if ( !a3 )
      {
        goto LABEL_39;
      }
      v16 = *(unsigned __int16 *)a3 + v15;
      if ( Length )
      {
        v16 -= 2;
      }
    }
    if ( v16 > 0xFFFE )
    {
      goto LABEL_4;
    }
    UnicodeStringa.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v16, 'grtS');
    Buffer = UnicodeStringa.Buffer;
    if ( !UnicodeStringa.Buffer )
    {
      goto LABEL_6;
    }
    if ( UnicodeString->Length > 2u )
    {
      memmove(UnicodeStringa.Buffer, UnicodeString->Buffer, UnicodeString->Length);
      v4 = UnicodeString->Length - 2;
    }
    if ( a2 )
    {
      if ( a4 || !PnpMultiSzContainsString(UnicodeString->Buffer, (wchar_t *)a2[1]) )
      {
        memmove((char *)UnicodeStringa.Buffer + v4, a2[1], *(unsigned __int16 *)a2);
        v18 = (unsigned __int64)(unsigned __int16)(*(_WORD *)a2 + v4) >> 1;
        v4 += *(_WORD *)a2 + 2;
        UnicodeStringa.Buffer[v18] = 0;
      }
    }
    else if ( a3 )
    {
      if ( a4 )
      {
        memmove((char *)UnicodeStringa.Buffer + v4, a3[1], *(unsigned __int16 *)a3);
        v4 += *(_WORD *)a3 - 2;
      }
      else
      {
        for ( i = a3[1]; *i; i += (unsigned __int64)v21 >> 1 )
        {
          v20 = -1LL;
          do
          {
            ++v20;
          }
          while ( i[v20] );
          v21 = 2 * v20 + 2;
          if ( !PnpMultiSzContainsString(UnicodeString->Buffer, i) )
          {
            memmove((char *)UnicodeStringa.Buffer + v4, i, v21);
            v4 += v21;
          }
        }
      }
    }
    UnicodeStringa.Length = v4 + 2;
    UnicodeStringa.MaximumLength = v4 + 2;
    Buffer[(unsigned __int64)v4 >> 1] = 0;
    RtlFreeAnsiString(UnicodeString);
    *UnicodeString = UnicodeStringa;
    UnicodeStringa = 0LL;
    goto LABEL_40;
  }
  if ( !a2 )
  {
    if ( a3 )
    {
      if ( PnpDuplicateUnicodeString((__int64)UnicodeString, (__int64)a3) )
      {
        goto LABEL_40;
      }
      goto LABEL_6;
    }
LABEL_39:
    v9 = -1073741811;
    goto LABEL_40;
  }
  v10 = *(unsigned __int16 *)a2 + 4;
  if ( v10 > 0xFFFE )
  {
LABEL_4:
    v9 = -2147483643;
    goto LABEL_40;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v10, 'grtS');
  UnicodeString->Buffer = Pool2;
  v12 = Pool2;
  if ( !Pool2 )
  {
LABEL_6:
    v9 = -1073741670;
    goto LABEL_40;
  }
  v13 = *(_WORD *)a2;
  UnicodeString->Length = *(_WORD *)a2;
  if ( *(_WORD *)a2 )
  {
    memmove(v12, a2[1], *(unsigned __int16 *)a2);
    UnicodeString->Buffer[(unsigned __int64)UnicodeString->Length >> 1] = 0;
    UnicodeString->Length += 2;
    v13 = UnicodeString->Length;
  }
  UnicodeString->Buffer[(unsigned __int64)v13 >> 1] = 0;
  UnicodeString->Length += 2;
  UnicodeString->MaximumLength = UnicodeString->Length;
LABEL_40:
  RtlFreeAnsiString(&UnicodeStringa);
  return v9;
}
