/*
 * XREFs of ReadTiltCalibrationData
 * Callers:
 *     CheckPointerDeviceConfiguration
 * Callees:
 *     ?GetTiltKeyName@@YAJU_UNICODE_STRING@@PEAPEAGH@Z
 *     ?ReadCalibrationDataImp@@YAJU_UNICODE_STRING@@0PEAKPEAPEAE@Z
 *     ?RtlUnicodeStringCatString@@YAJPEAU_UNICODE_STRING@@PEBG@Z
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall ReadTiltCalibrationData(__int64 a1, UNICODE_STRING *a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // r13d
  __int64 UserSessionState; // rax
  int TiltKeyName; // edi
  int v9; // ecx
  __int64 i; // rax
  _DWORD *v11; // r14
  __int64 v12; // rsi
  __int64 v13; // r15
  unsigned __int8 **v14; // r12
  unsigned int *v15; // r8
  UNICODE_STRING v16; // [rsp+20h] [rbp-E0h] BYREF
  PCWSTR SourceString; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING v18; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 **v20[4]; // [rsp+60h] [rbp-A0h]
  unsigned int *v21[4]; // [rsp+80h] [rbp-80h]
  _DWORD v22[4]; // [rsp+A0h] [rbp-60h] BYREF
  struct _UNICODE_STRING v23; // [rsp+B0h] [rbp-50h] BYREF
  struct _UNICODE_STRING v24; // [rsp+C0h] [rbp-40h] BYREF
  char v25; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v26[1408]; // [rsp+390h] [rbp+290h] BYREF

  v3 = *(_QWORD *)(a1 + 408);
  v4 = *(_DWORD *)(a1 + 224);
  SourceString = 0LL;
  *(_DWORD *)(&v18.MaximumLength + 1) = 0;
  DestinationString = 0LL;
  if ( !v3 )
  {
    return 3221225628LL;
  }
  *(_DWORD *)&v18.Length = 45875200;
  v18.Buffer = (PWCH)&v25;
  UserSessionState = W32GetUserSessionState(a1, (_DWORD)a2, a3);
  TiltKeyName = RtlUnicodeStringCopy(
                  &v18,
                  (const struct _UNICODE_STRING *)(*(_QWORD *)(UserSessionState + 64648) + 168LL));
  if ( TiltKeyName >= 0 )
  {
    v9 = 1;
    v21[0] = (unsigned int *)(v3 + 24);
    v21[1] = (unsigned int *)(v3 + 40);
    v21[2] = (unsigned int *)(v3 + 56);
    v21[3] = (unsigned int *)(v3 + 72);
    v20[0] = (unsigned __int8 **)(v3 + 16);
    v20[1] = (unsigned __int8 **)(v3 + 32);
    v20[2] = (unsigned __int8 **)(v3 + 48);
    v20[3] = (unsigned __int8 **)(v3 + 64);
    for ( i = 0LL; i < 4; ++i )
    {
      v22[i] = v9++;
    }
    v16 = *a2;
    TiltKeyName = GetTiltKeyName(&v16, (unsigned __int16 **)&SourceString);
    if ( TiltKeyName >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      v11 = v22;
      v12 = 0LL;
      v13 = 4LL;
      do
      {
        *(_QWORD *)&v16.Length = 91750400LL;
        memset_0(v26, 0, 0x578uLL);
        v16.Buffer = (PWCH)v26;
        RtlCopyUnicodeString(&v16, &v18);
        TiltKeyName = RtlUnicodeStringCatString(&v16, off_140360E60[v12]);
        if ( TiltKeyName >= 0 )
        {
          v14 = v20[v12];
          v15 = v21[v12];
          v23 = v16;
          v24 = DestinationString;
          TiltKeyName = ReadCalibrationDataImp(&v24, &v23, v15, v14);
          if ( TiltKeyName >= 0 && v4 == *v11 )
          {
            *(_QWORD *)(v3 + 80) = *v14;
          }
        }
        ++v12;
        ++v11;
        --v13;
      }
      while ( v13 );
      Win32FreePool((void *)SourceString);
    }
  }
  return (unsigned int)TiltKeyName;
}
