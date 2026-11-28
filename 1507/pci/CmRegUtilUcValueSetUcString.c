/*
 * XREFs of CmRegUtilUcValueSetUcString @ 0x1C004E058
 * Callers:
 *     PpRegStateReadCreateClassCreationSettings @ 0x1C004D9F0 (PpRegStateReadCreateClassCreationSettings.c)
 *     CmRegUtilWstrValueSetWstrString @ 0x1C004E1A4 (CmRegUtilWstrValueSetWstrString.c)
 * Callees:
 *     memmove @ 0x1C00080C0 (memmove.c)
 */

__int64 __fastcall CmRegUtilUcValueSetUcString(HANDLE KeyHandle, PUNICODE_STRING ValueName, unsigned __int16 *a3)
{
  __int64 v4; // r8
  unsigned __int32 v7; // ebx
  unsigned __int16 *PoolWithTag; // rax
  const void *v9; // rdx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  v4 = *a3;
  if ( (unsigned __int64)(a3[1] - (int)v4) < 2 )
  {
    UnicodeString.Length = 0;
    UnicodeString.MaximumLength = v4 + 2;
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(PagedPool, v4 + 2, 0x63557050u);
    UnicodeString.Buffer = PoolWithTag;
    if ( PoolWithTag )
    {
      v9 = (const void *)*((_QWORD *)a3 + 1);
      UnicodeString.Length = *a3;
      memmove(PoolWithTag, v9, UnicodeString.Length);
      UnicodeString.Buffer[(unsigned __int64)UnicodeString.Length >> 1] = 0;
      v7 = ZwSetValueKey(KeyHandle, ValueName, 0, 1u, UnicodeString.Buffer, UnicodeString.Length + 2);
      RtlFreeUnicodeString(&UnicodeString);
    }
    else
    {
      return (unsigned __int32)-1073741670;
    }
  }
  else
  {
    *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)(unsigned int)v4 >> 1)) = 0;
    return (unsigned __int32)ZwSetValueKey(KeyHandle, ValueName, 0, 1u, *((PVOID *)a3 + 1), *a3 + 2);
  }
  return v7;
}
