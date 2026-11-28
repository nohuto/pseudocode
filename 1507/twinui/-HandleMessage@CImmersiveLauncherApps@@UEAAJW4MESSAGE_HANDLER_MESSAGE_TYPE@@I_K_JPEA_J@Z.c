/*
 * XREFs of ?HandleMessage@CImmersiveLauncherApps@@UEAAJW4MESSAGE_HANDLER_MESSAGE_TYPE@@I_K_JPEA_J@Z @ 0x18028E120
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?IsKeyDown@@YAHH@Z @ 0x18028F28C (-IsKeyDown@@YAHH@Z.c)
 *     ?_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293E68 (-_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ.c)
 *     ?CanPaste@CAppsSearchBox@@QEAA_NXZ @ 0x18029CB1C (-CanPaste@CAppsSearchBox@@QEAA_NXZ.c)
 *     ?IsEmpty@CAppsSearchBox@@QEAA_NXZ @ 0x18029CFCC (-IsEmpty@CAppsSearchBox@@QEAA_NXZ.c)
 */

__int64 __fastcall CImmersiveLauncherApps::HandleMessage(
        __int64 a1,
        int a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v9; // r14
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v14; // [rsp+30h] [rbp-88h] BYREF
  __int64 v15; // [rsp+38h] [rbp-80h]

  *a6 = 0LL;
  if ( (a3 == 256 || a3 == 260) && !a2 && CImmersiveLauncherApps::_IsVisible((CImmersiveLauncherApps *)(a1 - 176)) )
  {
    v9 = *(_QWORD *)(a1 + 176);
    if ( v9 )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 272LL))(*(_QWORD *)(a1 + 176))
        && !*(_BYTE *)(a1 + 1562) )
      {
        memset_0(&v14, 0, 0x58uLL);
        v10 = *(_QWORD *)(a1 + 424);
        if ( v10 )
        {
          if ( (*(int (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v10 + 48LL))(*(_QWORD *)(a1 + 424), &v14) >= 0 )
          {
            v11 = v14 - *(_QWORD *)&VIEW_GUID_START.Data1;
            if ( v14 == *(_QWORD *)&VIEW_GUID_START.Data1 )
              v11 = v15 - *(_QWORD *)VIEW_GUID_START.Data4;
            if ( v11 )
            {
              if ( !*(_BYTE *)(a1 + 1556) )
                goto LABEL_36;
              v12 = v14 - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
              if ( v14 == *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1 )
                v12 = v15 - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
              if ( v12 )
              {
LABEL_36:
                if ( !(unsigned int)IsKeyDown(92)
                  && !(unsigned int)IsKeyDown(91)
                  && (!(unsigned int)IsKeyDown(165) || (unsigned int)IsKeyDown(17))
                  && (a3 == 256 || a3 == 260 && !(unsigned int)IsKeyDown(18))
                  && ((unsigned int)IsKeyDown(17)
                   && a4 == 86
                   && CAppsSearchBox::CanPaste(*(CAppsSearchBox **)(a1 + 176))
                   || !(unsigned int)IsKeyDown(17)
                   && (a4 < 0xFF && (byte_1806A9390[a4] & 1) != 0
                    || a4 == 8 && !CAppsSearchBox::IsEmpty(*(CAppsSearchBox **)(a1 + 176)))) )
                {
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 176) + 168LL))(*(_QWORD *)(a1 + 176));
                  DirectUI::TouchEdit2::SelectNone(*(DirectUI::TouchEdit2 **)(a1 + 176));
                }
              }
            }
          }
        }
      }
    }
  }
  return 1LL;
}
