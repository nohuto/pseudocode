/*
 * XREFs of BiUpdateObjectReferenceInEfiEntry
 * Callers:
 *     BiCreateEfiEntry
 * Callees:
 *     __security_check_cookie
 *     _wcsupr
 *     BcdQueryObject
 *     BiGetObjectReferenceFromEfiEntry
 *     BiStringFromGUID
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memcmp
 *     memmove
 *     wcsstr
 */

__int64 __fastcall BiUpdateObjectReferenceInEfiEntry(__int64 a1, void *a2)
{
  int ObjectReferenceFromEfiEntry; // ebx
  SIZE_T v5; // rdi
  wchar_t *Pool2; // rax
  wchar_t *v7; // rsi
  wchar_t *v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-49h] BYREF
  void *Src; // [rsp+28h] [rbp-41h]
  GUID Identifier; // [rsp+30h] [rbp-39h] BYREF
  GUID Buf1; // [rsp+40h] [rbp-29h] BYREF
  char v14; // [rsp+50h] [rbp-19h] BYREF

  v10 = 5111808LL;
  Src = &v14;
  Identifier = 0LL;
  Buf1 = 0LL;
  ObjectReferenceFromEfiEntry = BiGetObjectReferenceFromEfiEntry(a1, &Buf1);
  if ( ObjectReferenceFromEfiEntry >= 0 )
  {
    ObjectReferenceFromEfiEntry = BcdQueryObject(a2, 0, 0LL, &Identifier);
    if ( ObjectReferenceFromEfiEntry >= 0 )
    {
      if ( memcmp(&Buf1, &Identifier, 0x10uLL) )
      {
        v5 = (unsigned int)(*(_DWORD *)(a1 + 40) - 20);
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v5, 'KDCB');
        v7 = Pool2;
        if ( Pool2 )
        {
          memmove(Pool2, (const void *)(a1 + 48), v5);
          wcsupr(v7);
          v8 = wcsstr(v7, L"BCDOBJECT=");
          if ( v8 )
          {
            BiStringFromGUID(&Identifier.Data1, (__int64)&v10);
            memmove((void *)(a1 + 68 + 2 * ((unsigned __int64)(v8 - v7) >> 1)), Src, (unsigned __int16)v10);
          }
          else
          {
            ObjectReferenceFromEfiEntry = -1073741275;
          }
          ExFreePoolWithTag(v7, 'KDCB');
        }
        else
        {
          return (unsigned int)-1073741670;
        }
      }
    }
  }
  return (unsigned int)ObjectReferenceFromEfiEntry;
}
