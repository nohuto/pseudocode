/*
 * XREFs of SmpTrimPagingFileExtents
 * Callers:
 *     SmpCreatePagefileOnVolume
 *     SmpCreateWorkingSetSwapPagingFile
 * Callees:
 *     __security_check_cookie
 *     SmpLogFailureString
 */

__int64 __fastcall SmpTrimPagingFileExtents(void *a1, _UNICODE_STRING *a2)
{
  NTSTATUS v3; // eax
  unsigned __int32 v4; // ebx
  PWCH Buffer; // r8
  _IO_STATUS_BLOCK v7; // [rsp+50h] [rbp-38h] BYREF
  _DWORD v8[2]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v9; // [rsp+68h] [rbp-20h]
  __int64 v10; // [rsp+70h] [rbp-18h]

  v8[0] = 0;
  v8[1] = 1;
  v7 = 0LL;
  v9 = 0LL;
  v10 = -1LL;
  v3 = NtFsControlFile(a1, 0LL, 0LL, 0LL, &v7, 0x98208u, v8, 0x18u, 0LL, 0);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( a2 )
    {
      Buffer = a2->Buffer;
    }
    else
    {
      Buffer = 0LL;
    }
    SmpLogFailureString("SmpTrimPagingFileExtents", 4142, Buffer, v3);
  }
  return v4;
}
