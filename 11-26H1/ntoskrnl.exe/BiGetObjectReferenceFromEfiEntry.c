/*
 * XREFs of BiGetObjectReferenceFromEfiEntry
 * Callers:
 *     BiBuildIdentifierList
 *     BiUpdateObjectReferenceInEfiEntry
 * Callees:
 *     __security_check_cookie
 *     _wcsupr
 *     BiIsWindowsEfiEntry
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     wcsstr
 */

__int64 __fastcall BiGetObjectReferenceFromEfiEntry(__int64 a1, GUID *a2)
{
  unsigned int v4; // ebx
  SIZE_T v6; // rbx
  wchar_t *Pool2; // rax
  wchar_t *v8; // rdi
  wchar_t *v9; // rax
  _OWORD *v10; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-88h] BYREF
  WCHAR SourceString[8]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v13; // [rsp+40h] [rbp-68h]
  __int128 v14; // [rsp+50h] [rbp-58h]
  _BYTE v15[30]; // [rsp+60h] [rbp-48h]

  DestinationString = 0LL;
  if ( BiIsWindowsEfiEntry(a1) )
  {
    v6 = (unsigned int)(*(_DWORD *)(a1 + 40) - 20);
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v6, 'KDCB');
    v8 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, (const void *)(a1 + 48), (unsigned int)v6);
      wcsupr(v8);
      v9 = wcsstr(v8, L"BCDOBJECT=");
      if ( v9 && (v10 = v9 + 10, (unsigned __int64)v8 + v6 - (_QWORD)v10 >= 0x4E) )
      {
        *(_OWORD *)SourceString = *v10;
        v13 = v10[1];
        v14 = v10[2];
        *(_OWORD *)v15 = v10[3];
        *(_OWORD *)&v15[14] = *(_OWORD *)((char *)v10 + 62);
        *(_WORD *)&v15[28] = 0;
        RtlInitUnicodeString(&DestinationString, SourceString);
        v4 = RtlGUIDFromString(&DestinationString, a2);
      }
      else
      {
        v4 = -1073741275;
      }
      ExFreePoolWithTag(v8, 'KDCB');
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
