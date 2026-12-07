/*
 * XREFs of LdrpEtwLogLoaderSnaps
 * Callers:
 *     LdrpLogInternal
 * Callees:
 *     __security_check_cookie
 *     LdrpGenerateSnapsUnicodeStrings
 *     LdrpLogEtwEvent
 *     memset$thunk$772440563353939046
 *     RtlGetCurrentServiceSessionId
 */

int __fastcall LdrpEtwLogLoaderSnaps(__int64 a1, int a2, char *Format, va_list ArgList)
{
  struct _PEB *v8; // rax
  _BYTE *v9; // rcx
  char *v10; // rcx
  int v12[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v13[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[256]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v15[512]; // [rsp+160h] [rbp+60h] BYREF

  *(_OWORD *)v13 = 0LL;
  *(_OWORD *)v12 = 0LL;
  LODWORD(v8) = RtlGetCurrentServiceSessionId();
  if ( (_DWORD)v8 )
  {
    v8 = NtCurrentPeb();
    v9 = (char *)v8->SharedData + 554;
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v9 )
  {
    v8 = NtCurrentPeb();
    if ( (v8->TracingFlags & 4) != 0 )
    {
      LODWORD(v8) = RtlGetCurrentServiceSessionId();
      if ( (_DWORD)v8 )
      {
        v8 = NtCurrentPeb();
        v10 = (char *)v8->SharedData + 555;
      }
      else
      {
        v10 = (_BYTE *)(&SharedUserData + 901);
      }
      if ( *v10 < 0 )
      {
        memset_thunk_772440563353939046(v14, 0, 0x100uLL);
        memset_thunk_772440563353939046(v15, 0, 0x200uLL);
        *(_QWORD *)&v13[2] = v14;
        *(_QWORD *)&v12[2] = v15;
        HIWORD(v13[0]) = 256;
        HIWORD(v12[0]) = 512;
        LODWORD(v8) = LdrpGenerateSnapsUnicodeStrings(1, (__int64)v13, (__int64)v12, a1, a2, Format, ArgList);
        if ( !(_DWORD)v8 )
        {
          LODWORD(v8) = LdrpLogEtwEvent(5335, 0LL, 0, 0, (unsigned __int16 *)v13, (unsigned __int16 *)v12);
        }
      }
    }
  }
  return (int)v8;
}
