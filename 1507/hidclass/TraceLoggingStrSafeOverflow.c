/*
 * XREFs of TraceLoggingStrSafeOverflow @ 0x1C000FCFC
 * Callers:
 *     HidpGetDeviceFlags @ 0x1C00073A8 (HidpGetDeviceFlags.c)
 *     HidpAddDevice @ 0x1C001F760 (HidpAddDevice.c)
 *     MakeClientPDOName @ 0x1C0020880 (MakeClientPDOName.c)
 *     HidpQueryIdForClientPdo @ 0x1C0020EE0 (HidpQueryIdForClientPdo.c)
 *     SetPnpFailureDescription @ 0x1C00263A0 (SetPnpFailureDescription.c)
 * Callees:
 *     _TlgWrite @ 0x1C0004558 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00045F8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C0004628 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0007760 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingStrSafeOverflow(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  const CHAR *v2; // rcx
  int v3; // r8d
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  int v6; // [rsp+30h] [rbp-68h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+60h] [rbp-38h] BYREF
  int *v9; // [rsp+70h] [rbp-28h]
  int v10; // [rsp+78h] [rbp-20h]
  int v11; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1C0019010 > 5 )
  {
    if ( TlgKeywordOn(a1, a2) )
    {
      v6 = v3;
      TlgCreateSz(&pDesc, v2);
      v11 = 0;
      v9 = &v6;
      v10 = 4;
      TlgWrite((TraceLoggingHProvider)4, &unk_1C0015787, v4, v5, 4u, &pData);
    }
  }
}
