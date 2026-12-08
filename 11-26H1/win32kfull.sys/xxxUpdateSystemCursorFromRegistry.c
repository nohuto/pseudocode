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

__int64 __fastcall xxxUpdateSystemCursorFromRegistry(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  int v6; // edi
  __int64 UserSessionState; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  _OWORD *v10; // rcx
  WCHAR *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // rcx
  unsigned int v20; // ecx
  int v21; // eax
  __int64 v22; // rdx
  PWCH Buffer; // rcx
  _OWORD *v24; // rax
  __int128 v25; // xmm1
  struct tagCURSOR **Image; // rbx
  __int64 result; // rax
  __int64 v28; // [rsp+28h] [rbp-D8h]
  __int64 v29; // [rsp+30h] [rbp-D0h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v31[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v32; // [rsp+58h] [rbp-A8h]
  WCHAR SourceString[264]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v34[528]; // [rsp+270h] [rbp+170h] BYREF

  v3 = (int)a2;
  DestinationString = 0LL;
  v6 = 576;
  UserSessionState = W32GetUserSessionState(a1, a2);
  LODWORD(v29) = 0;
  LODWORD(v28) = 260;
  FastGetProfileStringFromIDW(
    a1,
    1LL,
    *(unsigned __int16 *)(UserSessionState + 552 * v3 + 23042),
    (__int64)&pszFormat,
    (__int64)SourceString,
    v28,
    v29);
  if ( SourceString[0] )
  {
    v8 = 4LL;
    v6 = 592;
    v9 = 4LL;
    v10 = v34;
    v11 = SourceString;
    do
    {
      v12 = *((_OWORD *)v11 + 1);
      *v10 = *(_OWORD *)v11;
      v13 = *((_OWORD *)v11 + 2);
      v10[1] = v12;
      v14 = *((_OWORD *)v11 + 3);
      v10[2] = v13;
      v15 = *((_OWORD *)v11 + 4);
      v10[3] = v14;
      v16 = *((_OWORD *)v11 + 5);
      v10[4] = v15;
      v17 = *((_OWORD *)v11 + 6);
      v10[5] = v16;
      v18 = *((_OWORD *)v11 + 7);
      v11 += 64;
      v10[6] = v17;
      v10 += 8;
      *(v10 - 1) = v18;
      --v9;
    }
    while ( v9 );
    *(_QWORD *)v10 = *(_QWORD *)v11;
    v32 = v34;
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( SourceString[v19] );
    v20 = 2 * v19;
    v21 = 518;
    if ( v20 < 0x206 )
    {
      v21 = v20;
    }
    v31[0] = v21;
    v31[1] = 520;
    RtlInitUnicodeString(&DestinationString, SourceString);
    if ( (unsigned int)xxxClientExpandStringW((struct _LARGE_STRING *)v31) )
    {
      Buffer = DestinationString.Buffer;
      v6 = 80;
      v24 = v32;
      do
      {
        *(_OWORD *)Buffer = *v24;
        *((_OWORD *)Buffer + 1) = v24[1];
        *((_OWORD *)Buffer + 2) = v24[2];
        *((_OWORD *)Buffer + 3) = v24[3];
        *((_OWORD *)Buffer + 4) = v24[4];
        *((_OWORD *)Buffer + 5) = v24[5];
        *((_OWORD *)Buffer + 6) = v24[6];
        Buffer += 64;
        v25 = v24[7];
        v24 += 8;
        *((_OWORD *)Buffer - 1) = v25;
        --v8;
      }
      while ( v8 );
      *(_QWORD *)Buffer = *(_QWORD *)v24;
      DestinationString.Length = v31[0];
      if ( LOWORD(v31[0]) >= 0x206u )
      {
        DestinationString.Length = 518;
      }
      DestinationString.MaximumLength = 520;
    }
  }
  else
  {
    RtlInitUnicodeStringOrId(&DestinationString, (WCHAR *)(unsigned __int16)(v3 + 100));
  }
  Image = (struct tagCURSOR **)xxxClientLoadImage((char **)&DestinationString, v22, 2u, 0, 0, v6);
  result = Feature_1895540025__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    result = (__int64)DestroyCursorIfNotRoot(Image);
    Image = (struct tagCURSOR **)result;
  }
  if ( Image )
  {
    return zzzInternalSetSystemCursor((__int64)Image, (unsigned int)v3, &DestinationString, a3);
  }
  return result;
}
