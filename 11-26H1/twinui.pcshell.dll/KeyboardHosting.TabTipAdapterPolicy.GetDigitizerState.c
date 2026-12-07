/*
 * XREFs of ?GetDigitizerState@TabTipAdapterPolicy@KeyboardHosting@@AEAA?AUDigitizerState@2@XZ
 * Callers:
 *     ?LogPrimaryViewShowRequestInfo@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAUHSTRING__@@0@Z
 * Callees:
 *     ??$_Construct_n@$$V@?$vector@UtagPOINTER_DEVICE_INFO@@V?$allocator@UtagPOINTER_DEVICE_INFO@@@std@@@std@@AEAAX_K@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy@?$vector@UtagPOINTER_DEVICE_INFO@@V?$allocator@UtagPOINTER_DEVICE_INFO@@@std@@@std@@AEAAXXZ
 */

char *__fastcall KeyboardHosting::TabTipAdapterPolicy::GetDigitizerState(__int64 a1, char *a2)
{
  char v3; // di
  char v4; // si
  const char *v5; // r9
  const char *v6; // r9
  UINT32 v7; // r8d
  UINT32 v8; // edx
  POINTER_DEVICE_INFO *v9; // r10
  char *v10; // rcx
  __int64 v11; // r9
  POINTER_DEVICE_INFO *v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int64 v22; // rax
  char *result; // rax
  POINTER_DEVICE_INFO *pointerDevices[5]; // [rsp+20h] [rbp-E8h] BYREF
  char v25; // [rsp+48h] [rbp-C0h] BYREF
  int v26; // [rsp+58h] [rbp-B0h]
  wil::details::in1diag3 *retaddr; // [rsp+490h] [rbp+388h]
  UINT32 deviceCount; // [rsp+498h] [rbp+390h] BYREF
  int v29; // [rsp+49Ch] [rbp+394h]

  v29 = HIDWORD(a1);
  deviceCount = 0;
  v3 = 0;
  v4 = 0;
  if ( GetPointerDevices(&deviceCount, 0LL) && deviceCount )
  {
    memset(&pointerDevices[1], 0, 24);
    std::vector<tagPOINTER_DEVICE_INFO>::_Construct_n<>(&pointerDevices[1], deviceCount);
    if ( GetPointerDevices(&deviceCount, pointerDevices[1]) )
    {
      v7 = deviceCount;
      v8 = 0;
      if ( deviceCount )
      {
        v9 = pointerDevices[1];
        do
        {
          if ( v3 && v4 )
          {
            break;
          }
          v10 = &v25;
          v11 = 8LL;
          v12 = &v9[v8];
          do
          {
            v13 = *(_OWORD *)&v12->pointerDeviceType;
            *(_OWORD *)v10 = *(_OWORD *)&v12->displayOrientation;
            v14 = *(_OWORD *)&v12->startingCursorId;
            *((_OWORD *)v10 + 1) = v13;
            v15 = *(_OWORD *)&v12->productString[5];
            *((_OWORD *)v10 + 2) = v14;
            v16 = *(_OWORD *)&v12->productString[13];
            *((_OWORD *)v10 + 3) = v15;
            v17 = *(_OWORD *)&v12->productString[21];
            *((_OWORD *)v10 + 4) = v16;
            v18 = *(_OWORD *)&v12->productString[29];
            *((_OWORD *)v10 + 5) = v17;
            v19 = *(_OWORD *)&v12->productString[37];
            v12 = (POINTER_DEVICE_INFO *)((char *)v12 + 128);
            *((_OWORD *)v10 + 6) = v18;
            v10 += 128;
            *((_OWORD *)v10 - 1) = v19;
            --v11;
          }
          while ( v11 );
          v20 = *(_OWORD *)&v12->pointerDeviceType;
          *(_OWORD *)v10 = *(_OWORD *)&v12->displayOrientation;
          v21 = *(_OWORD *)&v12->startingCursorId;
          v22 = *(_QWORD *)&v12->productString[5];
          *((_OWORD *)v10 + 1) = v20;
          *((_OWORD *)v10 + 2) = v21;
          *((_QWORD *)v10 + 6) = v22;
          if ( (unsigned int)(v26 - 1) <= 1 )
          {
            v3 = 1;
          }
          else if ( v26 == 3 )
          {
            v4 = 1;
          }
          ++v8;
        }
        while ( v8 < v7 );
      }
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x72C,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
        v6);
    }
    std::vector<tagPOINTER_DEVICE_INFO>::_Tidy((__int64)&pointerDevices[1]);
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x731,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
      v5);
  }
  *a2 = v3;
  result = a2;
  a2[1] = v4;
  return result;
}
