/*
 * XREFs of SmpUnhandledExceptionFilter
 * Callers:
 *     SmpApiCallback
 *     SmpCreateInitialSession
 *     wmain
 * Callees:
 *     SmLogFailureInt
 *     SmpTerminate
 */

__int64 __fastcall SmpUnhandledExceptionFilter(int **a1)
{
  int *v3; // r8
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 Parameters[5]; // [rsp+40h] [rbp-28h] BYREF

  DestinationString = 0LL;
  if ( *(_BYTE *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 2LL) != 1 )
  {
    RtlInitUnicodeString(&DestinationString, L"Unhandled Exception in Session Manager");
    v3 = *a1;
    Parameters[0] = (unsigned __int64)&DestinationString;
    Parameters[1] = *v3;
    Parameters[2] = *((_QWORD *)v3 + 2);
    Parameters[3] = (unsigned __int64)a1[1];
    SmLogFailureInt("SmpUnhandledExceptionFilter", 746, *((_QWORD *)v3 + 4), *((_QWORD *)v3 + 2), *v3);
    SmpTerminate(Parameters, 1u, 4u);
    JUMPOUT(0x140018C57LL);
  }
  return 0LL;
}
