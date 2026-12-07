/*
 * XREFs of WritePointerDeviceSettingsFull
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?SetCustomFlick@@YAHPEAUtagCUSTOM_FLICK@@@Z
 *     ?SetFlickMap@@YAHPEAUtagFLICK_MAP@@H@Z
 *     ?WritePredictionSettings@@YAHPEAUtagDEVICECONFIG_SETTING@@KPEBGK@Z
 */

__int64 __fastcall WritePointerDeviceSettingsFull(int a1, __int64 a2, __int64 a3)
{
  int v3; // r14d
  unsigned int v6; // esi
  const unsigned __int16 **UserSessionState; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  const unsigned __int16 **v11; // rbp
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  unsigned int v16; // edi
  unsigned int v17; // edi
  int v18; // ebx
  const unsigned __int16 *v19; // rdx
  const unsigned __int16 *v20; // r8

  v3 = a3;
  v6 = 0;
  UserSessionState = (const unsigned __int16 **)W32GetUserSessionState(a1, a2, a3);
  v11 = UserSessionState;
  v12 = a1 - 149;
  if ( v12 )
  {
    v13 = v12 - 2;
    if ( v13 )
    {
      v14 = v13 - 2;
      if ( !v14 )
      {
        return SetFlickMap((struct tagFLICK_MAP *)a2, v3, v10);
      }
      v15 = v14 - 2;
      if ( !v15 )
      {
        return SetCustomFlick((struct tagCUSTOM_FLICK *)a2);
      }
      if ( v15 == 2 )
      {
        v16 = *(_DWORD *)(a2 + 4);
        if ( v16 <= 0x3C )
        {
          *((_DWORD *)UserSessionState + 4907) = v16;
          *(_DWORD *)(W32GetUserSessionState(v9, v8, v10) + 20096) = v16;
        }
        v17 = *(_DWORD *)(a2 + 8);
        if ( v17 <= 0x3C )
        {
          *((_DWORD *)v11 + 4911) = v17;
          *(_DWORD *)(W32GetUserSessionState(v9, v8, v10) + 20100) = v17;
        }
        v18 = *(_DWORD *)(a2 + 12);
        *((_DWORD *)v11 + 4915) = v18;
        v6 = 1;
        *(_DWORD *)(W32GetUserSessionState(v9, v8, v10) + 20104) = v18;
        if ( v3 )
        {
          return WritePredictionSettings(v11 + 2452, v19, v20);
        }
      }
    }
    else
    {
      *((_DWORD *)UserSessionState + 4779) = *(_DWORD *)a2;
      v6 = 1;
      *((_DWORD *)UserSessionState + 4783) = *(_DWORD *)(a2 + 4);
      *((_DWORD *)UserSessionState + 4787) = *(_DWORD *)(a2 + 8);
      *((_DWORD *)UserSessionState + 4791) = *(_DWORD *)(a2 + 12);
      *((_DWORD *)UserSessionState + 4795) = *(_DWORD *)(a2 + 16);
      *((_DWORD *)UserSessionState + 4799) = *(_DWORD *)(a2 + 20);
      *((_DWORD *)UserSessionState + 4803) = *(_DWORD *)(a2 + 24);
      if ( (!v3 || (v6 = WriteSettingValues(7LL, (__int64)(UserSessionState + 2388), 7LL)) != 0)
        && !*((_DWORD *)v11 + 4804) )
      {
        *((_DWORD *)v11 + 4804) = 1;
      }
    }
  }
  else
  {
    *((_DWORD *)UserSessionState + 4811) = *(_DWORD *)a2;
    v6 = 1;
    *((_DWORD *)UserSessionState + 4815) = *(_DWORD *)(a2 + 4);
    *((_DWORD *)UserSessionState + 4819) = *(_DWORD *)(a2 + 8);
    *((_DWORD *)UserSessionState + 4823) = *(_DWORD *)(a2 + 12);
    *((_DWORD *)UserSessionState + 4827) = *(_DWORD *)(a2 + 16);
    *((_DWORD *)UserSessionState + 4831) = *(_DWORD *)(a2 + 20);
    *((_DWORD *)UserSessionState + 4835) = *(_DWORD *)(a2 + 24);
    *((_DWORD *)UserSessionState + 4839) = *(_DWORD *)(a2 + 28);
    *((_DWORD *)UserSessionState + 4843) = *(_DWORD *)(a2 + 32);
    *((_DWORD *)UserSessionState + 4847) = *(_DWORD *)(a2 + 36);
    if ( (!v3 || (v6 = WriteSettingValues(4LL, (__int64)(UserSessionState + 2404), 10LL)) != 0)
      && !*((_DWORD *)v11 + 4848) )
    {
      *((_DWORD *)v11 + 4848) = 1;
    }
  }
  return v6;
}
