/*
 * XREFs of PopPlInitWString
 * Callers:
 *     PopPlInitDevice
 *     PopPlInitPowerPlane
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchLengthW
 *     RtlUnicodeStringCchCopyStringN
 */

__int64 __fastcall PopPlInitWString(PUNICODE_STRING DestinationString, unsigned int a2, __int64 a3, __int64 a4)
{
  const wchar_t *v5; // rsi
  size_t v6; // rbx
  SIZE_T v7; // rdx
  wchar_t *Pool2; // rax
  size_t cchToCopy; // [rsp+40h] [rbp+18h] BYREF

  v5 = (const wchar_t *)(a3 + a2);
  cchToCopy = 0LL;
  *DestinationString = 0LL;
  LODWORD(v6) = RtlStringCchLengthW(v5, a4 - (_QWORD)v5, &cchToCopy);
  if ( (v6 & 0x80000000) == 0LL )
  {
    v6 = cchToCopy;
    if ( cchToCopy <= 0x7FFF )
    {
      if ( cchToCopy )
      {
        v7 = 2 * cchToCopy;
        DestinationString->MaximumLength = 2 * cchToCopy;
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'lPoP');
        DestinationString->Buffer = Pool2;
        if ( Pool2 )
        {
          LODWORD(v6) = RtlUnicodeStringCchCopyStringN(DestinationString, v5, v6);
          if ( (v6 & 0x80000000) != 0LL )
          {
            ExFreePoolWithTag(DestinationString->Buffer, 'lPoP');
            *DestinationString = 0LL;
          }
        }
        else
        {
          DestinationString->MaximumLength = 0;
          LODWORD(v6) = -1073741670;
        }
      }
    }
    else
    {
      LODWORD(v6) = -1073741820;
    }
  }
  return (unsigned int)v6;
}
