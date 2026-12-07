/*
 * XREFs of PopIdleWakeGenerateDescriptionString
 * Callers:
 *     PopIdleWakeSourceAccountingToDiagnostic
 * Callees:
 *     ExAllocatePool2
 *     PopIdleWakeGenerateInterruptDescriptionString
 *     RtlStringCbLengthW
 *     RtlUnicodeStringPrintf
 */

signed int __fastcall PopIdleWakeGenerateDescriptionString(const wchar_t *a1, __int64 a2)
{
  __int64 v2; // rax
  UNICODE_STRING *v3; // r14
  wchar_t *v6; // r8
  signed int result; // eax
  __int64 v8; // rdx
  wchar_t *v9; // rax
  unsigned __int16 v10; // cx
  __int64 v11; // rax
  PVOID v12; // rax
  const wchar_t *v13; // rbp
  SIZE_T v14; // rsi
  PVOID Pool2; // rax
  size_t pcbLength; // [rsp+50h] [rbp+8h] BYREF
  size_t v17; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(int *)a1;
  v3 = (UNICODE_STRING *)(a2 + 768);
  pcbLength = 0LL;
  v17 = 0LL;
  if ( (unsigned int)v2 > 0xB )
  {
    if ( (_DWORD)v2 != 129 )
    {
      if ( (_DWORD)v2 == 128 )
      {
        return PopIdleWakeGenerateInterruptDescriptionString((__int64)a1, a2);
      }
      return -1073741811;
    }
    v11 = *((unsigned __int8 *)a1 + 8);
    if ( (unsigned __int8)v11 < 0x14u )
    {
      v13 = PopIrTimerDescriptions[v11];
      result = RtlStringCbLengthW(v13, 0xFFFFuLL, &pcbLength);
      if ( result < 0 )
      {
        return result;
      }
      if ( *((_BYTE *)a1 + 8) == 3 )
      {
        result = RtlStringCbLengthW(a1 + 5, 0x80uLL, &v17);
        if ( result < 0 )
        {
          return result;
        }
        v14 = pcbLength + v17 + 42;
      }
      else
      {
        v14 = pcbLength + 48;
      }
      if ( v14 > 0xFFFF )
      {
        return -2147483643;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v14, 'gidP');
      *(_QWORD *)(a2 + 776) = Pool2;
      if ( Pool2 )
      {
        *(_BYTE *)(a2 + 760) = 1;
        v3->Length = 0;
        *(_WORD *)(a2 + 770) = v14;
        if ( *((_BYTE *)a1 + 8) == 3 )
        {
          return RtlUnicodeStringPrintf(v3, L"Timer(Name:Index): %s:%s", v13, a1 + 5);
        }
        else
        {
          return RtlUnicodeStringPrintf(v3, L"Timer(Name:Index): %s:%d", v13, *((unsigned __int8 *)a1 + 10));
        }
      }
    }
    else
    {
      v12 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'gidP');
      *(_QWORD *)(a2 + 776) = v12;
      if ( v12 )
      {
        *(_BYTE *)(a2 + 760) = 1;
        v3->Length = 0;
        *(_WORD *)(a2 + 770) = 64;
        return RtlUnicodeStringPrintf(
                 v3,
                 L"Timer(Component:Index): %d:%d",
                 *((unsigned __int8 *)a1 + 8),
                 *((unsigned __int8 *)a1 + 10));
      }
    }
    return -1073741670;
  }
  _mm_lfence();
  v6 = PopDiagStaticWakeSourceDescriptions[v2];
  result = 0;
  *v3 = 0LL;
  if ( v6 )
  {
    v8 = 0x7FFFLL;
    v9 = v6;
    do
    {
      if ( !*v9 )
      {
        break;
      }
      ++v9;
      --v8;
    }
    while ( v8 );
    result = v8 == 0 ? 0xC000000D : 0;
    if ( v8 )
    {
      if ( v3 )
      {
        *(_QWORD *)(a2 + 776) = v6;
        v10 = 2 * (0x7FFF - v8);
        v3->Length = v10;
        *(_WORD *)(a2 + 770) = v10 + 2;
        return result;
      }
      return -1073741811;
    }
  }
  return result;
}
