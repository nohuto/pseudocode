/*
 * XREFs of xxxUpdateSystemIconsFromRegistry
 * Callers:
 *     xxxSystemParametersInfoWorker
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?DestroyCursorIfNotRoot@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?zzzSetSystemImage@@YAXPEAUtagCURSOR@@0@Z
 *     __security_check_cookie
 *     Feature_1895540025__private_IsEnabledDeviceUsageNoInline
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     RtlInitUnicodeStringOrId
 *     xxxClientLoadImage
 */

void __fastcall xxxUpdateSystemIconsFromRegistry(__int64 a1, __int64 a2, __int64 a3)
{
  int i; // edi
  __int64 v5; // rbp
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  int v8; // esi
  __int64 Image; // rbx
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  struct tagCURSOR *v15; // rbp
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // ebx
  UINT v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // r9
  __int64 v23; // [rsp+28h] [rbp-260h]
  __int64 v24; // [rsp+30h] [rbp-258h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-248h] BYREF
  WCHAR SourceString[264]; // [rsp+50h] [rbp-238h] BYREF

  DestinationString = 0LL;
  for ( i = 0; i < 7; ++i )
  {
    while ( 1 )
    {
      v5 = 552LL * i;
      UserSessionState = W32GetUserSessionState(a1, a2, a3);
      LODWORD(v24) = 0;
      LODWORD(v23) = 260;
      FastGetProfileStringFromIDW(
        a1,
        5LL,
        *(unsigned __int16 *)(UserSessionState + v5 + 33530),
        (__int64)&pszFormat,
        (__int64)SourceString,
        v23,
        v24);
      if ( SourceString[0] )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        v8 = 592;
      }
      else
      {
        RtlInitUnicodeStringOrId(&DestinationString, (WCHAR *)(unsigned __int16)(i + 100));
        v8 = 576;
      }
      Image = xxxClientLoadImage((char **)&DestinationString, v7, 1u, 0, 0, v8);
      if ( (unsigned int)Feature_1895540025__private_IsEnabledDeviceUsageNoInline() )
      {
        Image = (__int64)DestroyCursorIfNotRoot((struct tagCURSOR **)Image, a2, a3, v10);
      }
      if ( Image && (*(_DWORD *)(Image + 80) & 0x40) == 0 )
      {
        v11 = W32GetUserSessionState(a1, a2, a3);
        zzzSetSystemImage((struct tagCURSOR *)Image, *(struct tagCURSOR **)(v11 + v5 + 33536), v12, v13);
      }
      if ( i != 5 )
      {
        break;
      }
      v14 = W32GetUserSessionState(a1, a2, a3);
      v15 = (struct tagCURSOR *)_HMObjectFromHandle(*(_QWORD *)(*(_QWORD *)(v14 + 21040) + 6968LL));
      if ( !v15 )
      {
        break;
      }
      DpiForSystem = GetDpiForSystem();
      DpiDependentMetric = GetDpiDependentMetric(21, DpiForSystem);
      v18 = GetDpiForSystem();
      v19 = GetDpiDependentMetric(20, v18);
      v21 = xxxClientLoadImage((char **)&DestinationString, v20, 1u, v19, DpiDependentMetric, v8);
      if ( (unsigned int)Feature_1895540025__private_IsEnabledDeviceUsageNoInline() )
      {
        v21 = (__int64)DestroyCursorIfNotRoot((struct tagCURSOR **)v21, a2, a3, v22);
      }
      if ( !v21 || (*(_DWORD *)(v21 + 80) & 0x40) != 0 )
      {
        break;
      }
      zzzSetSystemImage((struct tagCURSOR *)v21, v15, a3, v22);
      i = 6;
    }
  }
}
