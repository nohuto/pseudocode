/*
 * XREFs of ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 * Callers:
 *     ?xxxUpdateSystemCursorsFromRegistry@@YAXPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     _anonymous_namespace_::xxxRestoreMouseCursors
 * Callees:
 *     ?DestroyCursorIfNotRoot@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     __security_check_cookie
 *     Feature_1895540025__private_IsEnabledDeviceUsageNoInline
 *     RtlInitUnicodeStringOrId
 *     xxxClientExpandStringW
 *     xxxClientLoadImage
 */

__int64 __fastcall xxxUpdateSystemCursorFromRegistry(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  unsigned int v5; // r14d
  int v7; // edi
  __int64 UserSessionState; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  _OWORD *v11; // rcx
  WCHAR *v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // rcx
  unsigned int v21; // ecx
  int v22; // eax
  __int64 v23; // rdx
  PWCH Buffer; // rcx
  _OWORD *v25; // rax
  __int128 v26; // xmm1
  struct tagCURSOR **Image; // rbx
  __int64 result; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // [rsp+28h] [rbp-D8h]
  __int64 v33; // [rsp+30h] [rbp-D0h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v35[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v36; // [rsp+58h] [rbp-A8h]
  WCHAR SourceString[264]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v38[528]; // [rsp+270h] [rbp+170h] BYREF

  v4 = (int)a2;
  DestinationString = 0LL;
  v5 = a3;
  v7 = 576;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  LODWORD(v33) = 0;
  LODWORD(v32) = 260;
  FastGetProfileStringFromIDW(
    a1,
    1LL,
    *(unsigned __int16 *)(UserSessionState + 552 * v4 + 23042),
    (__int64)&pszFormat,
    (__int64)SourceString,
    v32,
    v33);
  if ( SourceString[0] )
  {
    v9 = 4LL;
    v7 = 592;
    v10 = 4LL;
    v11 = v38;
    v12 = SourceString;
    do
    {
      v13 = *((_OWORD *)v12 + 1);
      *v11 = *(_OWORD *)v12;
      v14 = *((_OWORD *)v12 + 2);
      v11[1] = v13;
      v15 = *((_OWORD *)v12 + 3);
      v11[2] = v14;
      v16 = *((_OWORD *)v12 + 4);
      v11[3] = v15;
      v17 = *((_OWORD *)v12 + 5);
      v11[4] = v16;
      v18 = *((_OWORD *)v12 + 6);
      v11[5] = v17;
      v19 = *((_OWORD *)v12 + 7);
      v12 += 64;
      v11[6] = v18;
      v11 += 8;
      *(v11 - 1) = v19;
      --v10;
    }
    while ( v10 );
    *(_QWORD *)v11 = *(_QWORD *)v12;
    v36 = v38;
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( SourceString[v20] );
    v21 = 2 * v20;
    v22 = 518;
    if ( v21 < 0x206 )
    {
      v22 = v21;
    }
    v35[0] = v22;
    v35[1] = 520;
    RtlInitUnicodeString(&DestinationString, SourceString);
    if ( (unsigned int)xxxClientExpandStringW((struct _LARGE_STRING *)v35) )
    {
      Buffer = DestinationString.Buffer;
      v7 = 80;
      v25 = v36;
      do
      {
        *(_OWORD *)Buffer = *v25;
        *((_OWORD *)Buffer + 1) = v25[1];
        *((_OWORD *)Buffer + 2) = v25[2];
        *((_OWORD *)Buffer + 3) = v25[3];
        *((_OWORD *)Buffer + 4) = v25[4];
        *((_OWORD *)Buffer + 5) = v25[5];
        *((_OWORD *)Buffer + 6) = v25[6];
        Buffer += 64;
        v26 = v25[7];
        v25 += 8;
        *((_OWORD *)Buffer - 1) = v26;
        --v9;
      }
      while ( v9 );
      *(_QWORD *)Buffer = *(_QWORD *)v25;
      DestinationString.Length = v35[0];
      if ( LOWORD(v35[0]) >= 0x206u )
      {
        DestinationString.Length = 518;
      }
      DestinationString.MaximumLength = 520;
    }
  }
  else
  {
    RtlInitUnicodeStringOrId(&DestinationString, (WCHAR *)(unsigned __int16)(v4 + 100));
  }
  Image = (struct tagCURSOR **)xxxClientLoadImage((char **)&DestinationString, v23, 2u, 0, 0, v7);
  result = Feature_1895540025__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    result = (__int64)DestroyCursorIfNotRoot(Image, v29, v30, v31);
    Image = (struct tagCURSOR **)result;
  }
  if ( Image )
  {
    return zzzInternalSetSystemCursor((__int64)Image, (unsigned int)v4, &DestinationString, v5);
  }
  return result;
}
