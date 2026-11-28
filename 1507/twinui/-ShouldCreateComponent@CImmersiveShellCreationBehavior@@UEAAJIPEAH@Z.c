/*
 * XREFs of ?ShouldCreateComponent@CImmersiveShellCreationBehavior@@UEAAJIPEAH@Z @ 0x1800CDED0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHRegSubKeyExistsW @ 0x1800CDE4C (SHRegSubKeyExistsW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CImmersiveShellCreationBehavior::ShouldCreateComponent(
        CImmersiveShellCreationBehavior *this,
        unsigned int a2,
        int *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  int v7; // edi
  _BYTE v9[80]; // [rsp+20h] [rbp-288h] BYREF
  wchar_t Buffer[264]; // [rsp+70h] [rbp-238h] BYREF

  v3 = 0;
  v4 = a2;
  *a3 = 0;
  if ( !*((_DWORD *)this + 8) )
    _InterlockedCompareExchange((volatile signed __int32 *)this + 8, GetCurrentThreadId(), 0);
  if ( *((_DWORD *)this + 8) == GetCurrentThreadId() )
  {
    if ( (unsigned int)v4 >= 0x57 )
    {
      return (unsigned int)-2147483637;
    }
    else
    {
      v7 = 1;
      if ( (*((_BYTE *)&off_18072B530 + 16 * v4 + 12) & 1) != 0 )
      {
        if ( (*(_BYTE *)(&off_18072B530 + 2 * v4 + 1) & 1) != 0 )
        {
          v7 = 0;
          if ( (int)SHStringFromGUIDW(*(&off_18072B530 + 2 * v4), v9, 39LL) >= 0
            && (int)StringCchPrintfW(Buffer, 260LL, L"SOFTWARE\\Classes\\CLSID\\%s", v9) >= 0 )
          {
            v7 = SHRegSubKeyExistsW(HKEY_LOCAL_MACHINE, (const WCHAR *)Buffer);
          }
        }
      }
      else
      {
        v7 = 0;
      }
      *a3 = v7;
    }
  }
  else
  {
    return (unsigned int)-2147417842;
  }
  return v3;
}
