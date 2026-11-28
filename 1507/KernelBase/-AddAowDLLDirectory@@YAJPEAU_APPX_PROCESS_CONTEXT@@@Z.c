/*
 * XREFs of ?AddAowDLLDirectory@@YAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800B7B20
 * Callers:
 *     AppXPreCreationExtension @ 0x18002C900 (AppXPreCreationExtension.c)
 * Callees:
 *     GetSystemDirectoryW @ 0x18002AE70 (GetSystemDirectoryW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800300AC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180031AB4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?ReAlloc@GlobalHeap@Common@@SAJPEAX_KPEAPEAX@Z @ 0x180032C30 (-ReAlloc@GlobalHeap@Common@@SAJPEAX_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

int __fastcall AddAowDLLDirectory(const unsigned __int16 **a1)
{
  ReservedForLocalUse **v1; // rdi
  int result; // eax
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-230h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = (ReservedForLocalUse **)(a1 + 2);
  result = StringCchLengthW(a1[2], 0x7FFFFFFFLL, &v7);
  if ( result >= 0 )
  {
    result = GetSystemDirectoryW(Buffer, 0x104u);
    if ( result >= 0 )
    {
      result = StringCchCatW(Buffer, 260LL, L"\\aow");
      if ( result >= 0 )
      {
        result = StringCchLengthW(Buffer, 0x7FFFFFFFLL, &v6);
        if ( result >= 0 )
        {
          v3 = v7;
          v4 = v7 + v6;
          if ( v7 + v6 >= v7 && (v5 = v4 + 2, v4 + 2 >= v4) && is_mul_ok(v5, 2uLL) )
          {
            result = Common::GlobalHeap::ReAlloc(*v1, 2 * v5, (void **)v1);
            if ( result >= 0 )
            {
              *((_WORD *)*v1 + v3) = 59;
              *((_WORD *)*v1 + v3 + 1) = 0;
              return StringCchCatW((unsigned __int16 *)*v1, v5, Buffer);
            }
          }
          else
          {
            return -2147024362;
          }
        }
      }
    }
  }
  return result;
}
