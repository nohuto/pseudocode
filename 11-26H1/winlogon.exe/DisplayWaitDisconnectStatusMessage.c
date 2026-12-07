/*
 * XREFs of ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z
 *     __security_check_cookie
 *     IsWinStationConnectAndLockDesktopPresent
 *     memset_0
 *     UHHeapFree
 *     WPP_SF_d
 */

__int64 __fastcall DisplayWaitDisconnectStatusMessage(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  int UserDisplayName; // eax
  unsigned __int16 *v6; // rsi
  unsigned __int16 *String; // rax
  const unsigned __int16 *v8; // rbx
  SIZE_T v9; // r15
  unsigned __int16 *v10; // rax
  const char *v11; // r14
  unsigned __int64 *v13; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v14; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v17; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v20; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[1124]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v22[18]; // [rsp+4E4h] [rbp+3E4h] BYREF
  unsigned __int16 v23[28]; // [rsp+508h] [rbp+408h] BYREF

  v15 = 0LL;
  memset_0(v21, 0, 0x4C0uLL);
  v16 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v14 = 0LL;
  v19 = 0LL;
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    LODWORD(v13) = 1216;
    if ( (unsigned __int8)WinStationQueryInformationW(0LL, a2, 8LL, (__int64)v21, (__int64)v13, (__int64)&v16) )
    {
      UserDisplayName = GetUserDisplayName(a1, v23, v22, &v17, &v18, &v14, &v19);
      v6 = v17;
      v4 = UserDisplayName;
      if ( UserDisplayName )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x12Au,
            (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
            UserDisplayName);
        }
      }
      else
      {
        String = AllocAndLoadString(v14 != 0LL ? 2022 : 2102, *((struct CUser **)a1 + 4));
        v20 = String;
        v8 = String;
        if ( String )
        {
          StringCbLengthW(String, 0x208uLL, &v15);
          v9 = v18 + v19 + v15 + 2;
          v10 = (unsigned __int16 *)WLAlloc(v9);
          v15 = (unsigned __int64)v10;
          v11 = (const char *)v10;
          if ( v10 )
          {
            if ( v14 )
            {
              StringCbPrintfW(v10, v9, v8, v14, v6);
            }
            else
            {
              StringCbPrintfW(v10, v9, v8, v6);
            }
            v4 = WlDisplayStatus(v11, 2, 0x10u);
            UHHeapFree((void **)&v15);
          }
          else
          {
            v4 = 8;
          }
          UHHeapFree((void **)&v20);
        }
        else
        {
          v4 = 8;
        }
      }
      if ( v6 && v6 != v23 )
      {
        UHHeapFree((void **)&v17);
      }
      if ( v14 && v14 != v22 )
      {
        UHHeapFree((void **)&v14);
      }
    }
    else
    {
      return GetLastError();
    }
  }
  else
  {
    return 50;
  }
  return v4;
}
