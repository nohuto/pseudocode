/*
 * XREFs of ?FNTCachepQueryReg@@YAHW4GreRegKey@@PEAT_LARGE_INTEGER@@PEAK@Z
 * Callers:
 *     ?FNTCachepInit@@YAXPEBG@Z
 * Callees:
 *     ?GrepGetRegKey@@YAJPEAPEAXKW4GreRegKey@@@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall FNTCachepQueryReg(int a1, _QWORD *a2, _DWORD *a3)
{
  NTSTATUS RegKey; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-50h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-48h] BYREF
  _OWORD KeyInformation[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v10; // [rsp+60h] [rbp-20h]

  *a3 = 0;
  KeyHandle = 0LL;
  ResultLength = 0;
  memset(KeyInformation, 0, sizeof(KeyInformation));
  v10 = 0LL;
  RegKey = GrepGetRegKey(&KeyHandle, 0x20019u, a1);
  if ( RegKey >= 0 )
  {
    RegKey = ZwQueryKey(KeyHandle, KeyFullInformation, KeyInformation, 0x30u, &ResultLength);
    if ( RegKey >= 0 )
    {
      *a3 = v10;
      *a2 = *(_QWORD *)&KeyInformation[0];
    }
    ZwClose(KeyHandle);
  }
  return RegKey >= 0;
}
