/*
 * XREFs of KasanInitSystem
 * Callers:
 *     KiSystemStartup
 *     MiInitializeKasan
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 *     ExDisableAllLookasideLists
 *     KasanInitializeLoadedModules
 *     KasaniSendTelemetryDriver
 *     KasanTrackAddressNoInline
 *     KcsanInitSystem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

void __fastcall KasanInitSystem(__int64 a1, int a2)
{
  int v3; // edx
  KIRQL v4; // al
  unsigned __int64 Root; // rbx
  KIRQL v6; // di
  _RTL_BALANCED_NODE *v7; // rcx
  unsigned __int64 v8; // rdx
  _RTL_BALANCED_NODE *v9; // rcx
  unsigned __int64 v10; // rax
  char v11; // dl
  unsigned __int64 v12; // rcx
  int v13; // eax
  _DWORD v14[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v15; // [rsp+48h] [rbp-70h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-58h] BYREF
  char *v18; // [rsp+70h] [rbp-48h]
  int v19; // [rsp+78h] [rbp-40h]
  int v20; // [rsp+7Ch] [rbp-3Ch]
  __int64 *v21; // [rsp+80h] [rbp-38h]
  __int64 v22; // [rsp+88h] [rbp-30h]
  _DWORD *v23; // [rsp+90h] [rbp-28h]
  __int64 v24; // [rsp+98h] [rbp-20h]

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      ExDisableAllLookasideLists();
      KasaniValidationEnabled = 1;
      KasanDriverUnloadInfosLock = 0LL;
      if ( byte_140FC9B48 )
      {
        v13 = KasanTrackAddressNoInline(
                *(_QWORD *)(a1 + 128) - (unsigned int)(2 * (*(_DWORD *)(a1 + 160) + 4096)),
                (unsigned int)(8 * (*(_DWORD *)(a1 + 160) + 4096)),
                0);
        if ( v13 < 0 )
        {
          KeBugCheckEx(0x1F1u, 4uLL, 5uLL, v13, 0LL);
        }
      }
      qword_140FC0300 = KasaniShadow - 0x1FFFF00000000000LL;
    }
    else
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E06F00, 0LL, 0LL);
      v3 = 0;
      if ( KcsaniEnabled )
      {
        v3 = 2;
      }
      if ( (unsigned int)dword_140E06F00 > 5
        && (qword_140E06F10 & 0x400000000000LL) != 0
        && (qword_140E06F18 & 0x400000000000LL) == qword_140E06F18 )
      {
        v14[0] = v3;
        v21 = &v15;
        EventDescriptor.Keyword = 0x400000000000LL;
        v23 = v14;
        UserData.Ptr = (ULONGLONG)off_140E06F08;
        v15 = 0x2000000LL;
        v22 = 8LL;
        v24 = 4LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData.Size = *(unsigned __int16 *)off_140E06F08;
        v18 = &byte_140049EF7;
        UserData.Reserved = 2;
        v19 = 34;
        v20 = 1;
        v14[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwWriteEx(qword_140E06F20, &EventDescriptor, 0LL, 0, 0LL, 0LL, 4u, &UserData);
      }
      v4 = KeAcquireSpinLockRaiseToDpc(&KasanDriverUnloadInfosLock);
      Root = (unsigned __int64)KasanDriverUnloadInfos.Root;
      v6 = v4;
      if ( KasanDriverUnloadInfos.Root )
      {
        while ( 1 )
        {
LABEL_10:
          while ( 1 )
          {
            KasaniSendTelemetryDriver(*(_QWORD *)(Root + 24));
            if ( !*(_QWORD *)Root )
            {
              break;
            }
            v7 = (_RTL_BALANCED_NODE *)(Root ^ *(_QWORD *)Root);
            Root = *(_QWORD *)Root;
            if ( (*(_BYTE *)&KasanDriverUnloadInfos.0 & 1) != 0 )
            {
              Root = (unsigned __int64)v7;
            }
          }
          v8 = *(_QWORD *)(Root + 8);
          if ( !v8 )
          {
            break;
          }
          v9 = (_RTL_BALANCED_NODE *)(Root ^ v8);
          Root = *(_QWORD *)(Root + 8);
          if ( (*(_BYTE *)&KasanDriverUnloadInfos.0 & 1) != 0 )
          {
            Root = (unsigned __int64)v9;
          }
        }
        v10 = Root;
        v11 = *(_BYTE *)&KasanDriverUnloadInfos.0 & 1;
        while ( 1 )
        {
          v10 = *(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v11 )
          {
            if ( !v10 )
            {
              break;
            }
            v10 ^= Root;
          }
          if ( !v10 )
          {
            break;
          }
          v12 = *(_QWORD *)(v10 + 8);
          if ( v11 )
          {
            if ( !v12 )
            {
              goto LABEL_28;
            }
            v12 ^= v10;
          }
          if ( v12 && v12 != Root )
          {
            Root = v12;
            goto LABEL_10;
          }
LABEL_28:
          Root = v10;
        }
      }
      byte_140FC9B49 = 1;
      KeReleaseSpinLock(&KasanDriverUnloadInfosLock, v6);
      if ( KcsaniEnabled )
      {
        KcsanInitSystem(2);
      }
    }
  }
  else
  {
    qword_140FC0300 = (__int64)&KasaniBootShadow
                    - ((*(_QWORD *)(a1 + 128) - (unsigned __int64)(unsigned int)(2 * *(_DWORD *)(a1 + 160) + 0x2000)) >> 3);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 3856LL) & 1) != 0 )
    {
      byte_140FC9B48 = 1;
      KasanInitializeLoadedModules(a1);
      KcsaniEnabled = 0;
    }
    else
    {
      byte_140FC9B48 = 0;
    }
  }
}
