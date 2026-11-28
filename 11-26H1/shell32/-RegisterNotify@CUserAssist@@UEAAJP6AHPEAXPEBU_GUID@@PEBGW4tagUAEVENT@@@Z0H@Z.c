/*
 * XREFs of ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x1801BD5F0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CUserAssist::RegisterNotify(
        CUserAssist *this,
        int (__high *a2)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT),
        void *a3,
        int a4)
{
  DWORD v8; // eax
  struct _DSA *v9; // rax
  unsigned int v10; // ebx
  int i; // edi
  void **ItemPtr; // rax
  _QWORD pitem[2]; // [rsp+20h] [rbp-48h] BYREF

  v8 = WaitForSingleObject(*((HANDLE *)this + 3), 0xFFFFFFFF);
  if ( v8 && v8 != 128 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v9 = (struct _DSA *)*((_QWORD *)this + 4);
    if ( v9 || (v9 = DSA_Create(16, 4), (*((_QWORD *)this + 4) = v9) != 0LL) )
    {
      if ( a4 )
      {
        pitem[0] = a2;
        pitem[1] = a3;
        v10 = -2147024882;
        if ( DSA_InsertItem(v9, 0x7FFFFFFF, pitem) >= 0 )
          v10 = 0;
      }
      else
      {
        v10 = -2147024894;
        for ( i = *(_DWORD *)v9 - 1; i >= 0; --i )
        {
          ItemPtr = (void **)DSA_GetItemPtr(*((HDSA *)this + 4), i);
          if ( ItemPtr && *ItemPtr == a2 && ItemPtr[1] == a3 )
          {
            *ItemPtr = 0LL;
            DSA_DeleteItem(*((HDSA *)this + 4), i);
            v10 = 0;
            break;
          }
        }
      }
    }
    else
    {
      v10 = -2147024882;
    }
    ReleaseMutex(*((HANDLE *)this + 3));
  }
  return v10;
}
