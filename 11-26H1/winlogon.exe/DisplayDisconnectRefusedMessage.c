/*
 * XREFs of ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 *     __security_check_cookie
 *     IsWinStationConnectAndLockDesktopPresent
 *     memset_0
 *     UHHeapFree
 *     WPP_SF_d
 */

__int64 __fastcall DisplayDisconnectRefusedMessage(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2)
{
  const char *v4; // rdi
  unsigned int v5; // ebx
  int UserDisplayName; // eax
  unsigned __int16 *v7; // r15
  const char *v8; // rbx
  unsigned __int16 *v9; // rax
  const unsigned __int16 *v10; // r14
  SIZE_T v11; // r12
  void *v12; // rax
  unsigned __int64 *v14; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v17; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int16 *v18; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v21; // [rsp+68h] [rbp-98h] BYREF
  void *v22; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *String; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v24; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v25[1124]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v26[18]; // [rsp+4F4h] [rbp+3F4h] BYREF
  unsigned __int16 v27[28]; // [rsp+518h] [rbp+418h] BYREF

  v17 = 0;
  v4 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  memset_0(v25, 0, 0x4C0uLL);
  v16 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v15 = 0LL;
  v20 = 0LL;
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    LODWORD(v14) = 1216;
    if ( (unsigned __int8)WinStationQueryInformationW(0LL, a2, 8LL, (__int64)v25, (__int64)v14, (__int64)&v16) )
    {
      UserDisplayName = GetUserDisplayName(a1, v27, v26, &v18, &v19, &v15, &v20);
      v7 = v18;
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
        v8 = (const char *)String;
        if ( String )
        {
          v9 = AllocAndLoadString(v15 != 0LL ? 2021 : 2101, *((struct CUser **)a1 + 4));
          v24 = v9;
          v10 = v9;
          if ( v9 )
          {
            StringCbLengthW(v9, 0x208uLL, &v21);
            v11 = v19 + v20 + v21 + 2;
            v12 = WLAlloc(v11);
            v22 = v12;
            v4 = (const char *)v12;
            if ( v12 )
            {
              if ( v15 )
              {
                StringCbPrintfW((unsigned __int16 *)v12, v11, v10, v15, v7);
              }
              else
              {
                StringCbPrintfW((unsigned __int16 *)v12, v11, v10, v7);
              }
              v5 = WlDisplayMessage(v8, v4, 0, &v17);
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
          {
            UHHeapFree(&v22);
          }
          if ( v10 )
          {
            UHHeapFree((void **)&v24);
          }
        }
        else
        {
          v5 = 8;
        }
      }
      if ( v7 && v27 != v7 )
      {
        UHHeapFree((void **)&v18);
      }
      if ( v15 && v26 != v15 )
      {
        UHHeapFree((void **)&v15);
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
  return v5;
}
