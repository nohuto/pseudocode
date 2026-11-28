/*
 * XREFs of ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400707B0
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140076CB0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140015E40 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z @ 0x14005384C (-GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x140053C64 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400588F4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ @ 0x140074200 (-StringCbPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140099C6C (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall DisplayDisconnectRefusedMessage(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2)
{
  const unsigned __int16 *v4; // rdi
  unsigned int v5; // ebx
  int UserDisplayName; // eax
  unsigned __int16 *v7; // r15
  const unsigned __int16 *v8; // rbx
  unsigned __int16 *v9; // rax
  const unsigned __int16 *v10; // r14
  SIZE_T v11; // r12
  void *v12; // rax
  unsigned __int16 *v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v16; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int16 *v17; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  void *v21; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *String; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v23; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v24[1124]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v25[18]; // [rsp+4F4h] [rbp+3F4h] BYREF
  unsigned __int16 v26[28]; // [rsp+518h] [rbp+418h] BYREF

  v16 = 0;
  v4 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  memset_0(v24, 0, 0x4C0uLL);
  v15 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v14 = 0LL;
  v19 = 0LL;
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    if ( (unsigned __int8)WinStationQueryInformationW(0LL, a2, 8LL, v24, 1216, &v15) )
    {
      UserDisplayName = GetUserDisplayName(a1, (const WCHAR *)v26, v25, &v17, &v18, &v14, &v19);
      v7 = v17;
      v5 = UserDisplayName;
      if ( UserDisplayName )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x129u,
            (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
            UserDisplayName);
        }
      }
      else
      {
        String = AllocAndLoadString(0x3E8u, *((struct CUser **)a1 + 4));
        v8 = String;
        if ( String )
        {
          v9 = AllocAndLoadString(v14 != 0LL ? 2021 : 2101, *((struct CUser **)a1 + 4));
          v23 = v9;
          v10 = v9;
          if ( v9 )
          {
            StringCbLengthW(v9, 0x208uLL, &v20);
            v11 = v18 + v19 + v20 + 2;
            v12 = WLAlloc(v11);
            v21 = v12;
            v4 = (const unsigned __int16 *)v12;
            if ( v12 )
            {
              if ( v14 )
                StringCbPrintfW((unsigned __int16 *)v12, v11, v10, v14, v7);
              else
                StringCbPrintfW((unsigned __int16 *)v12, v11, v10, v7);
              v5 = WlDisplayMessage(v8, v4, 0, &v16);
            }
            else
            {
              v5 = 8;
            }
          }
          else
          {
            v5 = 8;
          }
          UHHeapFree((void **)&String);
          if ( v4 )
            UHHeapFree(&v21);
          if ( v10 )
            UHHeapFree((void **)&v23);
        }
        else
        {
          v5 = 8;
        }
      }
      if ( v7 && v26 != v7 )
        UHHeapFree((void **)&v17);
      if ( v14 && v25 != v14 )
        UHHeapFree((void **)&v14);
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
  return v5;
}
